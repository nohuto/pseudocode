/*
 * XREFs of ?TryDismissShareExperience@CSharePickerExperienceManager@@AAEJXZ @ 0x1024DDFC
 * Callers:
 *     ?OnApplicationViewChanged@CSharePickerExperienceManager@@UAGJPAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PAUIUnknown@@@Z @ 0x1024CB50 (-OnApplicationViewChanged@CSharePickerExperienceManager@@UAGJPAUIApplicationView@@W4APPLICATION_.c)
 *     ?OnEventQueued@CSharePickerExperienceManager@@MAEJPAVCSingleViewShellExperience@@PAUHSTRING__@@PAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x1024CBA0 (-OnEventQueued@CSharePickerExperienceManager@@MAEJPAVCSingleViewShellExperience@@PAUHSTRING__@@P.c)
 *     ?OnMessage@CSharePickerExperienceManager@@UAGJIIJ@Z @ 0x1024CD80 (-OnMessage@CSharePickerExperienceManager@@UAGJIIJ@Z.c)
 *     ?OnSetForegroundFailed@CSharePickerExperienceManager@@MAEJPAVCSingleViewShellExperience@@@Z @ 0x1024CDE0 (-OnSetForegroundFailed@CSharePickerExperienceManager@@MAEJPAVCSingleViewShellExperience@@@Z.c)
 *     ?Show@CSharePickerExperienceManager@@UAGJPAUISharingOperation@DataTransfer@Internal@ApplicationModel@Windows@@PAUIShareExperienceCallbacks@Share@Shell@46@PAUHSTRING__@@@Z @ 0x1024D730 (-Show@CSharePickerExperienceManager@@UAGJPAUISharingOperation@DataTransfer@Internal@ApplicationM.c)
 *     ?ShowErrorMessage@CSharePickerExperienceManager@@UAGJ_K@Z @ 0x1024D8B0 (-ShowErrorMessage@CSharePickerExperienceManager@@UAGJ_K@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$As@UIShareExperienceCallbacks@Share@Shell@Internal@Windows@@@WeakRef@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIShareExperienceCallbacks@Share@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1024B7CD (--$As@UIShareExperienceCallbacks@Share@Shell@Internal@Windows@@@WeakRef@WRL@Microsoft@@QBEJV-$Co.c)
 *     ?Destroy@CSharePickerExperienceManager@@AAEJXZ @ 0x1024C21E (-Destroy@CSharePickerExperienceManager@@AAEJXZ.c)
 */

void *__thiscall CSharePickerExperienceManager::TryDismissShareExperience(
        Microsoft::WRL::Details::WeakReferenceImpl **this)
{
  void *v2; // esi
  int v3; // edx
  unsigned int v5; // [esp+0h] [ebp-20h]
  const char *v6; // [esp+4h] [ebp-1Ch]
  int v7; // [esp+8h] [ebp-18h]
  struct IInspectable *v8[4]; // [esp+10h] [ebp-10h] BYREF
  int retaddr; // [esp+24h] [ebp+4h]

  v8[0] = 0;
  v8[3] = 0;
  v2 = (void *)Microsoft::WRL::WeakRef::As<Windows::Internal::Shell::Share::IShareExperienceCallbacks>(this + 99, v8);
  if ( (int)v2 >= 0 )
  {
    if ( v8[0]
      && (v2 = (void *)((int (__thiscall *)(HRESULT (__stdcall *)(IInspectable *, const IID *const, void **), struct IInspectable *))v8[0]->lpVtbl[1].QueryInterface)(
                         v8[0]->lpVtbl[1].QueryInterface,
                         v8[0]),
          (int)v2 < 0) )
    {
      v3 = 430;
    }
    else
    {
      v2 = CSharePickerExperienceManager::Destroy((CSharePickerExperienceManager *)this);
      if ( (int)v2 >= 0 )
      {
        v2 = 0;
        goto LABEL_10;
      }
      v3 = 433;
    }
  }
  else
  {
    v3 = 426;
  }
  wil::details::in1diag3::Return_Hr(
    v3,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
    v2,
    v5,
    v6,
    v7);
LABEL_10:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v8);
  return v2;
}
