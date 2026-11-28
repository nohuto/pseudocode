/*
 * XREFs of ?HasOperation@DragViewTracker@@UAGJABU_GUID@@PAH@Z @ 0x102319F0
 * Callers:
 *     ?BeginOperation@DragViewTracker@@UAGJABU_GUID@@0PAUIImmersiveApplication@@@Z @ 0x10230DD0 (-BeginOperation@DragViewTracker@@UAGJABU_GUID@@0PAUIImmersiveApplication@@@Z.c)
 *     ?CreateOperation@DragViewTracker@@UAGJABU_GUID@@@Z @ 0x10230F00 (-CreateOperation@DragViewTracker@@UAGJABU_GUID@@@Z.c)
 * Callees:
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x100A7765 (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 */

int __stdcall DragViewTracker::HasOperation(DragViewTracker *this, const struct _GUID *a2, int *a3)
{
  int i; // esi
  const struct _GUID *v5; // [esp+0h] [ebp-20h]
  const struct _GUID *v6; // [esp+4h] [ebp-1Ch]

  AcquireSRWLockShared((PSRWLOCK)this + 10);
  for ( i = *((_DWORD *)this + 7); i != *((_DWORD *)this + 8) && !IsEqualGUID(v5, v6); i += 48 )
    ;
  *a3 = i != *((_DWORD *)this + 8);
  if ( this != (DragViewTracker *)-40 )
    ReleaseSRWLockShared((PSRWLOCK)this + 10);
  return 0;
}
