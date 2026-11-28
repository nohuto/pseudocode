/*
 * XREFs of ?Init@CTryHarderItem@@QAEJW4TRYHARDERSCOPES@@IPBG11PBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69CB476F
 * Callers:
 *     ?Init@CTryHarderItemComputer@@QAEJPAUIShellItem@@IIH@Z @ 0x69A86E08 (-Init@CTryHarderItemComputer@@QAEJPAUIShellItem@@IIH@Z.c)
 *     ?Init@CTryHarderItemCustom@@QAEJPAUHWND__@@PBU_ITEMIDLIST_ABSOLUTE@@I@Z @ 0x69A86F7D (-Init@CTryHarderItemCustom@@QAEJPAUHWND__@@PBU_ITEMIDLIST_ABSOLUTE@@I@Z.c)
 *     ?Init@CTryHarderItemFolderID@@QAEJABU_GUID@@IIW4TRYHARDERSCOPES@@PBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69A87004 (-Init@CTryHarderItemFolderID@@QAEJABU_GUID@@IIW4TRYHARDERSCOPES@@PBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?Init@CTryHarderItemInternet@@QAEJW4TRYHARDERSCOPES@@PBG1@Z @ 0x69A87095 (-Init@CTryHarderItemInternet@@QAEJW4TRYHARDERSCOPES@@PBG1@Z.c)
 *     ?Init@CTryHarderItemPinnedLibrary@@QAEJPAUIShellItem@@HPBG1@Z @ 0x69A8718C (-Init@CTryHarderItemPinnedLibrary@@QAEJPAUIShellItem@@HPBG1@Z.c)
 *     _CreateTryHarderItem@32 @ 0x69CB4A89 (_CreateTryHarderItem@32.c)
 * Callees:
 *     ?SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z @ 0x69957C1F (-SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z.c)
 */

HRESULT __thiscall CTryHarderItem::Init(
        int this,
        int a2,
        int a3,
        const WCHAR *psz,
        const WCHAR *a5,
        const WCHAR *a6,
        unsigned __int16 *a7)
{
  HRESULT result; // eax

  *(_DWORD *)(this + 12) = a2;
  *(_DWORD *)(this + 16) = a3;
  result = SHStrDupW(psz, (LPWSTR *)(this + 28));
  if ( result >= 0 )
  {
    result = SHStrDupW(a5, (LPWSTR *)(this + 32));
    if ( result >= 0 )
    {
      if ( a6 )
        result = SHStrDupW(a6, (LPWSTR *)(this + 36));
      if ( result >= 0 )
      {
        if ( a7 )
          return SHILClone((_DWORD *)(this + 20), a7, this);
      }
    }
  }
  return result;
}
