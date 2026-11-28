/*
 * XREFs of sub_1803E7ABC @ 0x1803E7ABC
 * Callers:
 *     sub_1803E7ABC @ 0x1803E7ABC (sub_1803E7ABC.c)
 *     sub_1803E7B40 @ 0x1803E7B40 (sub_1803E7B40.c)
 * Callees:
 *     sub_180011994 @ 0x180011994 (sub_180011994.c)
 *     sub_180011A70 @ 0x180011A70 (sub_180011A70.c)
 *     sub_18029BA58 @ 0x18029BA58 (sub_18029BA58.c)
 *     sub_1803E7ABC @ 0x1803E7ABC (sub_1803E7ABC.c)
 */

__int64 __fastcall sub_1803E7ABC(__int64 a1)
{
  int v2; // eax
  __int64 v3; // rcx
  int v4; // eax
  __int64 **v6; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 **v8[3]; // [rsp+30h] [rbp-18h] BYREF

  v7 = 0LL;
  v8[1] = 0LL;
  v6 = (__int64 **)(a1 + 32);
  v8[0] = (__int64 **)(a1 + 40);
  while ( 1 )
  {
    LOBYTE(v2) = sub_180011A70(&v6);
    if ( !v2 )
      break;
    if ( v7 )
      v3 = v7 + 8;
    else
      v3 = 0LL;
    sub_1803E7ABC(v3);
    sub_180011994();
  }
  while ( 1 )
  {
    LOBYTE(v4) = sub_180011A70(v8);
    if ( !v4 )
      break;
    sub_18029BA58((__int64)v8);
  }
  *(_QWORD *)(a1 + 48) = 0LL;
  return 0LL;
}
