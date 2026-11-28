/*
 * XREFs of RssDereferenceBinding @ 0x1C0086E30
 * Callers:
 *     RssBindingWorkQueueRoutine @ 0x1C0229790 (RssBindingWorkQueueRoutine.c)
 *     RssDeleteBinding @ 0x1C0233DB4 (RssDeleteBinding.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall RssDereferenceBinding(PVOID P)
{
  unsigned __int32 v2; // edi

  if ( !*((_DWORD *)P + 33) )
    KeBugCheck(0x1Cu);
  v2 = _InterlockedDecrement((volatile signed __int32 *)P + 33);
  if ( !v2 )
  {
    ExFreeCacheAwareRundownProtection(*((PEX_RUNDOWN_REF_CACHE_AWARE *)P + 5));
    ExFreeCacheAwareRundownProtection(*((PEX_RUNDOWN_REF_CACHE_AWARE *)P + 3));
    ExFreePoolWithTag(P, 0x42737352u);
  }
  return v2;
}
