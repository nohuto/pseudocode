/*
 * XREFs of ?GetBitmapFromIDList@CThumbnail@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@KJJ@Z @ 0x69B0AFD0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     _SHCreateItemFromIDList@12 @ 0x6993BB40 (_SHCreateItemFromIDList@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?GetBitmapFromShellItem@CThumbnail@@UAGJPAUIShellItem@@KJJ@Z @ 0x69B0B030 (-GetBitmapFromShellItem@CThumbnail@@UAGJPAUIShellItem@@KJJ@Z.c)
 */

HRESULT __stdcall CThumbnail::GetBitmapFromIDList(
        CThumbnail *this,
        LPCITEMIDLIST pidl,
        unsigned int a3,
        int a4,
        int a5)
{
  HRESULT BitmapFromShellItem; // esi
  void *ppv[5]; // [esp+10h] [ebp-14h] BYREF

  BitmapFromShellItem = -2147467259;
  if ( pidl )
  {
    ppv[0] = 0;
    ppv[4] = 0;
    BitmapFromShellItem = SHCreateItemFromIDList(pidl, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, ppv);
    if ( BitmapFromShellItem >= 0 )
      BitmapFromShellItem = CThumbnail::GetBitmapFromShellItem(this, (struct IShellItem *)ppv[0], a3, a4, a5);
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)ppv);
  }
  return BitmapFromShellItem;
}
