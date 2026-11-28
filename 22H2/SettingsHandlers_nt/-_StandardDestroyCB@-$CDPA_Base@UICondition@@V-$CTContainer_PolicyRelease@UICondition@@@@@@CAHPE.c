/*
 * XREFs of ?_StandardDestroyCB@?$CDPA_Base@UICondition@@V?$CTContainer_PolicyRelease@UICondition@@@@@@CAHPEAUICondition@@PEAX@Z @ 0x1801CDB00
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDPA_Base<ICondition,CTContainer_PolicyRelease<ICondition>>::_StandardDestroyCB(
        void *p,
        void *pData)
{
  if ( p )
    (*(void (__fastcall **)(void *, void *))(*(_QWORD *)p + 16LL))(p, pData);
  return 1LL;
}
