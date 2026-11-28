/*
 * XREFs of sub_1800CD980 @ 0x1800CD980
 * Callers:
 *     <none>
 * Callees:
 *     sub_18007CD80 @ 0x18007CD80 (sub_18007CD80.c)
 *     sub_1800BE99C @ 0x1800BE99C (sub_1800BE99C.c)
 *     sub_1800CDA3C @ 0x1800CDA3C (sub_1800CDA3C.c)
 *     sub_1800CDB44 @ 0x1800CDB44 (sub_1800CDB44.c)
 *     sub_1800CFC88 @ 0x1800CFC88 (sub_1800CFC88.c)
 *     sub_1800D68F4 @ 0x1800D68F4 (sub_1800D68F4.c)
 */

__int64 __fastcall sub_1800CD980(IUnknown *punkSite, __int64 a2, __int64 a3)
{
  unsigned int v3; // edi

  v3 = a2;
  if ( (_DWORD)a2 )
  {
    if ( (sub_1800CDB44(punkSite, a2, a3) & 0x200) == 0 )
      SetWindowPos((HWND)punkSite[79].lpVtbl, 0LL, 0, 0, 0, 0, 0x43u);
    if ( v3 == 2 )
    {
      if ( ((__int64)punkSite[100].lpVtbl & 0x10000000) != 0 )
      {
        if ( (unsigned int)api_ms_win_shlwapi_ie_l1_1_0_481(punkSite[152].lpVtbl) )
          sub_1800D68F4(punkSite);
      }
      else
      {
        sub_1800D68F4(punkSite);
        if ( !punkSite[83].lpVtbl )
          LODWORD(punkSite[82].lpVtbl) = 0;
      }
    }
    sub_1800CDA3C(punkSite, v3);
    if ( ((__int64)punkSite[100].lpVtbl & 0x1000000) != 0 )
    {
      sub_1800CFC88(punkSite);
      LODWORD(punkSite[100].lpVtbl) &= ~0x1000000u;
    }
    sub_1800BE99C((__int64)punkSite);
  }
  else
  {
    sub_18007CD80((__int64)punkSite);
  }
  return 0LL;
}
