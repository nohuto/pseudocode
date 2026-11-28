/*
 * XREFs of ?DisconnectDisplay@@YGJPAUHSTRING__@@K@Z @ 0x103EE203
 * Callers:
 *     ?_DisconnectDisplayIfNeeded@CProjectionManager@@AAEJPAUIProjectionContext@@@Z @ 0x1034248A (-_DisconnectDisplayIfNeeded@CProjectionManager@@AAEJPAUIProjectionContext@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IBE_NE_K@Z @ 0x100CD631 (-IsEnabled_@TraceLoggingProvider@wil@@IBE_NE_K@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?TraceDbgMsg_@DisplayPickerHelperTelemetry@@QAAXPBGZZ @ 0x103EE329 (-TraceDbgMsg_@DisplayPickerHelperTelemetry@@QAAXPBGZZ.c)
 *     ?get@?$static_lazy@VDisplayPickerHelperTelemetry@@@details@wil@@QAEPAVDisplayPickerHelperTelemetry@@P6AXXZ@Z @ 0x103EE468 (-get@-$static_lazy@VDisplayPickerHelperTelemetry@@@details@wil@@QAEPAVDisplayPickerHelperTelemet.c)
 */

void *__fastcall DisconnectDisplay(int a1, int a2)
{
  wil::TraceLoggingProvider *v4; // eax
  int v5; // ecx
  DisplayPickerHelperTelemetry *v6; // eax
  int v7; // esi
  void *ActivationFactory; // eax
  void *v9; // esi
  int v10; // edi
  int v11; // edx
  unsigned __int64 v13; // [esp-8h] [ebp-40h]
  unsigned int v14; // [esp+0h] [ebp-38h]
  const char *v15; // [esp+4h] [ebp-34h]
  int v16; // [esp+8h] [ebp-30h]
  int v18; // [esp+14h] [ebp-24h] BYREF
  int v19; // [esp+18h] [ebp-20h] BYREF
  HSTRING_HEADER hstringHeader; // [esp+1Ch] [ebp-1Ch] BYREF
  int v21; // [esp+30h] [ebp-8h]
  int retaddr; // [esp+3Ch] [ebp+4h]

  v4 = (wil::TraceLoggingProvider *)wil::details::static_lazy<DisplayPickerHelperTelemetry>::get(_lambda_c0a8c8ee5213062a1d935e6dbcdb8055_::_lambda_invoker_cdecl_);
  HIDWORD(v13) = v5;
  LODWORD(v13) = v5;
  if ( wil::TraceLoggingProvider::IsEnabled_(v4, 0, v13) )
  {
    v6 = (DisplayPickerHelperTelemetry *)wil::details::static_lazy<DisplayPickerHelperTelemetry>::get(_lambda_c0a8c8ee5213062a1d935e6dbcdb8055_::_lambda_invoker_cdecl_);
    DisplayPickerHelperTelemetry::TraceDbgMsg_(v6, L"DisconnectDisplay(%ls, %d) ", a1, a2);
  }
  v18 = 0;
  v21 = 0;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Media.Casting.Internal.DeviceAssociationAndAccessHelper",
    0x40u,
    0x3Fu);
  v7 = v21;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v18);
  ActivationFactory = (void *)RoGetActivationFactory(v7, &_GUID_88be3d07_60aa_4b16_b68b_6e4df3a2e426, &v18);
  v9 = ActivationFactory;
  if ( (int)ActivationFactory >= 0 )
  {
    v19 = 0;
    v10 = v18;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v19);
    v9 = (void *)(*(int (__thiscall **)(_DWORD, int, int, _DWORD, int, int, int, int *))(*(_DWORD *)v10 + 28))(
                   *(_DWORD *)(*(_DWORD *)v10 + 28),
                   v10,
                   a1,
                   0,
                   5,
                   a2,
                   2,
                   &v19);
    if ( (int)v9 >= 0 )
    {
      v9 = (void *)(*(int (__thiscall **)(_DWORD, int))(*(_DWORD *)v19 + 52))(*(_DWORD *)(*(_DWORD *)v19 + 52), v19);
      if ( (int)v9 >= 0 )
      {
        v9 = 0;
        goto LABEL_11;
      }
      v11 = 317;
    }
    else
    {
      v11 = 314;
    }
    wil::details::in1diag3::Return_Hr(
      v11,
      retaddr,
      (wil::details::in1diag3 *)"onecoreuap\\shell\\twinapi\\projectionmanager\\displaypickerhelper\\displaypickerhelper.cpp",
      v9,
      v14,
      v15,
      v16);
LABEL_11:
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v19);
    goto LABEL_12;
  }
  wil::details::in1diag3::Return_Hr(
    311,
    retaddr,
    (wil::details::in1diag3 *)"onecoreuap\\shell\\twinapi\\projectionmanager\\displaypickerhelper\\displaypickerhelper.cpp",
    ActivationFactory,
    v14,
    v15,
    v16);
LABEL_12:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v18);
  return v9;
}
