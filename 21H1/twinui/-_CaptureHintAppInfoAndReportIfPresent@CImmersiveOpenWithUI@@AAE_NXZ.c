/*
 * XREFs of ?_CaptureHintAppInfoAndReportIfPresent@CImmersiveOpenWithUI@@AAE_NXZ @ 0x10287EBC
 * Callers:
 *     ?_CreateAndPositionPopup@CImmersiveOpenWithUI@@AAEJXZ @ 0x10287FD0 (-_CreateAndPositionPopup@CImmersiveOpenWithUI@@AAEJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??$As@UILauncherOptions2@System@Windows@@@?$ComPtr@UILauncherOptions@System@Windows@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UILauncherOptions2@System@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x101D6845 (--$As@UILauncherOptions2@System@Windows@@@-$ComPtr@UILauncherOptions@System@Windows@@@WRL@Micros.c)
 *     ?Initialize@String@Internal@Windows@@QAEJPBGI@Z @ 0x101DFA89 (-Initialize@String@Internal@Windows@@QAEJPBGI@Z.c)
 */

char __thiscall CImmersiveOpenWithUI::_CaptureHintAppInfoAndReportIfPresent(CImmersiveOpenWithUI *this)
{
  char v2; // bl
  int v3; // esi
  int v4; // esi
  int v5; // esi
  int v7; // [esp+Ch] [ebp-4h] BYREF

  v7 = 0;
  v2 = 1;
  if ( Microsoft::WRL::ComPtr<Windows::System::ILauncherOptions>::As<Windows::System::ILauncherOptions2>(
         (_DWORD *)this + 36,
         &v7) < 0
    || (v3 = v7,
        WindowsDeleteString(*((HSTRING *)this + 340)),
        *((_DWORD *)this + 340) = 0,
        (*(int (__thiscall **)(_DWORD, int, char *))(*(_DWORD *)v3 + 24))(
          *(_DWORD *)(*(_DWORD *)v3 + 24),
          v3,
          (char *)this + 1360) < 0)
    || Windows::Internal::String::Initialize((HSTRING *)this + 341, &pszDefault, 0) < 0
    || WindowsIsStringEmpty(*((HSTRING *)this + 340)) )
  {
    v4 = *((_DWORD *)this + 36);
    WindowsDeleteString(*((HSTRING *)this + 340));
    *((_DWORD *)this + 340) = 0;
    if ( (*(int (__thiscall **)(_DWORD, int, char *))(*(_DWORD *)v4 + 44))(
           *(_DWORD *)(*(_DWORD *)v4 + 44),
           v4,
           (char *)this + 1360) < 0
      || (v5 = *((_DWORD *)this + 36),
          WindowsDeleteString(*((HSTRING *)this + 341)),
          *((_DWORD *)this + 341) = 0,
          (*(int (__thiscall **)(_DWORD, int, char *))(*(_DWORD *)v5 + 52))(
            *(_DWORD *)(*(_DWORD *)v5 + 52),
            v5,
            (char *)this + 1364) < 0)
      || WindowsIsStringEmpty(*((HSTRING *)this + 340))
      || WindowsIsStringEmpty(*((HSTRING *)this + 341)) )
    {
      v2 = 0;
    }
  }
  else
  {
    *((_BYTE *)this + 305) = 1;
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v7);
  return v2;
}
