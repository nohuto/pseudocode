/*
 * XREFs of TcpComputeSynRcvdLimit @ 0x1C00FD420
 * Callers:
 *     TcpStartInetModule @ 0x1C00FD950 (TcpStartInetModule.c)
 *     TcpRepartitionState @ 0x1C010DE10 (TcpRepartitionState.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     memset @ 0x1C00AAA40 (memset.c)
 *     TcpCurrentPartitionCount @ 0x1C00FD6E0 (TcpCurrentPartitionCount.c)
 */

__int64 __fastcall TcpComputeSynRcvdLimit(_BYTE *a1)
{
  __int64 result; // rax
  unsigned int v3; // ecx
  _BYTE SystemInformation[64]; // [rsp+20h] [rbp-58h] BYREF

  memset(SystemInformation, 0, sizeof(SystemInformation));
  if ( !a1 )
  {
    a1 = SystemInformation;
    if ( ZwQuerySystemInformation(SystemBasicInformation, SystemInformation, 0x40u, 0LL) < 0 )
      return 256LL;
  }
  v3 = (*((_DWORD *)a1 + 3) >> 6) / (unsigned int)(unsigned __int16)TcpCurrentPartitionCount();
  result = 256LL;
  if ( v3 >= 0x100 )
  {
    result = v3;
    if ( v3 > 0x1000 )
      return 4096LL;
  }
  return result;
}
