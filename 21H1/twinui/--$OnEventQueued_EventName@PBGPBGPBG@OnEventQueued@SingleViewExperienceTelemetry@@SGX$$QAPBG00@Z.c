/*
 * XREFs of ??$OnEventQueued_EventName@PBGPBGPBG@OnEventQueued@SingleViewExperienceTelemetry@@SGX$$QAPBG00@Z @ 0x1025BD47
 * Callers:
 *     ?OnEventQueued@CSingleViewShellExperience@@AAEJPAUIShellExperienceViewStateChangedEventArgs@Experience@Shell@Internal@Windows@@@Z @ 0x1025D628 (-OnEventQueued@CSingleViewShellExperience@@AAEJPAUIShellExperienceViewStateChangedEventArgs@Expe.c)
 * Callees:
 *     ?Instance@SingleViewExperienceLogging@@KGPAV1@XZ @ 0x100CB264 (-Instance@SingleViewExperienceLogging@@KGPAV1@XZ.c)
 *     ??$Write@U?$_tlgWrapSz@G@@U1@U1@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapSz@G@@33@Z @ 0x1025BE8E (--$Write@U-$_tlgWrapSz@G@@U1@U1@@-$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU.c)
 */

struct SingleViewExperienceLogging *__fastcall SingleViewExperienceTelemetry::OnEventQueued::OnEventQueued_EventName<unsigned short const *,unsigned short const *,unsigned short const *>(
        int *a1,
        int *a2,
        int *a3)
{
  struct SingleViewExperienceLogging *result; // eax
  _DWORD *v6; // ecx
  int v7; // [esp+Ch] [ebp-Ch] BYREF
  int v8; // [esp+10h] [ebp-8h] BYREF
  int v9; // [esp+14h] [ebp-4h] BYREF

  result = SingleViewExperienceLogging::Instance();
  v6 = (_DWORD *)*((_DWORD *)result + 1);
  if ( *v6 > 5u )
  {
    v7 = *a3;
    v8 = *a2;
    v9 = *a1;
    return (struct SingleViewExperienceLogging *)_tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>>(
                                                   0,
                                                   (int)v6,
                                                   (int)&v9,
                                                   (int)&v8,
                                                   (int)&v7);
  }
  return result;
}
