/*
 * XREFs of ?InternalResumeRT@CSnapRTask@@UEAAJXZ @ 0x18050F3D0
 * Callers:
 *     <none>
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x180092BE0 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?_SnapRValuesSlow@CUADBLog@@IEAAJXZ @ 0x18050FF2C (-_SnapRValuesSlow@CUADBLog@@IEAAJXZ.c)
 */

__int64 __fastcall CSnapRTask::InternalResumeRT(CUADBLog **this, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  unsigned int v5; // ebx
  __int64 v6; // r8
  _BYTE v8[16]; // [rsp+30h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)this,
      &Shell32_UA_SnapRValues_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v8);
  v5 = CUADBLog::_SnapRValuesSlow(this[9]);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(v4, &Shell32_UA_SnapRValues_Stop, v6, 1u, (PEVENT_DATA_DESCRIPTOR)v8);
  return v5;
}
