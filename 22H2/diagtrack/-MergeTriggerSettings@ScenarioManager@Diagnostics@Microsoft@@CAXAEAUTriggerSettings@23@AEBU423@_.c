/*
 * XREFs of ?MergeTriggerSettings@ScenarioManager@Diagnostics@Microsoft@@CAXAEAUTriggerSettings@23@AEBU423@_N@Z @ 0x1800FD500
 * Callers:
 *     ?GetTriggerSettings@ScenarioManager@Diagnostics@Microsoft@@SA?AUTriggerSettings@23@AEAV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@@std@@AEBVITriggerInst@23@VGetTriggerSettingsMode@23@_N@Z @ 0x180053720 (-GetTriggerSettings@ScenarioManager@Diagnostics@Microsoft@@SA-AUTriggerSettings@23@AEAV-$map@V-$.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::ScenarioManager::MergeTriggerSettings(
        struct Microsoft::Diagnostics::TriggerSettings *a1,
        const struct Microsoft::Diagnostics::TriggerSettings *a2,
        char a3)
{
  unsigned __int8 v3; // r9
  unsigned __int8 v5; // al
  unsigned __int8 v6; // r8
  unsigned __int8 v7; // al
  __int64 v8; // rax
  char v9; // al

  v3 = *((_BYTE *)a2 + 8);
  v5 = *((_BYTE *)a1 + 8);
  if ( v3 && (!v5 || !a3 && v5 < v3) )
    *((_WORD *)a1 + 4) = *((_WORD *)a2 + 4);
  v6 = *((_BYTE *)a2 + 10);
  v7 = *((_BYTE *)a1 + 10);
  if ( v6 && (!v7 || !a3 && v7 < v6) )
    *((_WORD *)a1 + 5) = *((_WORD *)a2 + 5);
  if ( *(double *)a2 > *(double *)a1 && (*(double *)a1 == -1.0 || !a3) )
    *(_QWORD *)a1 = *(_QWORD *)a2;
  if ( !*((_QWORD *)a1 + 2) )
  {
    v8 = *((_QWORD *)a2 + 2);
    if ( v8 )
      *((_QWORD *)a1 + 2) = v8;
  }
  v9 = *((_BYTE *)a2 + 12);
  if ( v9 )
    *((_BYTE *)a1 + 12) = v9;
  *((_BYTE *)a1 + 24) |= *((_BYTE *)a2 + 24);
}
