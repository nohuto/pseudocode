/*
 * XREFs of ?EnsureObject@BehaviorEngineHelper@@IAEJXZ @ 0x1036EE02
 * Callers:
 *     ?RegisterBehaviorFactory@BehaviorEngineHelper@@QAEJPBGPAUIDuiBehaviorFactory@@@Z @ 0x1036F183 (-RegisterBehaviorFactory@BehaviorEngineHelper@@QAEJPBGPAUIDuiBehaviorFactory@@@Z.c)
 *     ?CreateBehavior@BehaviorEngineHelper@@QAEJPBG0PAVValue@DirectUI@@PAPAUIDuiBehavior@@@Z @ 0x10377C92 (-CreateBehavior@BehaviorEngineHelper@@QAEJPBG0PAVValue@DirectUI@@PAPAUIDuiBehavior@@@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall BehaviorEngineHelper::EnsureObject(void **this)
{
  if ( *this )
    return 0;
  else
    return DuiCreateObject(
             &_GUID_751ef5ec_0791_440d_bfaf_d5dd8ae60b63,
             &_GUID_11322f06_9f1e_48c6_8d47_20398011a462,
             this);
}
