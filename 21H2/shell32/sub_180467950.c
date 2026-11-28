/*
 * XREFs of sub_180467950 @ 0x180467950
 * Callers:
 *     <none>
 * Callees:
 *     sub_180121B74 @ 0x180121B74 (sub_180121B74.c)
 *     sub_180467FDC @ 0x180467FDC (sub_180467FDC.c)
 */

__int64 __fastcall sub_180467950(__int64 a1)
{
  int v2; // eax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  if ( !*(_BYTE *)(a1 + 48) )
  {
    v2 = sub_180467FDC(a1, 0LL, 0LL);
    if ( v2 < 0 )
      sub_180121B74(
        (int)retaddr,
        1007,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\filecopy.cpp",
        v2);
  }
  return *(_BYTE *)(a1 + 48) != 0 ? 0x800704C7 : 0;
}
