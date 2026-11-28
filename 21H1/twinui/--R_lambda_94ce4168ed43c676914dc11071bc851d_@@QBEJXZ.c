/*
 * XREFs of ??R_lambda_94ce4168ed43c676914dc11071bc851d_@@QBEJXZ @ 0x10145EA7
 * Callers:
 *     ?IShellItem_IsAdminShare@@YG_NPAUIShellItem@@@Z @ 0x10332275 (-IShellItem_IsAdminShare@@YG_NPAUIShellItem@@@Z.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAE@XZ @ 0x1009FB1B (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$in.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@QAEXPAG@Z @ 0x100B4DBD (-reset@-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$integral_const.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??0CItemAncestorIterator@@QAE@PAUIShellItem@@@Z @ 0x1032EA9D (--0CItemAncestorIterator@@QAE@PAUIShellItem@@@Z.c)
 *     ??1CItemAncestorIterator@@QAE@XZ @ 0x1032F0E6 (--1CItemAncestorIterator@@QAE@XZ.c)
 *     ?Next@CItemAncestorIterator@@QAE_NPAPAUIShellItem2@@@Z @ 0x10337809 (-Next@CItemAncestorIterator@@QAE_NPAPAUIShellItem2@@@Z.c)
 */

int __thiscall _lambda_94ce4168ed43c676914dc11071bc851d_::operator()(int this)
{
  int v2; // esi
  struct IShellItem2 *v3; // edi
  int v4; // esi
  unsigned int v5; // edx
  _BYTE v7[16]; // [esp+10h] [ebp-28h] BYREF
  struct IShellItem2 *v8; // [esp+20h] [ebp-18h] BYREF
  void *v9[4]; // [esp+24h] [ebp-14h] BYREF
  int v10; // [esp+34h] [ebp-4h]

  CItemAncestorIterator::CItemAncestorIterator((CItemAncestorIterator *)v7, **(struct IShellItem ***)this);
  v10 = 1;
  v8 = 0;
  v2 = 0;
  while ( 1 )
  {
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v8);
    if ( !CItemAncestorIterator::Next((CItemAncestorIterator *)v7, &v8) )
      break;
    if ( ++v2 >= 3 )
    {
      v9[0] = 0;
      LOBYTE(v10) = 2;
      v3 = v8;
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
        v9,
        0);
      v4 = ((int (__thiscall *)(HRESULT (__stdcall *)(IShellItem2 *, SIGDN, LPWSTR *), struct IShellItem2 *, int, void **))v3->lpVtbl->GetDisplayName)(
             v3->lpVtbl->GetDisplayName,
             v3,
             -2146959359,
             v9);
      if ( v4 < 0 )
      {
        LOBYTE(v10) = 1;
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((int *)v9);
        goto LABEL_11;
      }
      v5 = wcslen((const unsigned __int16 *)v9[0]);
      if ( v5 > 1 && *((_WORD *)v9[0] + v5 - 1) == 36 )
        **(_BYTE **)(this + 4) = 1;
      LOBYTE(v10) = 1;
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((int *)v9);
      break;
    }
  }
  v4 = 0;
LABEL_11:
  LOBYTE(v10) = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v8);
  v10 = -1;
  CItemAncestorIterator::~CItemAncestorIterator((CItemAncestorIterator *)v7);
  return v4;
}
