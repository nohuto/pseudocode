/*
 * XREFs of ?ShellItemToDataModelItem@IconLayoutEngine@@AAEJ_NPAUIShellItem2@@AAUIconGridItem@@@Z @ 0x699A74FC
 * Callers:
 *     ?RefreshDataModel@IconLayoutEngine@@QAEJ_N@Z @ 0x6994D5E5 (-RefreshDataModel@IconLayoutEngine@@QAEJ_N@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PADP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PADPAD$0A@$$T@details@wil@@@details@wil@@QAEXPAD@Z @ 0x6990865F (-reset@-$unique_storage@U-$resource_policy@PADP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$integral_const.c)
 *     _SHGetIDListFromObject@8 @ 0x6993B9C0 (_SHGetIDListFromObject@8.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?reset@?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6GXPAX@Z$1?CoTaskMemFree@@YGX0@Z@wil@@@wistd@@QAEXPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69969ADE (-reset@-$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U-$function_deleter@P6GXPAX@Z$1-CoTaskMemFree@@YGX0@Z.c)
 *     ??1?$out_param_t@V?$unique_ptr@$$BY0A@EU?$function_deleter@P6GXPAX@Z$1?CoTaskMemFree@@YGX0@Z@wil@@@wistd@@@details@wil@@QAE@XZ @ 0x6996BE81 (--1-$out_param_t@V-$unique_ptr@$$BY0A@EU-$function_deleter@P6GXPAX@Z$1-CoTaskMemFree@@YGX0@Z@wil.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void *__thiscall IconLayoutEngine::ShellItemToDataModelItem(
        IconLayoutEngine *this,
        bool a2,
        IUnknown *punk,
        struct IconGridItem *a4)
{
  void *v4; // esi
  HRESULT (__stdcall *Release)(IShellItem2 *, SIGDN, LPWSTR *); // edi
  void *v7; // eax
  unsigned int v8; // [esp+0h] [ebp-2Ch]
  const char *v9; // [esp+4h] [ebp-28h]
  int v10; // [esp+8h] [ebp-24h]
  void **v11; // [esp+10h] [ebp-1Ch] BYREF
  LPITEMIDLIST ppidl; // [esp+14h] [ebp-18h] BYREF
  char v13; // [esp+18h] [ebp-14h]
  void *v14; // [esp+1Ch] [ebp-10h]
  _BYTE v15[4]; // [esp+20h] [ebp-Ch] BYREF
  void *v16; // [esp+24h] [ebp-8h] BYREF

  v14 = punk;
  if ( a2 )
  {
    *((_DWORD *)a4 + 4) |= 1u;
    if ( ((int (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *, const PROPERTYKEY *, _BYTE *))punk->__vftable[5].AddRef)(
           punk->__vftable[5].AddRef,
           punk,
           &PKEY_FileAttributes,
           v15) >= 0 )
    {
      if ( (v15[0] & 0x10) != 0 )
        *((_DWORD *)a4 + 4) |= 2u;
      v16 = 0;
      ppidl = 0;
      v11 = &v16;
      v13 = 1;
      v4 = (void *)SHGetIDListFromObject(punk, &ppidl);
      wil::details::out_param_t<wistd::unique_ptr<unsigned char [0],wil::function_deleter<void (__stdcall *)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<unsigned char [0],wil::function_deleter<void (__stdcall *)(void *),&void CoTaskMemFree(void *)>>>(&v11);
      if ( (int)v4 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
          v4,
          v8,
          v9,
          v10);
        wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (__stdcall *)(void *),&void CoTaskMemFree(void *)>>::reset(
          &v16,
          0);
        return v4;
      }
      if ( CFSFolder_IsCommonItem(v16) )
        *((_DWORD *)a4 + 4) |= 4u;
      wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (__stdcall *)(void *),&void CoTaskMemFree(void *)>>::reset(
        &v16,
        0);
    }
  }
  Release = (HRESULT (__stdcall *)(IShellItem2 *, SIGDN, LPWSTR *))punk->__vftable[1].Release;
  wil::details::unique_storage<wil::details::resource_policy<char *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,char *,char *,0,std::nullptr_t>>::reset(
    (_DWORD *)a4 + 3,
    0);
  v7 = (void *)((int (__thiscall *)(HRESULT (__stdcall *)(IShellItem2 *, SIGDN, LPWSTR *), void *, int, char *))Release)(
                 Release,
                 v14,
                 -2147385343,
                 (char *)a4 + 12);
  v4 = v7;
  if ( (int)v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      v7,
      v8,
      v9,
      v10);
    return v4;
  }
  return 0;
}
