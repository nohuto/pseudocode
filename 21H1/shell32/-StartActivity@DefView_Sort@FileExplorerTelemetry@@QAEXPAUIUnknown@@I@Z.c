/*
 * XREFs of ?StartActivity@DefView_Sort@FileExplorerTelemetry@@QAEXPAUIUnknown@@I@Z @ 0x69C29C2E
 * Callers:
 *     ?_SortItems@CEnumTask@@AAEXPAV?$CDSA@UtagITEMKEY@@@@PAUIShellFolder2@@PAUIItemStore@@@Z @ 0x69C2C139 (-_SortItems@CEnumTask@@AAEXPAV-$CDSA@UtagITEMKEY@@@@PAUIShellFolder2@@PAUIItemStore@@@Z.c)
 * Callees:
 *     ?zInternalStart@?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXXZ @ 0x6990D456 (-zInternalStart@-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_.c)
 *     ?Instance@FileExplorerLogging@@KGPAV1@XZ @ 0x6990D4E6 (-Instance@FileExplorerLogging@@KGPAV1@XZ.c)
 *     __tlgKeywordOn@12 @ 0x6992291F (__tlgKeywordOn@12.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x699252FB (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     __tlgWriteTransfer_EtwEventWriteTransfer@24 @ 0x69950280 (__tlgWriteTransfer_EtwEventWriteTransfer@24.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_tlgGuidIsZero@@YG_NABU_GUID@@@Z @ 0x69A2773E (-_tlgGuidIsZero@@YG_NABU_GUID@@@Z.c)
 *     ?GetItemNamespaceCLSIDFromFolder@@YGJPAUIUnknown@@PAU_GUID@@@Z @ 0x69C28905 (-GetItemNamespaceCLSIDFromFolder@@YGJPAUIUnknown@@PAU_GUID@@@Z.c)
 */

void __thiscall FileExplorerTelemetry::DefView_Sort::StartActivity(
        FileExplorerTelemetry::DefView_Sort *this,
        struct IUnknown *a2,
        unsigned int a3)
{
  _QWORD *v4; // edi
  DWORD CurrentThreadId; // eax
  int v6; // edx
  const GUID *v7; // ecx
  unsigned int v8; // [esp+10h] [ebp-80h] BYREF
  DWORD v9; // [esp+14h] [ebp-7Ch] BYREF
  GUID v10; // [esp+18h] [ebp-78h] BYREF
  char v11[32]; // [esp+28h] [ebp-68h] BYREF
  int *v12; // [esp+48h] [ebp-48h]
  int v13; // [esp+4Ch] [ebp-44h]
  int v14; // [esp+50h] [ebp-40h]
  int v15; // [esp+54h] [ebp-3Ch]
  DWORD *v16; // [esp+58h] [ebp-38h]
  int v17; // [esp+5Ch] [ebp-34h]
  int v18; // [esp+60h] [ebp-30h]
  int v19; // [esp+64h] [ebp-2Ch]
  GUID *v20; // [esp+68h] [ebp-28h]
  int v21; // [esp+6Ch] [ebp-24h]
  int v22; // [esp+70h] [ebp-20h]
  int v23; // [esp+74h] [ebp-1Ch]
  unsigned int *v24; // [esp+78h] [ebp-18h]
  int v25; // [esp+7Ch] [ebp-14h]
  int v26; // [esp+80h] [ebp-10h]
  int v27; // [esp+84h] [ebp-Ch]

  GetItemNamespaceCLSIDFromFolder(a2, &v10);
  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(this);
  v4 = (_QWORD *)*((_DWORD *)FileExplorerLogging::Instance() + 1);
  if ( *(_DWORD *)v4 > 5u && _tlgKeywordOn(v4, 0x200000000000LL) )
  {
    v8 = a3;
    CurrentThreadId = GetCurrentThreadId();
    v6 = *((_DWORD *)this + 6);
    v9 = CurrentThreadId;
    if ( !*(_BYTE *)(v6 + 4) || _tlgGuidIsZero((_DWORD *)(v6 + 24)) )
      v7 = 0;
    v27 = 0;
    v21 = 0;
    v23 = 0;
    v17 = 0;
    v24 = &v8;
    v20 = &v10;
    v25 = 0;
    v16 = &v9;
    v26 = 4;
    v18 = 4;
    v22 = 16;
    v19 = 0;
    v12 = `Shell32LoggingTelemetry::WinOldLowStorageCleanup::Stop'::`28'::_tlgActivityPrivacyTag;
    v13 = 0;
    v14 = 8;
    v15 = 0;
    _tlgWriteTransfer_EtwEventWriteTransfer(
      (int)v4,
      (unsigned __int8 *)&word_69870D06,
      (LPCGUID)(v6 + 8),
      v7,
      6u,
      (PEVENT_DATA_DESCRIPTOR)v11);
  }
  if ( !*((_DWORD *)this + 4) )
    wil::details::ThreadFailureCallbackHolder::StartWatching((FileExplorerTelemetry::DefView_Sort *)((char *)this + 4));
}
