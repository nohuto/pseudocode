/*
 * XREFs of sub_1800143D0 @ 0x1800143D0
 * Callers:
 *     sub_180014248 @ 0x180014248 (sub_180014248.c)
 *     sub_180161FA6 @ 0x180161FA6 (sub_180161FA6.c)
 *     ?dtor$6@?0???0_Locinfo@std@@QEAA@PEBD@Z@4HA_0 @ 0x180161FBC (-dtor$6@-0---0_Locinfo@std@@QEAA@PEBD@Z@4HA_0.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_1800143D0(__int64 a1)
{
  HKEY v2; // rcx

  CoTaskMemFree(*(LPVOID *)a1);
  CoTaskMemFree(*(LPVOID *)(a1 + 8));
  CoTaskMemFree(*(LPVOID *)(a1 + 16));
  v2 = *(HKEY *)(a1 + 40);
  if ( v2 )
  {
    RegCloseKey(v2);
    *(_QWORD *)(a1 + 40) = 0LL;
  }
}
