/*
 * XREFs of ?GetTextPropKeys@CItemStoreFilter@@UAGJPAPAU_tagpropertykey@@PAI@Z @ 0x69C00320
 * Callers:
 *     <none>
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x6991C544 (-Alloc@CTCoAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     ?ULongLongToULong@@YGJ_KPAK@Z @ 0x6995E128 (-ULongLongToULong@@YGJ_KPAK@Z.c)
 *     _memcpy @ 0x699A8481 (_memcpy.c)
 */

int __stdcall CItemStoreFilter::GetTextPropKeys(RTL_SRWLOCK *this, struct _tagpropertykey **a2, unsigned int *a3)
{
  unsigned int Ptr; // eax
  int v4; // edi
  size_t v6; // [esp-4h] [ebp-14h]
  unsigned int v7; // [esp+0h] [ebp-10h]
  void **v8; // [esp+4h] [ebp-Ch]
  void *v9; // [esp+Ch] [ebp-4h] BYREF

  *a3 = 0;
  *a2 = 0;
  AcquireSRWLockShared(this + 4);
  if ( this[8].Ptr && (Ptr = (unsigned int)this[9].Ptr) != 0 )
  {
    *a2 = 0;
    v4 = ULongLongToULong(20LL * Ptr, (unsigned int *)&v9);
    if ( v4 >= 0 )
    {
      v4 = CTCoAllocPolicy::Alloc((IMalloc *)1, (int)this, __PAIR64__((unsigned int)a2, (unsigned int)v9), v7, v8);
      if ( v4 >= 0 )
      {
        LODWORD(v6) = 20 * (int)this[9].Ptr;
        memcpy(*a2, this[8].Ptr, v6);
        *a3 = (unsigned int)this[9].Ptr;
      }
    }
  }
  else
  {
    v4 = -2147467259;
  }
  ReleaseSRWLockShared(this + 4);
  return v4;
}
