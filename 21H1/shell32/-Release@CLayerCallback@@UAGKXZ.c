/*
 * XREFs of ?Release@CLayerCallback@@UAGKXZ @ 0x6990FDB0
 * Callers:
 *     ?CLayerCallback_CreateInstance@@YGJPAVCIconCache@@ABU_GUID@@PAPAX@Z @ 0x6990FC59 (-CLayerCallback_CreateInstance@@YGJPAVCIconCache@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ??_GCLayerCallback@@AAEPAXI@Z @ 0x69AA5995 (--_GCLayerCallback@@AAEPAXI@Z.c)
 */

signed __int32 __stdcall CLayerCallback::Release(CLayerCallback *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 1);
  if ( !v1 && this )
    CLayerCallback::`scalar deleting destructor'(this, (unsigned int)this);
  return v1;
}
