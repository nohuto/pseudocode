/*
 * XREFs of ?Init@CTryHarderItemPinnedLibrary@@QAEJPAUIShellItem@@HPBG1@Z @ 0x69A8718C
 * Callers:
 *     _CreateTryHarderPinnedLibrary@24 @ 0x69A8D0E3 (_CreateTryHarderPinnedLibrary@24.c)
 * Callees:
 *     _SHGetIDListFromObject@8 @ 0x6993B9C0 (_SHGetIDListFromObject@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?Init@CTryHarderItem@@QAEJW4TRYHARDERSCOPES@@IPBG11PBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69CB476F (-Init@CTryHarderItem@@QAEJW4TRYHARDERSCOPES@@IPBG11PBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

HRESULT __thiscall CTryHarderItemPinnedLibrary::Init(
        IUnknown **this,
        IUnknown *punk,
        int a3,
        const unsigned __int16 *a4,
        const unsigned __int16 *a5)
{
  HRESULT v6; // esi
  LPITEMIDLIST ppidl; // [esp+10h] [ebp-8h] BYREF

  IUnknown_Set(this + 10, punk);
  v6 = SHGetIDListFromObject(punk, &ppidl);
  if ( v6 >= 0 )
  {
    v6 = CTryHarderItem::Init(this, 7, a3, a4, a4, a5, ppidl);
    CoTaskMemFree(ppidl);
  }
  return v6;
}
