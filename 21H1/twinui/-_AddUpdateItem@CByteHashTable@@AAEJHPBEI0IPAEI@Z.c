/*
 * XREFs of ?_AddUpdateItem@CByteHashTable@@AAEJHPBEI0IPAEI@Z @ 0x1030FF1D
 * Callers:
 *     ?CacheCallbackForItem@CAppInstanceView@@UAGJPBU_ITEMID_CHILD@@PAUIStreamedFileDataRequestedCallback@@@Z @ 0x10309120 (-CacheCallbackForItem@CAppInstanceView@@UAGJPBU_ITEMID_CHILD@@PAUIStreamedFileDataRequestedCallb.c)
 *     ?AddPtr@?$CHashTable@XG@@QAEJPBGPAX@Z @ 0x1031807D (-AddPtr@-$CHashTable@XG@@QAEJPBGPAX@Z.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x100AD22E (-Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     _memcpy @ 0x10127BE2 (_memcpy.c)
 *     _memset @ 0x10127BEE (_memset.c)
 *     ?_GetValueWorker@CByteHashTable@@ABEJPAUBHASHENTRY@1@PAPAEPAHPAEI@Z @ 0x10311035 (-_GetValueWorker@CByteHashTable@@ABEJPAUBHASHENTRY@1@PAPAEPAHPAEI@Z.c)
 *     ?_GrowTable@CByteHashTable@@AAEXXZ @ 0x10311071 (-_GrowTable@CByteHashTable@@AAEXXZ.c)
 *     ?_LookupEntry@CByteHashTable@@ABEPAUBHASHENTRY@1@PBEIPAIPAPAU21@@Z @ 0x103115D4 (-_LookupEntry@CByteHashTable@@ABEPAUBHASHENTRY@1@PBEIPAIPAPAU21@@Z.c)
 */

int __thiscall CByteHashTable::_AddUpdateItem(
        CByteHashTable *this,
        int a2,
        const unsigned __int8 *Src,
        unsigned int a4,
        const unsigned __int8 *a5,
        unsigned int a6,
        unsigned __int8 *a7,
        unsigned int Size)
{
  int ValueWorker; // ebx
  struct CByteHashTable::BHASHENTRY *v10; // eax
  unsigned __int8 **v11; // ecx
  _DWORD *v12; // esi
  unsigned int v13; // ecx
  size_t v15; // [esp-10h] [ebp-24h]
  size_t v16; // [esp-4h] [ebp-18h]
  size_t v17; // [esp-4h] [ebp-18h]
  void **v18; // [esp+4h] [ebp-10h]
  unsigned int v19; // [esp+Ch] [ebp-8h] BYREF
  unsigned int v20; // [esp+10h] [ebp-4h] BYREF

  if ( a7 )
  {
    LODWORD(v16) = Size;
    memset(a7, 0, v16);
  }
  ValueWorker = -2147467259;
  if ( *((_DWORD *)this + 3) )
  {
    v10 = CByteHashTable::_LookupEntry(this, Src, a4, &v20, 0);
    v19 = (unsigned int)v10;
    if ( v10 )
    {
      if ( !a2 )
      {
        ValueWorker = CByteHashTable::_GetValueWorker(this, v10, v11, (int *)v11, a7, Size);
        if ( ValueWorker >= 0 )
        {
          if ( *((_DWORD *)this + 4) == 4 )
          {
            ValueWorker = 0;
            *(_DWORD *)(v19 + *((_DWORD *)this + 5)) = *(_DWORD *)a5;
          }
          else
          {
            return -2147467259;
          }
        }
      }
    }
    else if ( *((_DWORD *)this + 4) == 4 && v20 < *((_DWORD *)this + 2) )
    {
      ValueWorker = CTLocalAllocPolicy::Alloc(64, (void *)(a4 + *((_DWORD *)this + 6)), &v19, HIDWORD(v16), v18);
      if ( ValueWorker >= 0 )
      {
        v12 = (_DWORD *)v19;
        LODWORD(v17) = a4;
        *(_DWORD *)(v19 + 4) = a4;
        memcpy((char *)v12 + *((_DWORD *)this + 6), Src, v17);
        LODWORD(v15) = *((_DWORD *)this + 4);
        memcpy((char *)v12 + *((_DWORD *)this + 5), a5, v15);
        v13 = v20;
        *v12 = *(_DWORD *)(*((_DWORD *)this + 3) + 4 * v20);
        *(_DWORD *)(*((_DWORD *)this + 3) + 4 * v13) = v12;
        if ( ++*((_DWORD *)this + 1) > *((_DWORD *)this + 2) )
          CByteHashTable::_GrowTable(this);
      }
    }
  }
  return ValueWorker;
}
