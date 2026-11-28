/*
 * XREFs of ?_Reset@CFolderTypeDescription@@AAEXXZ @ 0x69A5B421
 * Callers:
 *     ??_GCFolderTypeDescription@@AAEPAXI@Z @ 0x69A596BD (--_GCFolderTypeDescription@@AAEPAXI@Z.c)
 *     ?InvalidateCachedState@CFolderTypeDescription@@UAGJXZ @ 0x69A5A9C0 (-InvalidateCachedState@CFolderTypeDescription@@UAGJXZ.c)
 * Callees:
 *     _DSA_DestroyCallback@12 @ 0x699497C0 (_DSA_DestroyCallback@12.c)
 */

void __thiscall CFolderTypeDescription::_Reset(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v2; // edi
  struct _DSA *Ptr; // eax
  PVOID v4; // [esp-4h] [ebp-10h]
  PVOID v5; // [esp-4h] [ebp-10h]
  PVOID v6; // [esp-4h] [ebp-10h]

  v2 = this + 3;
  AcquireSRWLockExclusive(this + 3);
  LOWORD(this[18].Ptr) = 0;
  Ptr = (struct _DSA *)this[286].Ptr;
  if ( Ptr )
  {
    DSA_DestroyCallback(Ptr, (PFNDAENUMCALLBACK)DSA_ClearTopViewEntry, 0);
    this[286].Ptr = 0;
  }
  CoTaskMemFree(this[280].Ptr);
  v4 = this[281].Ptr;
  this[280].Ptr = 0;
  CoTaskMemFree(v4);
  v5 = this[282].Ptr;
  this[281].Ptr = 0;
  CoTaskMemFree(v5);
  v6 = this[13].Ptr;
  this[282].Ptr = 0;
  CoTaskMemFree(v6);
  this[13].Ptr = 0;
  this[12].Ptr = 0;
  LOBYTE(this[287].Ptr) = 0;
  ReleaseSRWLockExclusive(v2);
}
