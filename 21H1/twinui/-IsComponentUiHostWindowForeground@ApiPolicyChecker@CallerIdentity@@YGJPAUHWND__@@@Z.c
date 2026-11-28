/*
 * XREFs of ?IsComponentUiHostWindowForeground@ApiPolicyChecker@CallerIdentity@@YGJPAUHWND__@@@Z @ 0x103E3F02
 * Callers:
 *     ?GetDetailsForActivation@PositionerPropertySetHelpers@@YGJPAUIApplicationView@@PAUIUnknown@@PAW4ActivationPropertyFlags@1@PAUViewSizePreferences@1@@Z @ 0x100B1FA6 (-GetDetailsForActivation@PositionerPropertySetHelpers@@YGJPAUIApplicationView@@PAUIUnknown@@PAW4.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

int __thiscall CallerIdentity::ApiPolicyChecker::IsComponentUiHostWindowForeground(void *ecx0)
{
  int v1; // ebx
  int v2; // esi
  int v3; // edi
  HWND Ancestor; // esi
  int v7; // [esp+Ch] [ebp-28h] BYREF
  int v8; // [esp+10h] [ebp-24h] BYREF
  bool v9; // [esp+17h] [ebp-1Dh]
  HSTRING_HEADER hstringHeader; // [esp+18h] [ebp-1Ch] BYREF
  int v11; // [esp+2Ch] [ebp-8h]

  v1 = 0;
  v9 = 0;
  v7 = 0;
  v11 = 0;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.Shell.Popups.PopupClient",
    0x2Au,
    0x29u);
  v2 = v11;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v7);
  if ( (int)RoGetActivationFactory(v2, &_GUID_b2571928_3f1d_4f6d_8930_fd9f7d5a69fc, &v7) < 0 )
    goto LABEL_8;
  v3 = v7;
  v8 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v8);
  if ( (*(int (__thiscall **)(_DWORD, int, void *, int *))(*(_DWORD *)v3 + 28))(
         *(_DWORD *)(*(_DWORD *)v3 + 28),
         v3,
         ecx0,
         &v8) >= 0
    && (*(int (__thiscall **)(_DWORD, int, char *))(*(_DWORD *)v8 + 36))(
         *(_DWORD *)(*(_DWORD *)v8 + 36),
         v8,
         &hstringHeader.Reserved.Reserved2[12]) >= 0 )
  {
    Ancestor = 0;
    if ( *(_DWORD *)&hstringHeader.Reserved.Reserved2[16] )
      Ancestor = GetAncestor(*(HWND *)&hstringHeader.Reserved.Reserved2[16], 2u);
    v9 = GetForegroundWindow() == Ancestor;
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v8);
  if ( !v9 )
LABEL_8:
    v1 = -2147024891;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v7);
  return v1;
}
