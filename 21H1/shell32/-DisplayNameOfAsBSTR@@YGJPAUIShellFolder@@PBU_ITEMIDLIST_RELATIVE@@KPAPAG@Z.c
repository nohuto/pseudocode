/*
 * XREFs of ?DisplayNameOfAsBSTR@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@KPAPAG@Z @ 0x69B95B8A
 * Callers:
 *     ?ItemStore_ExtractProperty@@YGJABU_tagpropertykey@@PAUIItemStore@@PBUtagITEMKEY@@PAUIPropertyStore@@PAUIShellFolder2@@PBU_ITEMID_CHILD@@PAUtagPROPVARIANT@@@Z @ 0x69B96B66 (-ItemStore_ExtractProperty@@YGJABU_tagpropertykey@@PAUIItemStore@@PBUtagITEMKEY@@PAUIPropertySto.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHBindToFolderIDListParentEx@24 @ 0x6993AF60 (_SHBindToFolderIDListParentEx@24.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __userpurge DisplayNameOfAsBSTR@<eax>(
        const ITEMIDLIST *a1@<edx>,
        IShellFolder *a2@<ecx>,
        struct IShellFolder *a3,
        BSTR *pbstr,
        unsigned int a5,
        unsigned __int16 **a6)
{
  HRESULT v6; // edi
  LPCITEMIDLIST ppidlLast; // [esp+10h] [ebp-118h] BYREF
  void *ppv; // [esp+14h] [ebp-114h] BYREF
  STRRET pstr; // [esp+18h] [ebp-110h] BYREF

  *pbstr = 0;
  v6 = SHBindToFolderIDListParentEx(a2, a1, 0, &_GUID_000214e6_0000_0000_c000_000000000046, &ppv, &ppidlLast);
  if ( v6 >= 0 )
  {
    v6 = (*(int (__thiscall **)(_DWORD, void *, LPCITEMIDLIST, int, STRRET *))(*(_DWORD *)ppv + 44))(
           *(_DWORD *)(*(_DWORD *)ppv + 44),
           ppv,
           ppidlLast,
           1,
           &pstr);
    if ( v6 >= 0 )
      v6 = StrRetToBSTR(&pstr, ppidlLast, pbstr);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return v6;
}
