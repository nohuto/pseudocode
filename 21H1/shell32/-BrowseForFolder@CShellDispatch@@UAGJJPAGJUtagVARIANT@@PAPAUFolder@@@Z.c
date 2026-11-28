/*
 * XREFs of ?BrowseForFolder@CShellDispatch@@UAGJJPAGJUtagVARIANT@@PAPAUFolder@@@Z @ 0x69CC9900
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _SHBrowseForFolderW@4 @ 0x69ABEAE0 (_SHBrowseForFolderW@4.c)
 *     ?_GetWindow@CShellDispatch@@IAEPAUHWND__@@XZ @ 0x69CCAA07 (-_GetWindow@CShellDispatch@@IAEPAUHWND__@@XZ.c)
 *     ?CFolder_Create@@YGJPAUHWND__@@PBU_ITEMIDLIST_RELATIVE@@PAUIShellFolder@@ABU_GUID@@PAPAX@Z @ 0x69CCAD2B (-CFolder_Create@@YGJPAUHWND__@@PBU_ITEMIDLIST_RELATIVE@@PAUIShellFolder@@ABU_GUID@@PAPAX@Z.c)
 *     ?MakeSafeForScripting@@YGJPAPAUIUnknown@@@Z @ 0x69CCC236 (-MakeSafeForScripting@@YGJPAPAUIUnknown@@@Z.c)
 *     _VariantToIDList@8 @ 0x69CF709D (_VariantToIDList@8.c)
 */

int __stdcall CShellDispatch::BrowseForFolder(
        CShellDispatch *this,
        HWND a2,
        unsigned __int16 *a3,
        int a4,
        struct tagVARIANT a5,
        struct Folder **a6)
{
  HWND Window; // eax
  int SafeForScripting; // esi
  const struct _GUID *v9; // [esp+0h] [ebp-48h]
  struct IUnknown **v10; // [esp+0h] [ebp-48h]
  void **v11; // [esp+4h] [ebp-44h]
  LPITEMIDLIST pv; // [esp+Ch] [ebp-3Ch]
  HWND bi; // [esp+10h] [ebp-38h] BYREF
  LPVOID bi_4[7]; // [esp+14h] [ebp-34h] BYREF
  struct tagVARIANT bi_32; // [esp+30h] [ebp-18h] BYREF

  Window = a2;
  bi_32 = a5;
  if ( !a6 )
    return -2147024809;
  *a6 = 0;
  if ( *((_DWORD *)this + 2) )
    return -2147024891;
  bi_4[0] = 0;
  bi_4[1] = 0;
  memset(&bi_4[4], 0, 12);
  bi_4[2] = a3;
  if ( !a2 )
    Window = CShellDispatch::_GetWindow(this);
  bi = Window;
  bi_4[3] = (LPVOID)(a4 | 0x440);
  VariantToIDList(&bi_32, bi_4);
  pv = SHBrowseForFolderW((LPBROWSEINFOW)&bi);
  if ( pv )
  {
    SafeForScripting = CFolder_Create(
                         0,
                         (const struct _ITEMIDLIST_RELATIVE *)&_GUID_bbcbde60_c3ff_11ce_8350_444553540000,
                         (struct IShellFolder *)a6,
                         v9,
                         v11);
    if ( SafeForScripting >= 0 )
    {
      IUnknown_SetSite((IUnknown *)*a6, *((IUnknown **)this + 9));
      if ( *((_DWORD *)this + 2) )
        SafeForScripting = MakeSafeForScripting(v10);
    }
    CoTaskMemFree(pv);
  }
  else
  {
    SafeForScripting = 1;
  }
  CoTaskMemFree(bi_4[0]);
  return SafeForScripting;
}
