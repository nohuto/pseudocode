/*
 * XREFs of CGlobalRudeWindowManager::ForEachWindow__lambda_55da0389a099c54ae9e23ebc022b50b2___ @ 0x100D8210
 * Callers:
 *     ?RecalculateRudeWindowState@CGlobalRudeWindowManager@@AAEXW4RecalculateRudeWindowsReason@@PAUHWND__@@@Z @ 0x100BC070 (-RecalculateRudeWindowState@CGlobalRudeWindowManager@@AAEXW4RecalculateRudeWindowsReason@@PAUHWN.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?EnumWindows@RudeWindowWin32Functions@@UAGHP6GHPAUHWND__@@J@ZJ@Z @ 0x100E4DF0 (-EnumWindows@RudeWindowWin32Functions@@UAGHP6GHPAUHWND__@@J@ZJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

int __thiscall CGlobalRudeWindowManager::ForEachWindow__lambda_55da0389a099c54ae9e23ebc022b50b2___(
        _DWORD *this,
        int a2)
{
  RudeWindowWin32Functions *v2; // esi
  int (*v3)(RudeWindowWin32Functions *__hidden, int (__stdcall *)(HWND, int), int); // edi
  int v4; // eax
  int v5; // ebx
  RudeWindowWin32Functions *v7; // [esp+10h] [ebp-14h] BYREF
  RudeWindowWin32Functions *v8; // [esp+14h] [ebp-10h] BYREF
  int v9; // [esp+20h] [ebp-4h]

  v8 = (RudeWindowWin32Functions *)this[117];
  v2 = v8;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v8);
  v9 = 0;
  v7 = v2;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v7);
  LOBYTE(v9) = 1;
  v3 = *(int (**)(RudeWindowWin32Functions *__hidden, int (__stdcall *)(HWND, int), int))(*(_DWORD *)v2 + 28);
  if ( v3 == RudeWindowWin32Functions::EnumWindows )
    v4 = RudeWindowWin32Functions::EnumWindows(
           v2,
           EnumWindowsHelpers::LambdaEnumWindowsProc<_lambda_55da0389a099c54ae9e23ebc022b50b2_>,
           a2);
  else
    v4 = ((int (__thiscall *)(_DWORD, RudeWindowWin32Functions *, int (__stdcall *)(HWND, int), int))v3)(
           *(_DWORD *)(*(_DWORD *)v2 + 28),
           v2,
           EnumWindowsHelpers::LambdaEnumWindowsProc<_lambda_55da0389a099c54ae9e23ebc022b50b2_>,
           a2);
  LOBYTE(v9) = 0;
  v5 = v4;
  (*(void (__thiscall **)(_DWORD, RudeWindowWin32Functions *))(*(_DWORD *)v2 + 8))(*(_DWORD *)(*(_DWORD *)v2 + 8), v2);
  v9 = -1;
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, RudeWindowWin32Functions *))(*(_DWORD *)v2 + 8))(*(_DWORD *)(*(_DWORD *)v2 + 8), v2);
  return v5;
}
