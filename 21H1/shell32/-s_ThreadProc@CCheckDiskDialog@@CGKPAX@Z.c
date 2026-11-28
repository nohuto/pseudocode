/*
 * XREFs of ?s_ThreadProc@CCheckDiskDialog@@CGKPAX@Z @ 0x69A6C790
 * Callers:
 *     <none>
 * Callees:
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?Release@CCheckDiskDialog@@UAGKXZ @ 0x69A6A460 (-Release@CCheckDiskDialog@@UAGKXZ.c)
 *     ?_ThreadProc@CCheckDiskDialog@@AAEKXZ @ 0x69A6C524 (-_ThreadProc@CCheckDiskDialog@@AAEKXZ.c)
 */

signed int __thiscall CCheckDiskDialog::s_ThreadProc(void *this, CCheckDiskDialog *a2)
{
  signed int v2; // edi
  int v3; // ecx
  _BYTE v5[16]; // [esp+8h] [ebp-14h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (int)this,
      (const EVENT_DESCRIPTOR *)ShellTask_CheckDiskDialog_DialogThread_Start,
      (int)this,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v5);
  v2 = CCheckDiskDialog::_ThreadProc(a2);
  CCheckDiskDialog::Release(a2);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v3,
      (const EVENT_DESCRIPTOR *)ShellTask_CheckDiskDialog_DialogThread_Stop,
      v3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v5);
  return v2;
}
