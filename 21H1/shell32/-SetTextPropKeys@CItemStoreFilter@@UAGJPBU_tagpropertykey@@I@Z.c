/*
 * XREFs of ?SetTextPropKeys@CItemStoreFilter@@UAGJPBU_tagpropertykey@@I@Z @ 0x69C00750
 * Callers:
 *     <none>
 * Callees:
 *     ?ULongLongToULong@@YGJ_KPAK@Z @ 0x6995E128 (-ULongLongToULong@@YGJ_KPAK@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x69963E10 (-Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     _memcpy @ 0x699A8481 (_memcpy.c)
 *     ?_ExpandTextCondition@CItemStoreFilter@@AAEJXZ @ 0x69C00979 (-_ExpandTextCondition@CItemStoreFilter@@AAEJXZ.c)
 */

int __stdcall CItemStoreFilter::SetTextPropKeys(RTL_SRWLOCK *this, const struct _tagpropertykey *Src, unsigned int a3)
{
  int v3; // esi
  int v4; // eax
  void *v5; // ebx
  size_t v7; // [esp-4h] [ebp-20h]
  unsigned int v8; // [esp+0h] [ebp-1Ch]
  void **v9; // [esp+4h] [ebp-18h]
  void *Size; // [esp+14h] [ebp-8h] BYREF
  void *Size_4; // [esp+18h] [ebp-4h] BYREF

  AcquireSRWLockExclusive(this + 4);
  Size_4 = 0;
  v3 = ULongLongToULong(20LL * a3, (unsigned int *)&Size);
  if ( v3 >= 0 )
  {
    v4 = CTLocalAllocPolicy::Alloc(64, Size, &Size_4, v8, v9);
    v5 = Size_4;
    v3 = v4;
    if ( v4 >= 0 )
    {
      v3 = ULongLongToULong(20LL * a3, (unsigned int *)&Size);
      if ( v3 >= 0 )
      {
        LocalFree(this[8].Ptr);
        LODWORD(v7) = Size;
        this[8].Ptr = v5;
        this[9].Ptr = (PVOID)a3;
        memcpy(v5, Src, v7);
        CItemStoreFilter::_ExpandTextCondition((CItemStoreFilter *)this);
      }
    }
  }
  ReleaseSRWLockExclusive(this + 4);
  return v3;
}
