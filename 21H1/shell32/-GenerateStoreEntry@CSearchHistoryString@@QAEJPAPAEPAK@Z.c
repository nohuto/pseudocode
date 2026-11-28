/*
 * XREFs of ?GenerateStoreEntry@CSearchHistoryString@@QAEJPAPAEPAK@Z @ 0x69CABC05
 * Callers:
 *     ?InternalResumeRT@CSearchHistoryStoreEntryTask@@UAGJXZ @ 0x69CACDD0 (-InternalResumeRT@CSearchHistoryStoreEntryTask@@UAGJXZ.c)
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x6991C544 (-Alloc@CTCoAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     ?ULongLongToULong@@YGJ_KPAK@Z @ 0x6995E128 (-ULongLongToULong@@YGJ_KPAK@Z.c)
 *     _memcpy @ 0x699A8481 (_memcpy.c)
 */

int __thiscall CSearchHistoryString::GenerateStoreEntry(const void **this, unsigned __int8 **a2, unsigned int *a3)
{
  _WORD *v4; // edx
  int v5; // ecx
  int v7; // edx
  int v8; // esi
  size_t v10; // [esp-4h] [ebp-14h]
  unsigned int v11; // [esp+0h] [ebp-10h]
  void **v12; // [esp+4h] [ebp-Ch]
  void *v13; // [esp+Ch] [ebp-4h] BYREF

  *a2 = 0;
  v4 = *this;
  v5 = (int)*this + 2;
  while ( *v4++ )
    ;
  v7 = 2 * (((int)v4 - v5) >> 1) + 2;
  *a3 = v7;
  if ( !*(_WORD *)*this )
    return -2147467259;
  *a2 = 0;
  v8 = ULongLongToULong((unsigned int)v7, (unsigned int *)&v13);
  if ( v8 >= 0 )
  {
    v8 = CTCoAllocPolicy::Alloc((IMalloc *)1, v8, __PAIR64__((unsigned int)a2, (unsigned int)v13), v11, v12);
    if ( v8 >= 0 )
    {
      LODWORD(v10) = *a3;
      memcpy(*a2, *this, v10);
    }
  }
  return v8;
}
