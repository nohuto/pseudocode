/*
 * XREFs of ?StartActivity@ChangeDefaultBrowser@DefaultAssocTelemetry@@QAEXXZ @ 0x69CC4F4D
 * Callers:
 *     _SetDefaultAssociation@16 @ 0x69CC5313 (_SetDefaultAssociation@16.c)
 * Callees:
 *     __tlgKeywordOn@12 @ 0x6992291F (__tlgKeywordOn@12.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x699252FB (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ?zInternalStart@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXXZ @ 0x699694A5 (-zInternalStart@-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_.c)
 *     ?Instance@DefaultAssocLogging@@KGPAV1@XZ @ 0x6996C2EB (-Instance@DefaultAssocLogging@@KGPAV1@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?zInternalRelatedId@?$ActivityBase@VShell32Logging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QBEPBU_GUID@@XZ @ 0x699831F5 (-zInternalRelatedId@-$ActivityBase@VShell32Logging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_P.c)
 *     __tlgWriteTransfer_EventWriteTransfer@24 @ 0x69CBC4AA (__tlgWriteTransfer_EventWriteTransfer@24.c)
 */

void __thiscall DefaultAssocTelemetry::ChangeDefaultBrowser::StartActivity(
        DefaultAssocTelemetry::ChangeDefaultBrowser *this)
{
  _QWORD *v2; // edi
  const GUID *v3; // eax
  const GUID *v4; // [esp-Ch] [ebp-64h]
  DWORD CurrentThreadId; // [esp+Ch] [ebp-4Ch] BYREF
  _BYTE v6[32]; // [esp+10h] [ebp-48h] BYREF
  const QITAB *v7; // [esp+30h] [ebp-28h]
  int v8; // [esp+34h] [ebp-24h]
  int v9; // [esp+38h] [ebp-20h]
  int v10; // [esp+3Ch] [ebp-1Ch]
  DWORD *p_CurrentThreadId; // [esp+40h] [ebp-18h]
  int v12; // [esp+44h] [ebp-14h]
  int v13; // [esp+48h] [ebp-10h]
  int v14; // [esp+4Ch] [ebp-Ch]

  wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(this);
  v2 = (_QWORD *)*((_DWORD *)DefaultAssocLogging::Instance() + 1);
  if ( *(_DWORD *)v2 > 5u && _tlgKeywordOn(v2, 0x400000000000LL) )
  {
    CurrentThreadId = GetCurrentThreadId();
    v13 = 4;
    p_CurrentThreadId = &CurrentThreadId;
    v12 = 0;
    v14 = 0;
    v8 = 0;
    v10 = 0;
    v4 = (const GUID *)wil::ActivityBase<Shell32Logging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId(this);
    v3 = (const GUID *)(*((_DWORD *)this + 6) + 8);
    v7 = &`CoCreateInstanceAsSystemTelemetry::TaskServerStart::StopActivity'::`28'::_tlgActivityPrivacyTag;
    v9 = 8;
    _tlgWriteTransfer_EventWriteTransfer(
      (int)v2,
      (unsigned __int8 *)byte_69873405,
      v3,
      v4,
      4u,
      (PEVENT_DATA_DESCRIPTOR)v6);
  }
  if ( !*((_DWORD *)this + 4) )
    wil::details::ThreadFailureCallbackHolder::StartWatching((DefaultAssocTelemetry::ChangeDefaultBrowser *)((char *)this + 4));
}
