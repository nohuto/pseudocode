/*
 * XREFs of ?BoostPriorityHelper@CHostExperienceManager@@AAEJXZ @ 0x100D7054
 * Callers:
 *     ?OnViewCreated@CHostExperienceManager@@MAEJPAVCSingleViewShellExperience@@@Z @ 0x100D6C10 (-OnViewCreated@CHostExperienceManager@@MAEJPAVCSingleViewShellExperience@@@Z.c)
 *     ?BoostPriority@CHostExperienceManager@@UAGJXZ @ 0x100D6F40 (-BoostPriority@CHostExperienceManager@@UAGJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??$OnPriorityBoostProcessed@AAJAAI@ExperienceHostLoggingTelemetry@@SGXAAJAAI@Z @ 0x100D70D9 (--$OnPriorityBoostProcessed@AAJAAI@ExperienceHostLoggingTelemetry@@SGXAAJAAI@Z.c)
 *     ??$As@UIViewResourcePolicies@ViewManagerInterop@Shell@Internal@Windows@@@?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIViewResourcePolicies@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x100D718E (--$As@UIViewResourcePolicies@ViewManagerInterop@Shell@Internal@Windows@@@-$ComPtr@UIViewWrapper@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

void *__thiscall CHostExperienceManager::BoostPriorityHelper(CHostExperienceManager *this)
{
  void *v2; // esi
  void *v3; // eax
  void *v4; // eax
  unsigned int v6; // [esp+0h] [ebp-24h]
  const char *v7; // [esp+4h] [ebp-20h]
  int v8; // [esp+8h] [ebp-1Ch]
  void *v9; // [esp+10h] [ebp-14h] BYREF
  int v10[4]; // [esp+14h] [ebp-10h] BYREF

  v2 = 0;
  v9 = 0;
  if ( *((_DWORD *)this + 19) )
  {
    v10[0] = 0;
    v10[3] = 0;
    v3 = (void *)Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::As<Windows::Internal::Shell::ViewManagerInterop::IViewResourcePolicies>(v10);
    v2 = v3;
    if ( (int)v3 < 0 )
      wil::details::in1diag3::_Log_Hr(
        (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\hostexperiencemanager.cpp",
        v3,
        v6,
        v7,
        v8);
    v9 = v2;
    if ( (int)v2 >= 0 )
    {
      v4 = (void *)(*(int (__thiscall **)(_DWORD, int))(*(_DWORD *)v10[0] + 24))(
                     *(_DWORD *)(*(_DWORD *)v10[0] + 24),
                     v10[0]);
      v2 = v4;
      if ( (int)v4 < 0 )
        wil::details::in1diag3::_Log_Hr(
          (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\hostexperiencemanager.cpp",
          v4,
          v6,
          v7,
          v8);
      v9 = v2;
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v10);
  }
  ExperienceHostLoggingTelemetry::OnPriorityBoostProcessed<long &,unsigned int &>(&v9, (char *)this + 252);
  if ( (int)v2 < 0 )
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\hostexperiencemanager.cpp",
      v2,
      v6,
      v7,
      v8);
  return v2;
}
