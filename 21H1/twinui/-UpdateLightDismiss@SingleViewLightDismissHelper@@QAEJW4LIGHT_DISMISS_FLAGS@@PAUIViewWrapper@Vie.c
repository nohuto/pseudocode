/*
 * XREFs of ?UpdateLightDismiss@SingleViewLightDismissHelper@@QAEJW4LIGHT_DISMISS_FLAGS@@PAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1025FE51
 * Callers:
 *     ?OnClientWindowReadyForPresentationChanged@CBaseTrayFlyoutExperienceManager@@AAEJPAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PAUIClientWindowReadyForPresentationChangedEventArgs@3456@@Z @ 0x10258BF0 (-OnClientWindowReadyForPresentationChanged@CBaseTrayFlyoutExperienceManager@@AAEJPAUIClientWindo.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Instance@SingleViewExperienceLogging@@KGPAV1@XZ @ 0x100CB264 (-Instance@SingleViewExperienceLogging@@KGPAV1@XZ.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByVal@$03@@@Z @ 0x100CB2A7 (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IP.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YGPAUHWND__@@PAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1025B9FE (-WindowFromViewWrapper@ExperienceManagerUtils@@YGPAUHWND__@@PAUIViewWrapper@ViewManagerInterop@S.c)
 */

int __thiscall SingleViewLightDismissHelper::UpdateLightDismiss(int *this, int a2, _DWORD **a3)
{
  int v4; // ecx
  int v5; // esi
  int v6; // edx
  _DWORD *v8; // ecx
  unsigned int v9; // [esp+4h] [ebp-10h]
  const char *v10; // [esp+8h] [ebp-Ch]
  int v11; // [esp+Ch] [ebp-8h]
  int v12; // [esp+10h] [ebp-4h] BYREF
  int retaddr; // [esp+18h] [ebp+4h]

  if ( this[1] )
  {
    v4 = ExperienceManagerUtils::WindowFromViewWrapper(a3);
    if ( !v4 )
    {
      v5 = -2147467259;
      v6 = 147;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        v6,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\corelib\\lightdismisshelper.cpp",
        (void *)v5,
        v9,
        v10,
        v11);
      return v5;
    }
    v5 = (*(int (__thiscall **)(_DWORD, int, int, int, int))(*(_DWORD *)*this + 16))(
           *(_DWORD *)(*(_DWORD *)*this + 16),
           *this,
           this[1],
           a2,
           v4);
    if ( v5 < 0 )
    {
      v6 = 153;
      goto LABEL_4;
    }
    v8 = (_DWORD *)*((_DWORD *)SingleViewExperienceLogging::Instance() + 1);
    if ( *v8 > 5u )
    {
      v12 = this[1];
      _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
        (int)v8,
        (int)&byte_10057F1F,
        0,
        (int)v8,
        (int)&v12);
    }
  }
  return 0;
}
