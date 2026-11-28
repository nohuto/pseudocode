/*
 * XREFs of PcwSetQueryItemUserData @ 0x1800823E0
 * Callers:
 *     <none>
 * Callees:
 *     PcwpSendIoctl @ 0x180082508 (PcwpSendIoctl.c)
 */

__int64 __fastcall PcwSetQueryItemUserData(__int64 a1, int a2, __int64 a3)
{
  unsigned int v3; // ebx
  int v4; // eax
  int v6; // [rsp+30h] [rbp-28h] BYREF
  __int64 v7; // [rsp+38h] [rbp-20h]
  __int64 v8; // [rsp+40h] [rbp-18h]
  __int64 v9; // [rsp+68h] [rbp+10h] BYREF

  v6 = a2;
  v3 = 0;
  v8 = a3;
  v7 = a1;
  v4 = PcwpSendIoctl(0x22400Fu, &v6, 0x18u, 0LL, 0, (__int64)&v9);
  if ( v4 < 0 )
    return (unsigned int)v4;
  return v3;
}
