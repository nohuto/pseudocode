/*
 * XREFs of ?Launch@CHardwareButtonFlyout@@QAEJPAUILockScreenAppRunningNotifier@@@Z @ 0x103C0C7E
 * Callers:
 *     ?_EnsureFlyout@CAudioFlyoutController@@AAEJXZ @ 0x103B747A (-_EnsureFlyout@CAudioFlyoutController@@AAEJXZ.c)
 * Callees:
 *     ??$MakeAndInitialize@VCPrivacyUIController@@V1@AAPAUHWND__@@AAPAUILockScreenAppRunningNotifier@@@Details@WRL@Microsoft@@YGJV?$ComPtrRef@V?$ComPtr@VCPrivacyUIController@@@WRL@Microsoft@@@012@AAPAUHWND__@@AAPAUILockScreenAppRunningNotifier@@@Z @ 0x103BFD1C (--$MakeAndInitialize@VCPrivacyUIController@@V1@AAPAUHWND__@@AAPAUILockScreenAppRunni_ea_103BFD1C.c)
 *     ?Create@CDUINativeHwndHost@@SGJHHHHPAUHINSTANCE__@@PAPAV1@@Z @ 0x103C0558 (-Create@CDUINativeHwndHost@@SGJHHHHPAUHINSTANCE__@@PAPAV1@@Z.c)
 */

int __thiscall CHardwareButtonFlyout::Launch(CHardwareButtonFlyout *this, struct ILockScreenAppRunningNotifier *a2)
{
  int v3; // esi
  DirectUI::NativeHWNDHost *v4; // ecx
  UINT v5; // eax
  signed int LastError; // eax
  bool v7; // sf
  HINSTANCE v9; // [esp+0h] [ebp-10h]
  struct CDUINativeHwndHost **v10; // [esp+4h] [ebp-Ch]
  struct ILockScreenAppRunningNotifier *v11; // [esp+8h] [ebp-8h] BYREF
  int v12; // [esp+Ch] [ebp-4h] BYREF

  v11 = 0;
  v12 = 0;
  *((_BYTE *)this + 244) = 0;
  v3 = CDUINativeHwndHost::Create(
         (int)this,
         (int)this,
         (HINSTANCE)&_ImageBase,
         (DirectUI::NativeHWNDHost **)&v12,
         v9,
         v10);
  if ( v3 < 0 )
    return v3;
  v4 = (DirectUI::NativeHWNDHost *)v12;
  *((_DWORD *)this + 12) = v12;
  *((_DWORD *)v4 + 6) = this;
  *((_DWORD *)this + 14) = DirectUI::NativeHWNDHost::GetHWND(v4);
  v5 = RegisterWindowMessageW(L"SHELLHOOK");
  *((_DWORD *)this + 4) = v5;
  if ( !v5 )
  {
    LastError = GetLastError();
    v3 = LastError;
    v7 = LastError < 0;
    if ( LastError <= 0 )
      goto LABEL_6;
    v3 = (unsigned __int16)LastError | 0x80070000;
  }
  v7 = v3 < 0;
LABEL_6:
  if ( !v7 )
  {
    if ( RegisterShellHookWindow(*((HWND *)this + 14)) )
      return Microsoft::WRL::Details::MakeAndInitialize<CPrivacyUIController,CPrivacyUIController,HWND__ * &,ILockScreenAppRunningNotifier * &>(
               (HWND *)this + 14,
               &v11,
               (CPrivacyUIController **)this + 64);
    else
      return -2147467259;
  }
  return v3;
}
