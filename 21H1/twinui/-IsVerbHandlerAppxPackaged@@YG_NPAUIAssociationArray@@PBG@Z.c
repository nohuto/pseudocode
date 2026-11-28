/*
 * XREFs of ?IsVerbHandlerAppxPackaged@@YG_NPAUIAssociationArray@@PBG@Z @ 0x103D02A4
 * Callers:
 *     ?IsVerbHandlerAppxPackaged@@YG_NPAUIQueryAssociations@@PBG@Z @ 0x103D037B (-IsVerbHandlerAppxPackaged@@YG_NPAUIQueryAssociations@@PBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x1012BC93 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$.c)
 */

bool __thiscall IsVerbHandlerAppxPackaged(void *this)
{
  bool v1; // bl
  int v3; // edi
  void **v4; // eax
  int v5; // edi
  void **v6; // eax
  void (__stdcall *v8)(LPVOID); // [esp+Ch] [ebp-14h] BYREF
  void (__stdcall *v9)(LPVOID); // [esp+10h] [ebp-10h] BYREF
  void (__stdcall *v10)(LPVOID); // [esp+14h] [ebp-Ch] BYREF
  void (__stdcall *v11)(LPVOID); // [esp+18h] [ebp-8h] BYREF
  int v12; // [esp+1Ch] [ebp-4h] BYREF

  v1 = 0;
  v12 = 0;
  v10 = 0;
  v11 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v12);
  if ( (*(int (__thiscall **)(_DWORD, void *, int, _DWORD, GUID *, int *))(*(_DWORD *)this + 32))(
         *(_DWORD *)(*(_DWORD *)this + 32),
         this,
         35651598,
         0,
         &_GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
         &v12) >= 0 )
  {
    v3 = v12;
    v4 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v10);
    if ( (*(int (__thiscall **)(_DWORD, int, int, const wchar_t *, void **))(*(_DWORD *)v3 + 12))(
           *(_DWORD *)(*(_DWORD *)v3 + 12),
           v3,
           17760256,
           L"PackageId",
           v4) >= 0 )
    {
      v5 = v12;
      v6 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v11);
      v1 = (*(int (__thiscall **)(_DWORD, int, int, _DWORD, void **))(*(_DWORD *)v5 + 12))(
             *(_DWORD *)(*(_DWORD *)v5 + 12),
             v5,
             458757,
             0,
             v6) >= 0;
    }
  }
  if ( v11 )
  {
    v9 = v11;
    v8 = CoTaskMemFree;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v8, &v9);
  }
  if ( v10 )
  {
    v8 = v10;
    v9 = CoTaskMemFree;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v9, &v8);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v12);
  return v1;
}
