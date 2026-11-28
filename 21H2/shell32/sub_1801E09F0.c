/*
 * XREFs of sub_1801E09F0 @ 0x1801E09F0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _alloca_probe @ 0x180153BD0 (_alloca_probe.c)
 *     sub_1801DDBF0 @ 0x1801DDBF0 (sub_1801DDBF0.c)
 *     sub_1801DFC28 @ 0x1801DFC28 (sub_1801DFC28.c)
 *     sub_1801E03E4 @ 0x1801E03E4 (sub_1801E03E4.c)
 */

__int64 __fastcall sub_1801E09F0(__int64 a1)
{
  volatile signed __int32 **v1; // rbx
  volatile signed __int32 *v2; // rax
  __int64 v3; // r8
  _BYTE v5[1024]; // [rsp+20h] [rbp-1418h] BYREF
  _WORD v6[2048]; // [rsp+420h] [rbp-1018h] BYREF

  v1 = (volatile signed __int32 **)(a1 + 184);
  v2 = *(volatile signed __int32 **)(a1 + 184);
  if ( !v2 )
  {
    sub_1801DDBF0(v6, 2048LL, a1 + 24);
    sub_1801DFC28(v5, 1024LL);
    v3 = -1LL;
    do
      ++v3;
    while ( v5[v3] );
    sub_1801E03E4(v1, v5, (volatile signed __int32 *)(v3 + 1));
    v2 = *v1;
  }
  return (unsigned __int64)(v2 + 1) & -(__int64)(v2 != 0LL);
}
