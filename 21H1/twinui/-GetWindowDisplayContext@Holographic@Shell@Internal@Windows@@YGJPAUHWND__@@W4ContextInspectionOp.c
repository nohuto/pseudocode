/*
 * XREFs of ?GetWindowDisplayContext@Holographic@Shell@Internal@Windows@@YGJPAUHWND__@@W4ContextInspectionOptions@1234@PAW4UserDisplayContext@1234@@Z @ 0x100D31C0
 * Callers:
 *     ?IsHolographic@RudeWindowWin32Functions@@UAG_NPAUHWND__@@@Z @ 0x100D3190 (-IsHolographic@RudeWindowWin32Functions@@UAG_NPAUHWND__@@@Z.c)
 *     ?_ShouldForwardForHolographicModalExperience@ModalWindowExperienceManager@@AAE_NI@Z @ 0x102D352A (-_ShouldForwardForHolographicModalExperience@ModalWindowExperienceManager@@AAE_NI@Z.c)
 *     ?FindAndCreatePickerController@@YGJPAUHWND__@@PAPAUIPickerController@@@Z @ 0x1033CBDC (-FindAndCreatePickerController@@YGJPAUHWND__@@PAPAUIPickerController@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YGXJK@Z @ 0x1014EF83 (-RaiseException@Details@WRL@Microsoft@@YGXJK@Z.c)
 */

int __userpurge Windows::Internal::Shell::Holographic::GetWindowDisplayContext@<eax>(
        int a1@<edx>,
        const char *a2@<ecx>,
        int a3,
        HWND a4,
        int a5,
        int a6)
{
  int ActivationFactory; // esi
  void *v8; // eax
  wil::details::in1diag3 *v10; // [esp-18h] [ebp-5Ch]
  void *v11; // [esp-14h] [ebp-58h]
  unsigned int v12; // [esp-10h] [ebp-54h]
  unsigned int v13; // [esp-10h] [ebp-54h]
  Microsoft::WRL::Details *v14; // [esp+0h] [ebp-44h]
  int v15; // [esp+4h] [ebp-40h]
  unsigned int v16; // [esp+8h] [ebp-3Ch]
  unsigned int v18; // [esp+18h] [ebp-2Ch] BYREF
  HSTRING_HEADER hstringHeader; // [esp+1Ch] [ebp-28h] BYREF
  HSTRING string[5]; // [esp+30h] [ebp-14h] BYREF

  v18 = 0;
  string[4] = 0;
  string[0] = 0;
  if ( WindowsCreateStringReference(
         L"Windows.Internal.Shell.Holographic.ContextIdentifier",
         0x34u,
         &hstringHeader,
         string) < 0 )
  {
    Microsoft::WRL::Details::RaiseException(v14, v15, v16);
    return CGlobalRudeWindowManager::ForEachMonitorFullscreenWindowIsOn__lambda_b4f54b4f52673d7d966551efceb94c15___(
             a3,
             a4,
             a5,
             a6);
  }
  else
  {
    ActivationFactory = RoGetActivationFactory(string[0], &_GUID_b80ca0d2_a583_4e8b_84c6_fac647a1d771, &v18);
    if ( ActivationFactory < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        v10,
        v11,
        v12,
        (const char *)0x2B,
        (int)"onecoreuap\\internal\\shell\\inc\\HolographicSession.h");
    }
    else
    {
      v13 = v18;
      v8 = (void *)(*(int (__thiscall **)(_DWORD))(*(_DWORD *)v18 + 24))(*(_DWORD *)(*(_DWORD *)v18 + 24));
      ActivationFactory = (int)v8;
      if ( (int)v8 < 0 )
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\HolographicSession.h",
          v8,
          v13,
          a2,
          a1);
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v18);
    return ActivationFactory;
  }
}
