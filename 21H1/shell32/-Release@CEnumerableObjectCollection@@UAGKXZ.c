/*
 * XREFs of ?Release@CEnumerableObjectCollection@@UAGKXZ @ 0x699646D0
 * Callers:
 *     ?Release@CEnumerableObjectCollection@@W3AGKXZ @ 0x699A8730 (-Release@CEnumerableObjectCollection@@W3AGKXZ.c)
 *     ?Release@CEnumerableObjectCollection@@W7AGKXZ @ 0x699A8740 (-Release@CEnumerableObjectCollection@@W7AGKXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

signed __int32 __stdcall CEnumerableObjectCollection::Release(CEnumerableObjectCollection *this)
{
  signed __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 3);
  if ( !v1 && this )
    (*(void (__thiscall **)(CEnumerableObjectCollection *, int))(*(_DWORD *)this + 36))(this, 1);
  return v1;
}
