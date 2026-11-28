/*
 * XREFs of ?CreateAndShowFromDelegateExecute@CImmersiveOpenWithUI@@UAGJPAUIExecuteCommand@@W4IMMERSIVE_OPENWITH_FLAGS@@PBG@Z @ 0x102846C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?close_reset@?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@SGXPAG@Z @ 0x100AE609 (-close_reset@-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$integral_constant@I$0A@@wi.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YG?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@0@PBGI@Z @ 0x100B4DE0 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x1019E969 (-FailFast_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?IShellItemArray_GetItemAt@@YGJPAUIShellItemArray@@KABU_GUID@@PAPAX@Z @ 0x102856D9 (-IShellItemArray_GetItemAt@@YGJPAUIShellItemArray@@KABU_GUID@@PAPAX@Z.c)
 *     ?IUnknown_GetSelection@@YGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x10285817 (-IUnknown_GetSelection@@YGJPAUIUnknown@@ABU_GUID@@PAPAX@Z.c)
 *     ?_CreateAndShow@CImmersiveOpenWithUI@@AAEJXZ @ 0x102885E9 (-_CreateAndShow@CImmersiveOpenWithUI@@AAEJXZ.c)
 */

void *__stdcall CImmersiveOpenWithUI::CreateAndShowFromDelegateExecute(int *a1, int a2, int a3, _WORD *a4)
{
  void **v4; // esi
  void *v5; // eax
  void *Selection; // esi
  int v7; // edx
  struct IShellItemArray *v8; // ecx
  int v9; // edi
  void *v10; // eax
  void *v11; // eax
  const struct _GUID *v13; // [esp+0h] [ebp-24h]
  const struct _GUID *v14; // [esp+0h] [ebp-24h]
  char *v15; // [esp+4h] [ebp-20h]
  char *v16; // [esp+4h] [ebp-20h]
  int v17; // [esp+8h] [ebp-1Ch]
  LPCWSTR pszPath; // [esp+Ch] [ebp-18h] BYREF
  int v19; // [esp+10h] [ebp-14h]
  int v20; // [esp+14h] [ebp-10h]
  void (__stdcall *v21)(LPVOID); // [esp+18h] [ebp-Ch] BYREF
  void *v22; // [esp+1Ch] [ebp-8h] BYREF
  void *v23; // [esp+20h] [ebp-4h] BYREF
  void *retaddr; // [esp+28h] [ebp+4h]

  a1[66] = a3;
  if ( (a3 & 0x810) == 0x810 )
  {
    if ( !a4 )
    {
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\immersiveopenwithui\\lib\\immersiveopenwithui.cpp",
        (void *)0x8007000E,
        (unsigned int)v13,
        v15,
        v17);
      __debugbreak();
    }
    wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
      &v23,
      a4,
      0xFFFFFFFF);
    v4 = (void **)(a1 + 68);
    if ( a1 + 68 == (int *)&v23 )
    {
      v5 = v23;
    }
    else
    {
      if ( *v4 )
        wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>::close_reset(*v4);
      *v4 = v23;
      v5 = 0;
    }
    if ( v5 )
    {
      v22 = v5;
      v21 = CoTaskMemFree;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v21, &v22);
    }
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(a1 + 40);
  Selection = (void *)IUnknown_GetSelection((struct IUnknown *)a1 + 40, v13, (void **)v15);
  if ( (int)Selection < 0 )
  {
    v7 = 760;
LABEL_12:
    wil::details::in1diag3::Return_Hr(
      v7,
      (int)retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\immersiveopenwithui\\lib\\immersiveopenwithui.cpp",
      Selection,
      (unsigned int)v14,
      v16,
      v17);
    return Selection;
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(a1 + 39);
  Selection = (void *)IShellItemArray_GetItemAt(v8, (unsigned int)(a1 + 39), v14, (void **)v16);
  if ( (int)Selection < 0 )
  {
    v7 = 761;
    goto LABEL_12;
  }
  pszPath = 0;
  v19 = 0;
  v20 = 0;
  if ( (a1[66] & 0x10) == 0 )
  {
    v9 = a1[39];
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&pszPath);
    v19 = -1;
    v20 = -1;
    v10 = (void *)(*(int (__thiscall **)(_DWORD, int, int, LPCWSTR *))(*(_DWORD *)v9 + 20))(
                    *(_DWORD *)(*(_DWORD *)v9 + 20),
                    v9,
                    -2147319808,
                    &pszPath);
    if ( (int)v10 >= 0 )
    {
      if ( PathIsURLW(pszPath) )
        a1[66] |= 8u;
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\immersiveopenwithui\\lib\\immersiveopenwithui.cpp",
        v10,
        (unsigned int)v14,
        v16,
        v17);
    }
  }
  v11 = (void *)CImmersiveOpenWithUI::_CreateAndShow((CImmersiveOpenWithUI *)(a1 - 3));
  Selection = v11;
  if ( (int)v11 >= 0 )
    Selection = 0;
  else
    wil::details::in1diag3::Return_Hr(
      769,
      (int)retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\immersiveopenwithui\\lib\\immersiveopenwithui.cpp",
      v11,
      (unsigned int)v14,
      v16,
      v17);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&pszPath);
  return Selection;
}
