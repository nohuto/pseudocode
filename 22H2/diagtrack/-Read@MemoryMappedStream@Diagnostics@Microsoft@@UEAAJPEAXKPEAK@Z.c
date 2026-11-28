/*
 * XREFs of ?Read@MemoryMappedStream@Diagnostics@Microsoft@@UEAAJPEAXKPEAK@Z @ 0x1800CDA10
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800A1030 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?MapAccessExceptionFilter@MemoryMappedStream@Diagnostics@Microsoft@@CAJJPEBU_EXCEPTION_POINTERS@@PEBX_K_N@Z @ 0x1801D7DE4 (-MapAccessExceptionFilter@MemoryMappedStream@Diagnostics@Microsoft@@CAJJPEBU_EXCEPTION_POINTERS@.c)
 *     memcpy_0 @ 0x1802B2497 (memcpy_0.c)
 */

__int64 __fastcall Microsoft::Diagnostics::MemoryMappedStream::Read(
        Microsoft::Diagnostics::MemoryMappedStream *this,
        void *a2,
        unsigned int a3,
        unsigned int *a4)
{
  unsigned __int64 v7; // rbx
  unsigned __int64 v8; // rdx

  v7 = 0LL;
  if ( a4 )
    *a4 = 0;
  v8 = *((_QWORD *)this + 3);
  if ( v8 < *((_QWORD *)this + 2) )
    v7 = *((_QWORD *)this + 2) - v8;
  if ( v7 >= a3 )
    LODWORD(v7) = a3;
  if ( !(_DWORD)v7 )
    return 1LL;
  memcpy_0(a2, (const void *)(v8 + *((_QWORD *)this + 1)), (unsigned int)v7);
  *((_QWORD *)this + 3) += (unsigned int)v7;
  if ( a4 )
    *a4 = v7;
  return 0LL;
}
