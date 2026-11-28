/*
 * XREFs of ?Release@CCommandStoreShimBase@@UAGKXZ @ 0x698ECC80
 * Callers:
 *     ?Release@CCommandStoreShimBase@@W7AGKXZ @ 0x699AD820 (-Release@CCommandStoreShimBase@@W7AGKXZ.c)
 *     ?Release@CCommandStoreShimBase@@WBA@AGKXZ @ 0x699AD830 (-Release@CCommandStoreShimBase@@WBA@AGKXZ.c)
 *     ?Release@CCommandStoreShimBase@@WBE@AGKXZ @ 0x699AD840 (-Release@CCommandStoreShimBase@@WBE@AGKXZ.c)
 *     ?Release@CCommandStoreShimBase@@WBI@AGKXZ @ 0x699AD850 (-Release@CCommandStoreShimBase@@WBI@AGKXZ.c)
 *     ?Release@CCommandStoreShimBase@@WM@AGKXZ @ 0x699AD860 (-Release@CCommandStoreShimBase@@WM@AGKXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

signed __int32 __stdcall CCommandStoreShimBase::Release(CCommandStoreShimBase *this)
{
  signed __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 7);
  if ( !v1 && this )
    (*(void (__thiscall **)(CCommandStoreShimBase *, int))(*(_DWORD *)this + 20))(this, 1);
  return v1;
}
