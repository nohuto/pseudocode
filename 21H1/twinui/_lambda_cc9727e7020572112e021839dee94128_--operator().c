/*
 * XREFs of _lambda_cc9727e7020572112e021839dee94128_::operator() @ 0x1013E533
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_cc9727e7020572112e021839dee94128___::Run @ 0x1013E640 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_cc9727e7020572112e021839dee94128___--Run.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?lock@critical_section@wil@@QAE?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAU_RTL_CRITICAL_SECTION@@P6GXPAU1@@Z$1?LeaveCriticalSection@@YGX0@ZU?$integral_constant@I$00@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x100C9C89 (-lock@critical_section@wil@@QAE-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PAU_RTL_CR.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PAU_RTL_CRITICAL_SECTION@@P6GXPAU1@@Z$1?LeaveCriticalSection@@YGX0@ZU?$integral_constant@I$00@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QAE@XZ @ 0x101A594D (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PAU_RTL_CRITICAL_SECTION@@P6GXPAU1@@Z$1-L.c)
 *     ??$As@UIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@@WeakRef@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x10278065 (--$As@UIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@@WeakRef@WRL@Microsoft@@Q.c)
 *     ?FetchAllSessions@AppList@GamingAudio@@AAEXXZ @ 0x10278D30 (-FetchAllSessions@AppList@GamingAudio@@AAEXXZ.c)
 *     ?UpdateMasterListBasedOnSessionMap@AppList@GamingAudio@@AAEJXZ @ 0x1027A13D (-UpdateMasterListBasedOnSessionMap@AppList@GamingAudio@@AAEJXZ.c)
 */

void __thiscall lambda_cc9727e7020572112e021839dee94128_::operator()(int this)
{
  void *updated; // eax
  void *v3; // eax
  void *v4; // eax
  struct IInspectable *v5; // ecx
  unsigned int v6; // [esp+0h] [ebp-24h]
  const char *v7; // [esp+4h] [ebp-20h]
  int v8; // [esp+8h] [ebp-1Ch]
  int v9; // [esp+10h] [ebp-14h] BYREF
  struct IInspectable *v10; // [esp+14h] [ebp-10h] BYREF
  int v11; // [esp+20h] [ebp-4h]
  void *retaddr; // [esp+28h] [ebp+4h]

  wil::critical_section::lock((LPCRITICAL_SECTION)(*(_DWORD *)this + 56), &v9);
  v11 = 0;
  GamingAudio::AppList::FetchAllSessions(*(GamingAudio::AppList **)this);
  updated = (void *)GamingAudio::AppList::UpdateMasterListBasedOnSessionMap(*(GamingAudio::AppList **)this);
  if ( (int)updated < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\audio.cpp",
      updated,
      v6,
      v7,
      v8);
  v11 = -1;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (__stdcall *)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned int,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (__stdcall *)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned int,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v9);
  if ( *(_BYTE *)(this + 4) )
  {
    v10 = 0;
    v11 = 1;
    v3 = (void *)Microsoft::WRL::WeakRef::As<Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager>(
                   (Microsoft::WRL::WeakRef *)(*(_DWORD *)this + 52),
                   &v10);
    if ( (int)v3 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\audio.cpp",
        v3,
        v6,
        v7,
        v8);
    if ( v10 )
    {
      v4 = (void *)((int (__thiscall *)(ULONG (__stdcall *)(IInspectable *), struct IInspectable *, int))v10->lpVtbl[8].AddRef)(
                     v10->lpVtbl[8].AddRef,
                     v10,
                     -1);
      if ( (int)v4 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\audio.cpp",
          v4,
          v6,
          v7,
          v8);
    }
    v11 = -1;
    v5 = v10;
    if ( v10 )
    {
      v10 = 0;
      ((void (__thiscall *)(ULONG (__stdcall *)(IInspectable *), struct IInspectable *))v5->lpVtbl->Release)(
        v5->lpVtbl->Release,
        v5);
    }
  }
}
