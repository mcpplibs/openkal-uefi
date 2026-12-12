// The operations of this implementation's units that openkal 0.27's general operations dispatch to
// (general.cpp): a release, a stream, an interface's properties. None begins with `kal_', so none is
// part of the surface (clause 9).
#pragma once
#include <openkal.h>

extern "C" {
void okuefi_fs_close_dir(kal_dir d);
void okuefi_fs_close_file(kal_file f);
kal_stream okuefi_fs_stream(kal_file f);
void okuefi_process_close(kal_process p);
void okuefi_job_close(kal_job j);
void okuefi_pipe_close(kal_stream s);
kal_uintptr okuefi_random_props(void);
kal_uintptr okuefi_time_props(void);
kal_uintptr okuefi_process_props(void);
kal_uintptr okuefi_exec_props(void);
}
