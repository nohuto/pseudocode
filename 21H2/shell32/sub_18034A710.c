/*
 * XREFs of sub_18034A710 @ 0x18034A710
 * Callers:
 *     sub_180348CB0 @ 0x180348CB0 (sub_180348CB0.c)
 *     sub_18034A450 @ 0x18034A450 (sub_18034A450.c)
 * Callees:
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     sub_18034A784 @ 0x18034A784 (sub_18034A784.c)
 */

__int64 __fastcall sub_18034A710(__int64 a1)
{
  signed int v1; // edi

  v1 = 0;
  if ( !*(_QWORD *)(a1 + 48) )
  {
    v1 = sub_18034A784();
    if ( v1 >= 0 && !CreateUrlCacheEntryW(*(LPCWSTR *)(a1 + 48), 0, *(LPCWSTR *)(a1 + 56), (LPWSTR)(a1 + 100), 0) )
    {
      v1 = sub_1800B4744();
      LocalFree(*(HLOCAL *)(a1 + 48));
      *(_QWORD *)(a1 + 48) = 0LL;
    }
  }
  return (unsigned int)v1;
}
