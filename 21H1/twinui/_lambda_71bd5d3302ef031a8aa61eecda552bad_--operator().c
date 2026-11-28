/*
 * XREFs of _lambda_71bd5d3302ef031a8aa61eecda552bad_::operator() @ 0x10138A70
 * Callers:
 *     std::_Func_impl_std::_Callable_obj__lambda_71bd5d3302ef031a8aa61eecda552bad__0__std::allocator_std::_Func_class_bool_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____bool_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call @ 0x1013B3C0 (std--_Func_impl_std--_Callable_obj__lambda_71bd5d3302ef031a8aa61eecda552bad__0__std-_ea_1013B3C0.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IAEKXZ @ 0x100A6CB9 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWeakReference@@@WRL@Microsoft@@IAEKXZ @ 0x100AA98C (-InternalRelease@-$ComPtr@UIWeakReference@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??0CMarshaledInterface@@QAE@ABV0@@Z @ 0x100AC2DF (--0CMarshaledInterface@@QAE@ABV0@@Z.c)
 *     ??$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@12@@Z @ 0x100ADA67 (--$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QBEJV-$ComPtrRef@V-$ComPtr@UIInspectable@@@WRL@Micr.c)
 *     ??$?0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z @ 0x100B21CC (--$-0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ??$BlockOnCompletionAndGetResults@PAVAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@@UIAppInstallItem@23456@@@YGJPAU?$IAsyncOperation@PAVAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@@@Foundation@Windows@@V?$ComPtrRef@V?$ComPtr@UIAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@W4tagCOWAIT_FLAGS@@PAX@Z @ 0x101369B5 (--$BlockOnCompletionAndGetResults@PAVAppInstallItem@InstallControl@Preview@Store@ApplicationMode.c)
 *     Microsoft::WRL::Callback_Windows::Foundation::ITypedEventHandler_Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem___IInspectable_____lambda_0211fd8a5968e86b9af36f42396a9787___ @ 0x101369ED (Microsoft--WRL--Callback_Windows--Foundation--ITypedEventHandler_Windows--ApplicationModel--Stor.c)
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@_N@Foundation@Windows@@U?$IAsyncOperation@_N@23@@@YGJPAU?$IAsyncOperation@_N@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PAX@Z @ 0x101A8181 (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@_N@Foundation@Windows@@U-$IAsyncOperatio.c)
 */

char __thiscall lambda_71bd5d3302ef031a8aa61eecda552bad_::operator()(struct CMarshaledInterface *this)
{
  char v2; // bl
  int v3; // eax
  wil::TraceLoggingProvider *v4; // eax
  int v5; // eax
  int v6; // esi
  void (__thiscall *v7)(_DWORD, int, wil::TraceLoggingProvider *, int *); // edi
  int v8; // esi
  int v9; // ecx
  int v10; // esi
  void (__thiscall *v11)(_DWORD, int, wil::TraceLoggingProvider *, _DWORD, _DWORD, _DWORD, void **); // edi
  int v12; // ecx
  int v13; // esi
  int v14; // edi
  _DWORD *v15; // eax
  struct CMarshaledInterface *v16; // ecx
  const unsigned __int16 *v18; // [esp+0h] [ebp-5Ch]
  unsigned __int16 **v19; // [esp+4h] [ebp-58h]
  int v20[2]; // [esp+10h] [ebp-4Ch] BYREF
  struct IInspectable *v21; // [esp+18h] [ebp-44h] BYREF
  wil::TraceLoggingProvider *v22; // [esp+1Ch] [ebp-40h]
  int v23; // [esp+20h] [ebp-3Ch] BYREF
  int v24; // [esp+24h] [ebp-38h] BYREF
  void *v25; // [esp+28h] [ebp-34h] BYREF
  struct CMarshaledInterface *v26; // [esp+2Ch] [ebp-30h] BYREF
  char v27; // [esp+33h] [ebp-29h] BYREF
  HSTRING_HEADER v28; // [esp+34h] [ebp-28h] BYREF
  int v29; // [esp+48h] [ebp-14h]
  int v30; // [esp+58h] [ebp-4h]

  v26 = this;
  v2 = 0;
  v21 = 0;
  v30 = 0;
  if ( Microsoft::WRL::WeakRef::As<IInspectable>(this, &v21) >= 0 )
  {
    if ( v21 )
    {
      v24 = 0;
      LOBYTE(v30) = 1;
      v3 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
             &v28,
             (PCWSTR *)off_10012444,
             (const unsigned __int16 *)v26,
             v18,
             v19);
      LOBYTE(v30) = 2;
      v4 = *(wil::TraceLoggingProvider **)(v3 + 20);
      LOBYTE(v30) = 1;
      v22 = v4;
      v5 = *((_DWORD *)this + 1);
      v29 = 0;
      v6 = *(_DWORD *)(v5 + 56);
      v7 = *(void (__thiscall **)(_DWORD, int, wil::TraceLoggingProvider *, int *))(*(_DWORD *)v6 + 96);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v24);
      v7(v7, v6, v22, &v24);
      v8 = v24;
      v27 = 1;
      if ( WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<bool>,Windows::Foundation::IAsyncOperation<bool>>(
             v24,
             8,
             v9) < 0
        || (*(int (__thiscall **)(_DWORD, int, char *))(*(_DWORD *)v8 + 32))(*(_DWORD *)(*(_DWORD *)v8 + 32), v8, &v27) < 0
        || !v27 )
      {
        goto LABEL_8;
      }
      v25 = 0;
      LOBYTE(v30) = 3;
      v10 = *(_DWORD *)(*((_DWORD *)v26 + 1) + 56);
      v11 = *(void (__thiscall **)(_DWORD, int, wil::TraceLoggingProvider *, _DWORD, _DWORD, _DWORD, void **))(*(_DWORD *)v10 + 76);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v25);
      v11(v11, v10, v22, 0, 0, 0, &v25);
      v23 = 0;
      LOBYTE(v30) = 4;
      if ( BlockOnCompletionAndGetResults<Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem *,Windows::ApplicationModel::Store::Preview::InstallControl::IAppInstallItem>(
             v25,
             &v23,
             v12) < 0 )
      {
        LOBYTE(v30) = 3;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v23);
        LOBYTE(v30) = 1;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v25);
LABEL_8:
        LOBYTE(v30) = 0;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v24);
        goto LABEL_13;
      }
      v13 = v23;
      v22 = *(wil::TraceLoggingProvider **)(*(_DWORD *)v23 + 56);
      v14 = *((_DWORD *)v26 + 1);
      CMarshaledInterface::CMarshaledInterface((CMarshaledInterface *)v20, v26);
      v20[1] = v14;
      LOBYTE(v30) = 5;
      v15 = Microsoft::WRL::Callback_Windows::Foundation::ITypedEventHandler_Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem___IInspectable_____lambda_0211fd8a5968e86b9af36f42396a9787___(&v26);
      LOBYTE(v30) = 6;
      ((void (__thiscall *)(wil::TraceLoggingProvider *, int, _DWORD, int))v22)(v22, v13, *v15, v14 + 64);
      LOBYTE(v30) = 5;
      v16 = v26;
      if ( v26 )
      {
        v26 = 0;
        (*(void (__thiscall **)(_DWORD, struct CMarshaledInterface *))(*(_DWORD *)v16 + 8))(
          *(_DWORD *)(*(_DWORD *)v16 + 8),
          v16);
      }
      LOBYTE(v30) = 7;
      Microsoft::WRL::ComPtr<IWeakReference>::InternalRelease(v20);
      LOBYTE(v30) = 3;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v23);
      LOBYTE(v30) = 1;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v25);
      LOBYTE(v30) = 0;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v24);
    }
    v2 = 1;
  }
LABEL_13:
  v30 = -1;
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease((CHostExperienceManager **)&v21);
  return v2;
}
