/*
 * XREFs of ?InternalRegisterWithLightDismiss@SingleViewLightDismissHelper@@AAEJW4LIGHT_DISMISS_FLAGS@@PAUILightDismissNotification@@PAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1025FCED
 * Callers:
 *     ?OnViewShown@CExpansionExperienceManager@@EAEJPAVCSingleViewShellExperience@@@Z @ 0x102575B0 (-OnViewShown@CExpansionExperienceManager@@EAEJPAVCSingleViewShellExperience@@@Z.c)
 *     ?RegisterWithLightDismiss@SingleViewLightDismissHelper@@QAEJW4LIGHT_DISMISS_FLAGS@@PAUILightDismissNotification@@PAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1025FDC5 (-RegisterWithLightDismiss@SingleViewLightDismissHelper@@QAEJW4LIGHT_DISMISS_FLAGS@@PAUILightDism.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Instance@SingleViewExperienceLogging@@KGPAV1@XZ @ 0x100CB264 (-Instance@SingleViewExperienceLogging@@KGPAV1@XZ.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByVal@$03@@@Z @ 0x100CB2A7 (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IP.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YGPAUHWND__@@PAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1025B9FE (-WindowFromViewWrapper@ExperienceManagerUtils@@YGPAUHWND__@@PAUIViewWrapper@ViewManagerInterop@S.c)
 *     ?EnsureLightDismissProvider@SingleViewLightDismissHelper@@AAEJXZ @ 0x1025FC25 (-EnsureLightDismissProvider@SingleViewLightDismissHelper@@AAEJXZ.c)
 *     ?UnregisterWithLightDismiss@SingleViewLightDismissHelper@@QAEXXZ @ 0x1025FDF7 (-UnregisterWithLightDismiss@SingleViewLightDismissHelper@@QAEXXZ.c)
 */

int __thiscall SingleViewLightDismissHelper::InternalRegisterWithLightDismiss(
        SingleViewLightDismissHelper *this,
        int a2,
        int a3,
        _DWORD **a4)
{
  void *v5; // eax
  int v6; // esi
  int v8; // ecx
  void *v9; // eax
  _DWORD *v10; // ecx
  unsigned int v11; // [esp+Ch] [ebp-10h]
  const char *v12; // [esp+10h] [ebp-Ch]
  int v13; // [esp+14h] [ebp-8h] BYREF
  int v14; // [esp+18h] [ebp-4h] BYREF
  int retaddr; // [esp+20h] [ebp+4h]

  SingleViewLightDismissHelper::UnregisterWithLightDismiss(this);
  v5 = SingleViewLightDismissHelper::EnsureLightDismissProvider(this);
  v6 = (int)v5;
  if ( (int)v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      77,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\corelib\\lightdismisshelper.cpp",
      v5,
      v11,
      v12,
      v13);
    return v6;
  }
  v8 = ExperienceManagerUtils::WindowFromViewWrapper(a4);
  if ( !v8 )
  {
    v6 = -2147467259;
    wil::details::in1diag3::Return_Hr(
      80,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\corelib\\lightdismisshelper.cpp",
      (void *)0x80004005,
      v11,
      v12,
      v13);
    return v6;
  }
  v9 = (void *)(*(int (__thiscall **)(_DWORD, _DWORD, int, int, int, int *))(**(_DWORD **)this + 12))(
                 *(_DWORD *)(**(_DWORD **)this + 12),
                 *(_DWORD *)this,
                 a2,
                 v8,
                 a3,
                 &v13);
  v6 = (int)v9;
  if ( (int)v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      85,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\corelib\\lightdismisshelper.cpp",
      v9,
      v11,
      v12,
      v13);
    return v6;
  }
  v10 = (_DWORD *)*((_DWORD *)SingleViewExperienceLogging::Instance() + 1);
  if ( *v10 > 5u )
  {
    v14 = v13;
    _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
      (int)v10,
      (int)&byte_10057FAB,
      0,
      (int)v10,
      (int)&v14);
  }
  if ( *((_DWORD *)this + 1) )
    (*(void (__thiscall **)(_DWORD, _DWORD, int))(**(_DWORD **)this + 20))(
      *(_DWORD *)(**(_DWORD **)this + 20),
      *(_DWORD *)this,
      v13);
  else
    *((_DWORD *)this + 1) = v13;
  return 0;
}
