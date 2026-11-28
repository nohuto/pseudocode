/*
 * XREFs of ?_GrowTable@CByteHashTable@@AAEXXZ @ 0x10311071
 * Callers:
 *     ?_AddUpdateItem@CByteHashTable@@AAEJHPBEI0IPAEI@Z @ 0x1030FF1D (-_AddUpdateItem@CByteHashTable@@AAEJHPBEI0IPAEI@Z.c)
 * Callees:
 *     ?ULongLongToULong@@YGJ_KPAK@Z @ 0x100A7ACD (-ULongLongToULong@@YGJ_KPAK@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x100AD22E (-Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     ?_CalculateHashKey@CByteHashTable@@ABEIPBEII@Z @ 0x1031005A (-_CalculateHashKey@CByteHashTable@@ABEIPBEII@Z.c)
 */

void __thiscall CByteHashTable::_GrowTable(CByteHashTable *this)
{
  int v2; // eax
  unsigned int v3; // edi
  const unsigned __int8 *v4; // ebx
  unsigned int v5; // edi
  unsigned int v6; // eax
  unsigned __int8 *v7; // edx
  unsigned int *v8; // [esp+0h] [ebp-18h]
  unsigned int v9; // [esp+0h] [ebp-18h]
  void **v10; // [esp+4h] [ebp-14h]
  void *v11; // [esp+8h] [ebp-10h] BYREF
  unsigned int v12; // [esp+Ch] [ebp-Ch]
  int v13; // [esp+10h] [ebp-8h]
  unsigned int v14; // [esp+14h] [ebp-4h] BYREF

  v2 = *((_DWORD *)this + 2);
  v3 = 0;
  v13 = 0;
  v14 = 0;
  v12 = 2 * v2 - 1;
  if ( ULongLongToULong((int *)&v11, 4LL * v12, v8) >= 0 && CTLocalAllocPolicy::Alloc(64, v11, &v14, v9, v10) >= 0 )
  {
    if ( *((_DWORD *)this + 2) )
    {
      do
      {
        v4 = *(const unsigned __int8 **)(*((_DWORD *)this + 3) + 4 * v3);
        if ( v4 )
        {
          v5 = v14;
          do
          {
            v6 = CByteHashTable::_CalculateHashKey(this, &v4[*((_DWORD *)this + 6)], *((_DWORD *)v4 + 1), v12);
            v7 = (unsigned __int8 *)v4;
            v4 = *(const unsigned __int8 **)v4;
            *(_DWORD *)v7 = *(_DWORD *)(v5 + 4 * v6);
            *(_DWORD *)(v5 + 4 * v6) = v7;
          }
          while ( v4 );
          v3 = v13;
        }
        v13 = ++v3;
      }
      while ( v3 < *((_DWORD *)this + 2) );
    }
    LocalFree(*((HLOCAL *)this + 3));
    *((_DWORD *)this + 3) = v14;
    *((_DWORD *)this + 2) = v12;
  }
}
