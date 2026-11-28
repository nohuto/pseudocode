/*
 * XREFs of sub_1804B27C8 @ 0x1804B27C8
 * Callers:
 *     sub_1804B31EC @ 0x1804B31EC (sub_1804B31EC.c)
 *     sub_1804B34E8 @ 0x1804B34E8 (sub_1804B34E8.c)
 *     sub_1804B3664 @ 0x1804B3664 (sub_1804B3664.c)
 *     sub_1804B37D0 @ 0x1804B37D0 (sub_1804B37D0.c)
 *     sub_180517500 @ 0x180517500 (sub_180517500.c)
 *     sub_180517664 @ 0x180517664 (sub_180517664.c)
 * Callees:
 *     sub_1804B219C @ 0x1804B219C (sub_1804B219C.c)
 *     sub_1804B26FC @ 0x1804B26FC (sub_1804B26FC.c)
 *     sub_1804B5694 @ 0x1804B5694 (sub_1804B5694.c)
 */

__int64 __fastcall sub_1804B27C8(LPVOID lpMem, volatile signed __int64 *a2)
{
  __int64 v4; // rcx
  int v5; // edi

  v5 = sub_1804B5694();
  if ( v5 >= 0 )
  {
    if ( _InterlockedCompareExchange64(a2, (signed __int64)lpMem, 0LL) )
    {
      if ( lpMem )
        sub_1804B219C(lpMem);
    }
    else
    {
      sub_1804B26FC(v4, (__int64)lpMem);
    }
  }
  return (unsigned int)v5;
}
