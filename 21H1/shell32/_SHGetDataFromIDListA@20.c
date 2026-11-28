/*
 * XREFs of _SHGetDataFromIDListA@20 @ 0x69A74D50
 * Callers:
 *     <none>
 * Callees:
 *     _SHGetDataFromIDListW@20 @ 0x699650D0 (_SHGetDataFromIDListW@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _ThunkFindDataWToA@12 @ 0x69A75704 (_ThunkFindDataWToA@12.c)
 *     _ThunkNetResourceWToA@12 @ 0x69A75761 (_ThunkNetResourceWToA@12.c)
 */

HRESULT __stdcall SHGetDataFromIDListA(IShellFolder *psf, LPCITEMIDLIST pidl, int nFormat, void *pv, int cb)
{
  int v5; // ebx
  void *v6; // esi
  int v8; // ebx
  int DataWToA; // eax
  SIZE_T v11; // [esp-4h] [ebp-274h]
  char v12; // [esp+18h] [ebp-258h] BYREF

  v5 = cb;
  v6 = 0;
  if ( nFormat == 1 )
  {
    v5 = 592;
    pv = &v12;
  }
  else if ( nFormat == 2 )
  {
    LODWORD(v11) = cb;
    pv = LocalAlloc(0x40u, v11);
    v6 = pv;
    if ( !pv )
      return -2147024882;
  }
  v8 = SHGetDataFromIDListW(psf, pidl, nFormat, pv, v5);
  if ( v8 >= 0 )
  {
    if ( nFormat == 1 )
    {
      DataWToA = ThunkFindDataWToA(cb);
LABEL_11:
      v8 = DataWToA;
      goto LABEL_12;
    }
    if ( nFormat == 2 )
    {
      DataWToA = ThunkNetResourceWToA(cb);
      goto LABEL_11;
    }
  }
LABEL_12:
  if ( v6 )
    LocalFree(v6);
  return v8;
}
