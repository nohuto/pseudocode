/*
 * XREFs of ?s_FormatThreadProc@CUdfFormatter@@CGKPAX@Z @ 0x69BFEC70
 * Callers:
 *     <none>
 * Callees:
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?FormatThreadProc@CUdfFormatter@@AAGKXZ @ 0x69BFE523 (-FormatThreadProc@CUdfFormatter@@AAGKXZ.c)
 */

unsigned int __thiscall CUdfFormatter::s_FormatThreadProc(void *this, _DWORD *a2)
{
  int v2; // ecx
  unsigned int v3; // esi
  _BYTE v5[16]; // [esp+4h] [ebp-14h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (int)this,
      (const EVENT_DESCRIPTOR *)ShellTask_UdfFormatter_FormatThread_Start,
      (int)this,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v5);
  v3 = CUdfFormatter::FormatThreadProc(a2);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v2,
      (const EVENT_DESCRIPTOR *)ShellTask_UdfFormatter_FormatThread_Stop,
      v2,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v5);
  return v3;
}
