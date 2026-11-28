/*
 * XREFs of ?_CreateEvents@?$CComTaskThread@VCCscComTaskContext@@@@AAEJXZ @ 0x69A60D45
 * Callers:
 *     ?_StartThread@?$CComTaskThread@VCCscUiComTaskContext@@@@AAEJXZ @ 0x69A630D9 (-_StartThread@-$CComTaskThread@VCCscUiComTaskContext@@@@AAEJXZ.c)
 * Callees:
 *     ?_CloseEvents@?$CComTaskThread@VCCscComTaskContext@@@@AAEXXZ @ 0x69A60BE5 (-_CloseEvents@-$CComTaskThread@VCCscComTaskContext@@@@AAEXXZ.c)
 *     ?_CreateManualResetEvent@?$CComTaskThread@VCCscUiComTaskContext@@@@AAEJPAPAX@Z @ 0x69A60D94 (-_CreateManualResetEvent@-$CComTaskThread@VCCscUiComTaskContext@@@@AAEJPAPAX@Z.c)
 */

int __thiscall CComTaskThread<CCscComTaskContext>::_CreateEvents(int this)
{
  int ManualResetEvent; // esi

  ManualResetEvent = 0;
  if ( !*(_DWORD *)(this + 40) )
  {
    ManualResetEvent = CComTaskThread<CCscUiComTaskContext>::_CreateManualResetEvent(this + 40);
    if ( ManualResetEvent < 0 )
      goto LABEL_9;
  }
  if ( !*(_DWORD *)(this + 44) )
    ManualResetEvent = CComTaskThread<CCscUiComTaskContext>::_CreateManualResetEvent(this + 44);
  if ( ManualResetEvent < 0 )
    goto LABEL_9;
  if ( !*(_DWORD *)(this + 36) )
    ManualResetEvent = CComTaskThread<CCscUiComTaskContext>::_CreateManualResetEvent(this + 36);
  if ( ManualResetEvent < 0 )
LABEL_9:
    CComTaskThread<CCscComTaskContext>::_CloseEvents((HANDLE *)this);
  return ManualResetEvent;
}
