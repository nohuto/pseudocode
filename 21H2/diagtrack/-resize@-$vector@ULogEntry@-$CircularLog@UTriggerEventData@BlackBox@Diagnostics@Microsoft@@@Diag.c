/*
 * XREFs of ?resize@?$vector@ULogEntry@?$CircularLog@UTriggerEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@V?$allocator@ULogEntry@?$CircularLog@UTriggerEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@@std@@@std@@QEAAX_K@Z @ 0x1801B09C4
 * Callers:
 *     ?Initialize@BlackBox@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801B070C (-Initialize@BlackBox@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@ULogEntry@?$CircularLog@UTriggerEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@V?$allocator@ULogEntry@?$CircularLog@UTriggerEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x1801B037C (--$_Resize_reallocate@U_Value_init_tag@std@@@-$vector@ULogEntry@-$CircularLog@UTriggerEventData@.c)
 *     ?_Ufill@?$vector@ULogEntry@?$CircularLog@UTriggerEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@V?$allocator@ULogEntry@?$CircularLog@UTriggerEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAULogEntry@?$CircularLog@UTriggerEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@PEAU3456@_KU_Value_init_tag@2@@Z @ 0x1801B08F4 (-_Ufill@-$vector@ULogEntry@-$CircularLog@UTriggerEventData@BlackBox@Diagnostics@Microsoft@@@Diag.c)
 */

_QWORD *__fastcall std::vector<Microsoft::Diagnostics::CircularLog<Microsoft::Diagnostics::BlackBox::TriggerEventData>::LogEntry,std::allocator<Microsoft::Diagnostics::CircularLog<Microsoft::Diagnostics::BlackBox::TriggerEventData>::LogEntry>>::resize(
        __int64 *a1)
{
  __int64 v1; // r11
  _QWORD *result; // rax
  unsigned __int64 v4; // r10
  __int64 v5; // rcx
  __int64 v6; // r9

  v1 = *a1;
  result = (_QWORD *)((unsigned __int64)((unsigned __int128)((a1[1] - *a1) * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64) >> 63);
  v4 = (a1[1] - *a1) / 48;
  if ( v4 <= 4 )
  {
    if ( v4 < 4 )
    {
      v5 = a1[2] - v1;
      if ( (unsigned __int64)(v5 / 48) >= 4 )
      {
        result = std::vector<Microsoft::Diagnostics::CircularLog<Microsoft::Diagnostics::BlackBox::TriggerEventData>::LogEntry,std::allocator<Microsoft::Diagnostics::CircularLog<Microsoft::Diagnostics::BlackBox::TriggerEventData>::LogEntry>>::_Ufill(
                   v5,
                   (_OWORD *)a1[1],
                   4 - v4);
        *(_QWORD *)(v6 + 8) = result;
      }
      else
      {
        return std::vector<Microsoft::Diagnostics::CircularLog<Microsoft::Diagnostics::BlackBox::TriggerEventData>::LogEntry,std::allocator<Microsoft::Diagnostics::CircularLog<Microsoft::Diagnostics::BlackBox::TriggerEventData>::LogEntry>>::_Resize_reallocate<std::_Value_init_tag>((__int64)a1);
      }
    }
  }
  else
  {
    result = (_QWORD *)(v1 + 192);
    a1[1] = v1 + 192;
  }
  return result;
}
