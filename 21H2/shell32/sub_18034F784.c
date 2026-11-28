/*
 * XREFs of sub_18034F784 @ 0x18034F784
 * Callers:
 *     sub_18034DA6C @ 0x18034DA6C (sub_18034DA6C.c)
 *     sub_18034EBC0 @ 0x18034EBC0 (sub_18034EBC0.c)
 * Callees:
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     sub_18034F7E0 @ 0x18034F7E0 (sub_18034F7E0.c)
 */

__int64 __fastcall sub_18034F784(__int64 a1)
{
  int v2; // eax
  unsigned int v3; // edi
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  if ( !*(_QWORD *)(a1 + 24) )
    return 0LL;
  while ( 1 )
  {
    v2 = sub_18034F7E0(a1, 0LL);
    v3 = v2;
    if ( v2 < 0 )
      break;
    if ( !*(_QWORD *)(a1 + 24) )
      return 0LL;
  }
  sub_1800D1940(
    (int)retaddr,
    86,
    (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\PinnedPeople.cpp",
    v2);
  return v3;
}
