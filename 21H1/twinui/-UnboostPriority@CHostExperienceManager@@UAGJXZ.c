/*
 * XREFs of ?UnboostPriority@CHostExperienceManager@@UAGJXZ @ 0x100D6F70
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??$OnPriorityUnboostProcessed@AAJAAI@ExperienceHostLoggingTelemetry@@SGXAAJAAI@Z @ 0x100D7009 (--$OnPriorityUnboostProcessed@AAJAAI@ExperienceHostLoggingTelemetry@@SGXAAJAAI@Z.c)
 *     ??$As@UIViewResourcePolicies@ViewManagerInterop@Shell@Internal@Windows@@@?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIViewResourcePolicies@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x100D718E (--$As@UIViewResourcePolicies@ViewManagerInterop@Shell@Internal@Windows@@@-$ComPtr@UIViewWrapper@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

void *__stdcall CHostExperienceManager::UnboostPriority(CHostExperienceManager *this)
{
  void *v1; // esi
  _DWORD *v2; // edi
  int v3; // eax
  int v4; // eax
  void *v5; // eax
  void *v6; // eax
  unsigned int v8; // [esp+0h] [ebp-24h]
  const char *v9; // [esp+4h] [ebp-20h]
  int v10; // [esp+8h] [ebp-1Ch]
  void *v11; // [esp+10h] [ebp-14h] BYREF
  int v12[4]; // [esp+14h] [ebp-10h] BYREF

  v11 = 0;
  v1 = 0;
  v2 = (_DWORD *)((char *)this + 244);
  v3 = *((_DWORD *)this + 61);
  if ( v3 )
  {
    v4 = v3 - 1;
    *v2 = v4;
    if ( !v4 )
    {
      if ( *((_DWORD *)this + 17) )
      {
        v12[0] = 0;
        v12[3] = 0;
        v5 = (void *)Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::As<Windows::Internal::Shell::ViewManagerInterop::IViewResourcePolicies>(v12);
        v1 = v5;
        if ( (int)v5 < 0 )
          wil::details::in1diag3::_Log_Hr(
            (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\hostexperiencemanager.cpp",
            v5,
            v8,
            v9,
            v10);
        v11 = v1;
        if ( (int)v1 >= 0 )
        {
          v6 = (void *)(*(int (__thiscall **)(_DWORD, int))(*(_DWORD *)v12[0] + 28))(
                         *(_DWORD *)(*(_DWORD *)v12[0] + 28),
                         v12[0]);
          v1 = v6;
          if ( (int)v6 < 0 )
            wil::details::in1diag3::_Log_Hr(
              (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\hostexperiencemanager.cpp",
              v6,
              v8,
              v9,
              v10);
          v11 = v1;
        }
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v12);
      }
    }
  }
  ExperienceHostLoggingTelemetry::OnPriorityUnboostProcessed<long &,unsigned int &>(&v11, v2);
  if ( (int)v1 < 0 )
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\hostexperiencemanager.cpp",
      v1,
      v8,
      v9,
      v10);
  return v1;
}
