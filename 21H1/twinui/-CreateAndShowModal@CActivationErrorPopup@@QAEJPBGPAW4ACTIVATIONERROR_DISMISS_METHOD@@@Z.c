/*
 * XREFs of ?CreateAndShowModal@CActivationErrorPopup@@QAEJPBGPAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z @ 0x101A9F92
 * Callers:
 *     ?MaybeShowIfCriticalError@CActivationErrorPopupHost@@UAGJJKPBGW4ACTIVATION_PHASE@@PAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z @ 0x101AE580 (-MaybeShowIfCriticalError@CActivationErrorPopupHost@@UAGJJKPBGW4ACTIVATION_PHASE@@PAW4ACTIVATION.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x100A3D4D (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?IsRunningInContainerOS@@YG_NXZ @ 0x1012BDEC (-IsRunningInContainerOS@@YG_NXZ.c)
 *     ?IsCodeIntegrityError@@YG_NJ@Z @ 0x101AE50B (-IsCodeIntegrityError@@YG_NJ@Z.c)
 *     ?IsRunningWdagContainer@@YG_NXZ @ 0x101AE551 (-IsRunningWdagContainer@@YG_NXZ.c)
 *     ?_CreateAndFillPopup@CActivationErrorPopup@@AAEJXZ @ 0x101AEE3F (-_CreateAndFillPopup@CActivationErrorPopup@@AAEJXZ.c)
 *     _McTemplateU0zqj_EventWriteTransfer@20 @ 0x101AF762 (_McTemplateU0zqj_EventWriteTransfer@20.c)
 *     _McTemplateU0zqjq_EventWriteTransfer@24 @ 0x101AF7FE (_McTemplateU0zqjq_EventWriteTransfer@24.c)
 *     ?GetNormalDisplayNameFromAppId@ImmersiveAppHelpers@@YGJPBGPAPAG@Z @ 0x103D092F (-GetNormalDisplayNameFromAppId@ImmersiveAppHelpers@@YGJPBGPAPAG@Z.c)
 */

int __thiscall CActivationErrorPopup::CreateAndShowModal(
        CActivationErrorPopup *this,
        const WCHAR *pszPath,
        enum ACTIVATIONERROR_DISMISS_METHOD *a3)
{
  void *v4; // ecx
  LPWSTR FileNameW; // eax
  int result; // eax
  int v7; // ecx
  int v8; // [esp+0h] [ebp-Ch]
  ImmersiveAppHelpers *v9; // [esp+0h] [ebp-Ch]
  const unsigned __int16 *v10; // [esp+4h] [ebp-8h]
  unsigned __int16 **v11; // [esp+8h] [ebp-4h]

  *(_DWORD *)a3 = 0;
  if ( pszPath )
  {
    if ( IsCodeIntegrityError(v8) )
    {
      if ( IsRunningWdagContainer() || IsRunningInContainerOS(v4) )
        FileNameW = PathFindFileNameW(pszPath);
      else
        FileNameW = (LPWSTR)pszPath;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
        (_DWORD *)this + 5,
        (unsigned __int16 *)FileNameW,
        0xFFFFFFFF);
    }
    else
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)this + 20);
      *((_DWORD *)this + 6) = -1;
      *((_DWORD *)this + 7) = -1;
      ImmersiveAppHelpers::GetNormalDisplayNameFromAppId(v9, v10, v11);
    }
  }
  result = CActivationErrorPopup::_CreateAndFillPopup(this);
  if ( result >= 0 )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      McTemplateU0zqj_EventWriteTransfer(pszPath, **((_DWORD **)this + 4), *((_DWORD *)this + 4) + 76);
    StartMessagePump();
    *(_DWORD *)a3 = *((_DWORD *)this + 8);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      McTemplateU0zqjq_EventWriteTransfer(
        pszPath,
        **((_DWORD **)this + 4),
        *((_DWORD *)this + 4) + 76,
        *((_DWORD *)this + 8));
    v7 = *((_DWORD *)this + 4);
    result = *(_DWORD *)(v7 + 64);
    if ( !result || *((_DWORD *)this + 8) != 2 )
    {
      result = *(_DWORD *)(v7 + 68);
      if ( !result || *((_DWORD *)this + 8) != 3 )
        return 2556505;
    }
  }
  return result;
}
