/*
 * XREFs of ?NameSpace@CShellDispatch@@UAGJUtagVARIANT@@PAPAUFolder@@@Z @ 0x69CCA3A0
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?CFolder_Create@@YGJPAUHWND__@@PBU_ITEMIDLIST_RELATIVE@@PAUIShellFolder@@ABU_GUID@@PAPAX@Z @ 0x69CCAD2B (-CFolder_Create@@YGJPAUHWND__@@PBU_ITEMIDLIST_RELATIVE@@PAUIShellFolder@@ABU_GUID@@PAPAX@Z.c)
 *     ?MakeSafeForScripting@@YGJPAPAUIUnknown@@@Z @ 0x69CCC236 (-MakeSafeForScripting@@YGJPAPAUIUnknown@@@Z.c)
 *     _VariantToIDList@8 @ 0x69CF709D (_VariantToIDList@8.c)
 */

int __stdcall CShellDispatch::NameSpace(CShellDispatch *this, struct tagVARIANT a2, struct Folder **a3)
{
  int SafeForScripting; // esi
  const struct _GUID *v5; // [esp+0h] [ebp-24h]
  struct IUnknown **v6; // [esp+0h] [ebp-24h]
  void **v7; // [esp+4h] [ebp-20h]
  LPVOID pv; // [esp+Ch] [ebp-18h] BYREF
  struct tagVARIANT v9; // [esp+10h] [ebp-14h] BYREF

  v9 = a2;
  if ( !a3 )
    return -2147024809;
  *a3 = 0;
  if ( *((_DWORD *)this + 2) )
    return -2147024891;
  if ( VariantToIDList(&v9, &pv) < 0 )
    return 1;
  SafeForScripting = CFolder_Create(
                       0,
                       (const struct _ITEMIDLIST_RELATIVE *)&_GUID_bbcbde60_c3ff_11ce_8350_444553540000,
                       (struct IShellFolder *)a3,
                       v5,
                       v7);
  if ( SafeForScripting >= 0 )
  {
    IUnknown_SetSite((IUnknown *)*a3, *((IUnknown **)this + 9));
    if ( *((_DWORD *)this + 2) )
      SafeForScripting = MakeSafeForScripting(v6);
  }
  CoTaskMemFree(pv);
  return SafeForScripting;
}
