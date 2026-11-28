/*
 * XREFs of ?SetContent@CMessageDialogHelper@@QAEJPBG@Z @ 0x102C6E30
 * Callers:
 *     ?_SetDialogContent@CLockScreenConsentDialog@@AAEJXZ @ 0x102C7238 (-_SetDialogContent@CLockScreenConsentDialog@@AAEJXZ.c)
 *     ?ShowDialog@StorePopup@@YGJPBGIIIAAV?$ComPtr@VCMessageDialogHelper@@@WRL@Microsoft@@@Z @ 0x103AA2CC (-ShowDialog@StorePopup@@YGJPBGIIIAAV-$ComPtr@VCMessageDialogHelper@@@WRL@Microsoft@@@Z.c)
 *     ?_ShowDialog@CStorageLibraryUI@@AAEJPAUHWND__@@PAUIShellItem@@1PA_N@Z @ 0x103B3D0D (-_ShowDialog@CStorageLibraryUI@@AAEJPAUHWND__@@PAUIShellItem@@1PA_N@Z.c)
 * Callees:
 *     ??$?0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z @ 0x100B21CC (--$-0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

int __thiscall CMessageDialogHelper::SetContent(CMessageDialogHelper *this, const unsigned __int16 *a2)
{
  int v2; // esi
  int v3; // eax
  const unsigned __int16 *v5; // [esp+0h] [ebp-2Ch]
  unsigned __int16 **v6; // [esp+4h] [ebp-28h]
  PCWSTR v7; // [esp+8h] [ebp-24h] BYREF
  HSTRING_HEADER v8; // [esp+Ch] [ebp-20h] BYREF

  v2 = *((_DWORD *)this + 9);
  v7 = (PCWSTR)a2;
  v3 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v8, &v7, a2, v5, v6);
  return (*(int (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v2 + 56))(
           *(_DWORD *)(*(_DWORD *)v2 + 56),
           v2,
           *(_DWORD *)(v3 + 20));
}
