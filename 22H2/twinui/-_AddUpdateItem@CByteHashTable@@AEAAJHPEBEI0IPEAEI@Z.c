/*
 * XREFs of ?_AddUpdateItem@CByteHashTable@@AEAAJHPEBEI0IPEAEI@Z @ 0x180303948
 * Callers:
 *     ?CacheCallbackForItem@CAppInstanceView@@UEAAJPEFBU_ITEMID_CHILD@@PEAUIStreamedFileDataRequestedCallback@@@Z @ 0x1802FA940 (-CacheCallbackForItem@CAppInstanceView@@UEAAJPEFBU_ITEMID_CHILD@@PEAUIStreamedFileDataRequestedC.c)
 *     ?AddPtr@?$CHashTable@XG@@QEAAJPEBGPEAX@Z @ 0x18030DA10 (-AddPtr@-$CHashTable@XG@@QEAAJPEBGPEAX@Z.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800959CC (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     memcpy_0 @ 0x1800BA4DF (memcpy_0.c)
 *     memset_0 @ 0x1800BA611 (memset_0.c)
 *     ?_GetValueWorker@CByteHashTable@@AEBAJPEAUBHASHENTRY@1@PEAPEAEPEAHPEAEI@Z @ 0x1803050E4 (-_GetValueWorker@CByteHashTable@@AEBAJPEAUBHASHENTRY@1@PEAPEAEPEAHPEAEI@Z.c)
 *     ?_GrowTable@CByteHashTable@@AEAAXXZ @ 0x180305130 (-_GrowTable@CByteHashTable@@AEAAXXZ.c)
 *     ?_LookupEntry@CByteHashTable@@AEBAPEAUBHASHENTRY@1@PEBEIPEAIPEAPEAU21@@Z @ 0x1803058E8 (-_LookupEntry@CByteHashTable@@AEBAPEAUBHASHENTRY@1@PEBEIPEAIPEAPEAU21@@Z.c)
 */

__int64 __fastcall CByteHashTable::_AddUpdateItem(
        CByteHashTable *this,
        int a2,
        const unsigned __int8 *a3,
        unsigned int a4,
        const unsigned __int8 *a5,
        unsigned int a6,
        unsigned __int8 *a7,
        size_t Size)
{
  unsigned __int8 *v8; // rbx
  const unsigned __int8 *v9; // rax
  int v11; // r14d
  size_t v13; // r15
  int ValueWorker; // esi
  struct CByteHashTable::BHASHENTRY *v15; // rax
  void *v16; // rcx
  unsigned __int8 **v17; // r8
  int *v18; // r9
  struct CByteHashTable::BHASHENTRY *v19; // rbp
  __int64 v20; // rbp
  unsigned __int8 *v21; // rbx
  size_t v23; // [rsp+28h] [rbp-30h]

  v8 = a7;
  v9 = a3;
  v11 = Size;
  v13 = a4;
  if ( a7 )
  {
    memset_0(a7, 0, (unsigned int)Size);
    v9 = a3;
  }
  ValueWorker = -2147467259;
  if ( *((_QWORD *)this + 2) )
  {
    v15 = CByteHashTable::_LookupEntry(this, v9, v13, &a6, 0LL);
    v19 = v15;
    if ( v15 )
    {
      if ( !a2 )
      {
        LODWORD(v23) = v11;
        ValueWorker = CByteHashTable::_GetValueWorker(this, v15, v17, v18, v8, v23);
        if ( ValueWorker >= 0 )
        {
          if ( *((_DWORD *)this + 6) == 8 )
          {
            ValueWorker = 0;
            *(_QWORD *)((char *)v19 + *((unsigned int *)this + 7)) = *(_QWORD *)a5;
          }
          else
          {
            return (unsigned int)-2147467259;
          }
        }
      }
    }
    else if ( *((_DWORD *)this + 6) == 8 )
    {
      v20 = a6;
      if ( a6 < *((_DWORD *)this + 3) )
      {
        ValueWorker = CTLocalAllocPolicy::Alloc(v16, 64, (unsigned int)(v13 + *((_DWORD *)this + 8)), (void **)&a7);
        if ( ValueWorker >= 0 )
        {
          v21 = a7;
          *((_DWORD *)a7 + 2) = v13;
          memcpy_0(&v21[*((unsigned int *)this + 8)], a3, v13);
          memcpy_0(&v21[*((unsigned int *)this + 7)], a5, *((unsigned int *)this + 6));
          *(_QWORD *)v21 = *(_QWORD *)(*((_QWORD *)this + 2) + 8 * v20);
          *(_QWORD *)(*((_QWORD *)this + 2) + 8 * v20) = v21;
          if ( ++*((_DWORD *)this + 2) > *((_DWORD *)this + 3) )
            CByteHashTable::_GrowTable(this);
        }
      }
    }
  }
  return (unsigned int)ValueWorker;
}
