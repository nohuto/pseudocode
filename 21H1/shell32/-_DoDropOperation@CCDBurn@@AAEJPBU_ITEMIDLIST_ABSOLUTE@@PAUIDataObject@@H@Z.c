/*
 * XREFs of ?_DoDropOperation@CCDBurn@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@PAUIDataObject@@H@Z @ 0x69A2DD79
 * Callers:
 *     ?_DoDrop@CCDBurn@@AAEJPAUIDataObject@@H@Z @ 0x69A2DC01 (-_DoDrop@CCDBurn@@AAEJPAUIDataObject@@H@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHCreateItemFromIDList@12 @ 0x6993BB40 (_SHCreateItemFromIDList@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _WPP_SF_@16 @ 0x69A3552A (_WPP_SF_@16.c)
 *     _SHFileOperationEx@28 @ 0x69A66862 (_SHFileOperationEx@28.c)
 */

HRESULT __thiscall CCDBurn::_DoDropOperation(CCDBurn *this, const ITEMIDLIST *pidl, struct IDataObject *a3, int a4)
{
  HRESULT v5; // edi
  void *ppv; // [esp+10h] [ebp-8h] BYREF

  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    WPP_SF_(*((_DWORD *)WPP_GLOBAL_Control + 4), *((_DWORD *)WPP_GLOBAL_Control + 5));
  v5 = SHCreateItemFromIDList(pidl, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  if ( v5 >= 0 )
  {
    v5 = SHFileOperationEx((a4 == 0) + 1, a3, 0, ppv, a4 != 0 ? 0 : 0x20000, *((_DWORD *)this + 154), 0);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return v5;
}
