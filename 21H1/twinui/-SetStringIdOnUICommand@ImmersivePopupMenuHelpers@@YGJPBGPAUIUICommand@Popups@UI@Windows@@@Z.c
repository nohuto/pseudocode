/*
 * XREFs of ?SetStringIdOnUICommand@ImmersivePopupMenuHelpers@@YGJPBGPAUIUICommand@Popups@UI@Windows@@@Z @ 0x10229569
 * Callers:
 *     ?_AddHideUnhideVerb@CExtensionListContextMenu@@AAEJPAUIExtensionListItem@@V?$ComPtr@U?$IVector@PAUIUICommand@Popups@UI@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@Z @ 0x101BD5E7 (-_AddHideUnhideVerb@CExtensionListContextMenu@@AAEJPAUIExtensionListItem@@V-$ComPtr@U-$IVector@P.c)
 *     ?_AddPinUnpinVerb@CExtensionListContextMenu@@AAEJPAUIExtensionListItem@@V?$ComPtr@U?$IVector@PAUIUICommand@Popups@UI@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@Z @ 0x101BD816 (-_AddPinUnpinVerb@CExtensionListContextMenu@@AAEJPAUIExtensionListItem@@V-$ComPtr@U-$IVector@PAU.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AAEXPBG@Z @ 0x100ABA42 (-_ConstructorHelper@StringReference@Internal@Windows@@AAEXPBG@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$?0$0CB@@StringReference@Internal@Windows@@QAE@AAY0CB@$$CBG@Z @ 0x101BDA79 (--$-0$0CB@@StringReference@Internal@Windows@@QAE@AAY0CB@$$CBG@Z.c)
 */

int __fastcall ImmersivePopupMenuHelpers::SetStringIdOnUICommand(const WCHAR *a1, int a2)
{
  HSTRING v3; // esi
  int ActivationFactory; // esi
  int v5; // edi
  int v8; // [esp+14h] [ebp-24h] BYREF
  int v9; // [esp+18h] [ebp-20h] BYREF
  HSTRING string[6]; // [esp+1Ch] [ebp-1Ch] BYREF

  v8 = 0;
  v3 = *Windows::Internal::StringReference::StringReference(string, L"Windows.Foundation.PropertyValue");
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v8);
  ActivationFactory = RoGetActivationFactory(v3, &_GUID_629bdbc8_d932_4ff4_96b9_8d96c5c1e858, &v8);
  if ( ActivationFactory >= 0 )
  {
    v9 = 0;
    v5 = v8;
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v9);
    Windows::Internal::StringReference::_ConstructorHelper(string, a1);
    ActivationFactory = (*(int (__thiscall **)(_DWORD, int, HSTRING, int *))(*(_DWORD *)v5 + 72))(
                          *(_DWORD *)(*(_DWORD *)v5 + 72),
                          v5,
                          string[0],
                          &v9);
    if ( ActivationFactory >= 0 )
      ActivationFactory = (*(int (__thiscall **)(_DWORD, int, int))(*(_DWORD *)a2 + 44))(
                            *(_DWORD *)(*(_DWORD *)a2 + 44),
                            a2,
                            v9);
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v9);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v8);
  return ActivationFactory;
}
