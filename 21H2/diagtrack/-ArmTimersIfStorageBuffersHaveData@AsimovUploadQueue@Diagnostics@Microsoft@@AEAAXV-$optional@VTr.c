/*
 * XREFs of ?ArmTimersIfStorageBuffersHaveData@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXV?$optional@VTriggerLatency@Diagnostics@Microsoft@@@std@@@Z @ 0x18010C1A0
 * Callers:
 *     ?WorkCompleted@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXAEAVAsimovUploadWorkItem@23@@Z @ 0x18010BF2C (-WorkCompleted@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXAEAVAsimovUploadWorkItem@23@@Z.c)
 *     ?StartTimers@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ @ 0x180161818 (-StartTimers@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?NotifyInternetPresentUpdate@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801864E4 (-NotifyInternetPresentUpdate@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x180004C74 (--$Write@U-$_tlgWrapperByVal@$00@@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgPr.c)
 *     ?SetTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x18002F340 (-SetTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_traits@_.c)
 *     ?HasAnyPersistedData@AsimovUploadQueue@Diagnostics@Microsoft@@AEAA_NU?$optional@VTriggerPersistence@Diagnostics@Microsoft@@@better_enums@@VTriggerLatency@23@@Z @ 0x18010B6B4 (-HasAnyPersistedData@AsimovUploadQueue@Diagnostics@Microsoft@@AEAA_NU-$optional@VTriggerPersiste.c)
 *     ?AreAllPreCompressBuffersEmpty@AsimovUploadQueue@Diagnostics@Microsoft@@AEAA_NVTriggerLatency@23@@Z @ 0x18010B760 (-AreAllPreCompressBuffersEmpty@AsimovUploadQueue@Diagnostics@Microsoft@@AEAA_NVTriggerLatency@23.c)
 */

void __fastcall Microsoft::Diagnostics::AsimovUploadQueue::ArmTimersIfStorageBuffersHaveData(__int64 a1, __int16 a2)
{
  char v2; // di
  char *v3; // rsi
  __int64 v4; // rbp
  __int64 v5; // rbx
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  __m128i v10[3]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v11; // [rsp+70h] [rbp+8h] BYREF
  __int16 v12; // [rsp+78h] [rbp+10h]
  __int16 v13; // [rsp+80h] [rbp+18h]
  int v14; // [rsp+88h] [rbp+20h] BYREF

  v12 = a2;
  v11 = a1;
  v2 = a2;
  v3 = (char *)&unk_1802FEBB0;
  v4 = 3LL;
  do
  {
    v5 = *v3;
    if ( (_BYTE)v5 == v2 || !HIBYTE(v12) )
    {
      if ( !Microsoft::Diagnostics::AsimovUploadQueue::AreAllPreCompressBuffersEmpty(a1, *v3)
        || (v13 = 0, Microsoft::Diagnostics::AsimovUploadQueue::HasAnyPersistedData(v6, 0LL, v5)) )
      {
        if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 4096LL) )
        {
          v14 = v8;
          LOBYTE(v11) = v5;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapperByVal<4>>(
            v7,
            byte_1803303CB,
            v8,
            v9,
            (__int64)&v11,
            (__int64)&v14);
        }
        v10[0] = *(__m128i *)&(&off_1802DB668)[2 * v5];
        Microsoft::Diagnostics::SystemStateManager::SetTimer(
          *((Microsoft::Diagnostics::SystemStateManager **)&xmmword_180394DB0 + 1),
          v10,
          0);
      }
    }
    ++v3;
    --v4;
  }
  while ( v4 );
}
