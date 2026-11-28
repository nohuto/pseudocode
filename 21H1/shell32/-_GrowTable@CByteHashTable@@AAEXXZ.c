/*
 * XREFs of ?_GrowTable@CByteHashTable@@AAEXXZ @ 0x698B591C
 * Callers:
 *     ?_AddUpdateItem@CByteHashTable@@AAEJHPBEI0IPAEI@Z @ 0x699574D1 (-_AddUpdateItem@CByteHashTable@@AAEJHPBEI0IPAEI@Z.c)
 * Callees:
 *     ?_CalculateHashKey@CByteHashTable@@ABEIPBEII@Z @ 0x698B5A24 (-_CalculateHashKey@CByteHashTable@@ABEIPBEII@Z.c)
 *     ?ULongLongToULong@@YGJ_KPAK@Z @ 0x6995E128 (-ULongLongToULong@@YGJ_KPAK@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x69963E10 (-Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 */

void __thiscall CByteHashTable::_GrowTable(CByteHashTable *this)
{
  int v2; // eax
  unsigned int v3; // edi
  const unsigned __int8 *v4; // ebx
  unsigned int v5; // edi
  unsigned int v6; // eax
  unsigned __int8 *v7; // edx
  unsigned int v8; // [esp+0h] [ebp-18h]
  void **v9; // [esp+4h] [ebp-14h]
  void *v10; // [esp+8h] [ebp-10h] BYREF
  unsigned int v11; // [esp+Ch] [ebp-Ch]
  int v12; // [esp+10h] [ebp-8h]
  unsigned int v13; // [esp+14h] [ebp-4h] BYREF

  v2 = *((_DWORD *)this + 2);
  v3 = 0;
  v12 = 0;
  v13 = 0;
  v11 = 2 * v2 - 1;
  if ( ULongLongToULong(4LL * v11, (unsigned int *)&v10) >= 0
    && CTLocalAllocPolicy::Alloc(v10, (unsigned int)&v13, v8, v9) >= 0 )
  {
    if ( *((_DWORD *)this + 2) )
    {
      do
      {
        v4 = *(const unsigned __int8 **)(*((_DWORD *)this + 3) + 4 * v3);
        if ( v4 )
        {
          v5 = v13;
          do
          {
            v6 = CByteHashTable::_CalculateHashKey(this, &v4[*((_DWORD *)this + 6)], *((_DWORD *)v4 + 1), v11);
            v7 = (unsigned __int8 *)v4;
            v4 = *(const unsigned __int8 **)v4;
            *(_DWORD *)v7 = *(_DWORD *)(v5 + 4 * v6);
            *(_DWORD *)(v5 + 4 * v6) = v7;
          }
          while ( v4 );
          v3 = v12;
        }
        v12 = ++v3;
      }
      while ( v3 < *((_DWORD *)this + 2) );
    }
    LocalFree(*((HLOCAL *)this + 3));
    *((_DWORD *)this + 3) = v13;
    *((_DWORD *)this + 2) = v11;
  }
}
