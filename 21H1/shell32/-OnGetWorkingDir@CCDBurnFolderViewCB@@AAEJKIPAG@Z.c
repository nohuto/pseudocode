/*
 * XREFs of ?OnGetWorkingDir@CCDBurnFolderViewCB@@AAEJKIPAG@Z @ 0x69B5E9BE
 * Callers:
 *     ?RealMessage@CCDBurnFolderViewCB@@UAGJIIJ@Z @ 0x69B5EBC0 (-RealMessage@CCDBurnFolderViewCB@@UAGJIIJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     _SHGetPathFromIDListAlloc@12 @ 0x69937330 (_SHGetPathFromIDListAlloc@12.c)
 *     ??1?$unique_string_value@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@QAE@XZ @ 0x69937D00 (--1-$unique_string_value@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoT.c)
 *     _SHBindToFolderIDListParentEx@24 @ 0x6993AF60 (_SHBindToFolderIDListParentEx@24.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x6998508B (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$.c)
 *     _GetTargetItemFromMergedFolderIDList@16 @ 0x69A65208 (_GetTargetItemFromMergedFolderIDList@16.c)
 */

HRESULT __thiscall CCDBurnFolderViewCB::OnGetWorkingDir(
        CCDBurnFolderViewCB *this,
        unsigned int a2,
        unsigned int a3,
        unsigned __int16 *a4)
{
  HRESULT v5; // eax
  HRESULT TargetItemFromMergedFolderIDList; // edi
  const ITEMIDLIST *v7; // esi
  LPCWSTR *v8; // eax
  HRESULT v9; // esi
  uintptr_t v11; // [esp-8h] [ebp-234h]
  unsigned int v12; // [esp+0h] [ebp-22Ch]
  const unsigned __int16 *v13; // [esp+4h] [ebp-228h]
  void *ppv; // [esp+10h] [ebp-21Ch] BYREF
  LPVOID pv; // [esp+14h] [ebp-218h] BYREF
  LPCITEMIDLIST ppidlLast; // [esp+18h] [ebp-214h] BYREF
  unsigned __int16 *v17; // [esp+1Ch] [ebp-210h] BYREF
  unsigned __int16 v18[260]; // [esp+20h] [ebp-20Ch] BYREF

  v5 = SHBindToFolderIDListParentEx(
         0,
         *(LPCITEMIDLIST *)(*((_DWORD *)this + 11) + 44),
         0,
         &_GUID_2f711b17_773c_41d4_93fa_7f23edcecb66,
         &ppv,
         &ppidlLast);
  TargetItemFromMergedFolderIDList = v5;
  if ( v5 < 0 )
  {
    if ( v5 == -2147467262 )
    {
      TargetItemFromMergedFolderIDList = -2147467259;
      v7 = *(const ITEMIDLIST **)(*((_DWORD *)this + 11) + 44);
      v18[0] = 0;
      if ( v7 )
      {
        v17 = 0;
        v8 = (LPCWSTR *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v17);
        v9 = SHGetPathFromIDListAlloc(v7, v8, 2);
        if ( v9 >= 0 )
          v9 = StringCchCopyW(260, (char *)v18, v17, v12, v13);
        wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>((int *)&v17);
        if ( v9 >= 0 )
          return StringCchCopyW(a3, (char *)a4, v18, v12, v13);
      }
    }
  }
  else
  {
    v17 = 0;
    (*(void (__thiscall **)(_DWORD, void *, LPCITEMIDLIST, GUID *, unsigned __int16 **))(*(_DWORD *)ppv + 80))(
      *(_DWORD *)(*(_DWORD *)ppv + 80),
      ppv,
      ppidlLast,
      &CLSID_CDBurn,
      &v17);
    HIDWORD(v11) = &ppidlLast;
    LODWORD(v11) = &ppidlLast;
    TargetItemFromMergedFolderIDList = GetTargetItemFromMergedFolderIDList(
                                         *(const ITEMIDLIST **)(*((_DWORD *)this + 11) + 44),
                                         v11);
    if ( TargetItemFromMergedFolderIDList >= 0 )
    {
      TargetItemFromMergedFolderIDList = (*(int (__thiscall **)(_DWORD, LPCITEMIDLIST, int, LPVOID *))(*(_DWORD *)&ppidlLast->mkid.cb + 20))(
                                           *(_DWORD *)(*(_DWORD *)&ppidlLast->mkid.cb + 20),
                                           ppidlLast,
                                           -2147123200,
                                           &pv);
      if ( TargetItemFromMergedFolderIDList >= 0 )
      {
        TargetItemFromMergedFolderIDList = StringCchCopyW(a3, (char *)a4, (unsigned __int16 *)pv, v12, v13);
        CoTaskMemFree(pv);
      }
      (*(void (__thiscall **)(_DWORD, LPCITEMIDLIST))(*(_DWORD *)&ppidlLast->mkid.cb + 8))(
        *(_DWORD *)(*(_DWORD *)&ppidlLast->mkid.cb + 8),
        ppidlLast);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return TargetItemFromMergedFolderIDList;
}
