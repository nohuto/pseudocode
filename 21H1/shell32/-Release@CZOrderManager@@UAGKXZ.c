/*
 * XREFs of ?Release@CZOrderManager@@UAGKXZ @ 0x698FC390
 * Callers:
 *     ?ZOrderManager_Create@@YGJPAPAUIZOrderManager@@@Z @ 0x698FC310 (-ZOrderManager_Create@@YGJPAPAUIZOrderManager@@@Z.c)
 * Callees:
 *     ??_GCZOrderManager@@AAEPAXI@Z @ 0x699794CA (--_GCZOrderManager@@AAEPAXI@Z.c)
 */

signed __int32 __stdcall CZOrderManager::Release(CZOrderManager *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 1);
  if ( !v1 && this )
    CZOrderManager::`scalar deleting destructor'(this, (unsigned int)this);
  return v1;
}
