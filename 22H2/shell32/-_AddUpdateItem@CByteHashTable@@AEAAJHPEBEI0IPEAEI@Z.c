/*
 * XREFs of ?_AddUpdateItem@CByteHashTable@@AEAAJHPEBEI0IPEAEI@Z @ 0x1800AFB60
 * Callers:
 *     ?_LookupForSet@@YAPEAUFILECLASSENTRY@@PEBG@Z @ 0x18001A0F0 (-_LookupForSet@@YAPEAUFILECLASSENTRY@@PEBG@Z.c)
 *     ?_SetExtApproved@@YAXAEBU_GUID@@0W4ExtLoadPolicy@@@Z @ 0x1800390D8 (-_SetExtApproved@@YAXAEBU_GUID@@0W4ExtLoadPolicy@@@Z.c)
 *     ?_GetOrCreateFolderTypeDescription@@YAJU_GUID@@AEBU1@PEAPEAX@Z @ 0x18004B800 (-_GetOrCreateFolderTypeDescription@@YAJU_GUID@@AEBU1@PEAPEAX@Z.c)
 *     ?EnsureEntry@CUrlCapabilityCache@@QEAAJPEBGAEAVCSimpleCaseInsensitiveOrdinalStringArray@@_N@Z @ 0x180068A60 (-EnsureEntry@CUrlCapabilityCache@@QEAAJPEBGAEAVCSimpleCaseInsensitiveOrdinalStringArray@@_N@Z.c)
 *     ?AddCategory@CBaseCategorizer@@IEAAJK@Z @ 0x18025F748 (-AddCategory@CBaseCategorizer@@IEAAJK@Z.c)
 *     ?AddPtr@?$CHashTable@UIUnknown@@G@@QEAAJPEBGPEAUIUnknown@@@Z @ 0x18025F828 (-AddPtr@-$CHashTable@UIUnknown@@G@@QEAAJPEBGPEAUIUnknown@@@Z.c)
 *     ?SetPtr@?$CHashTable@UICategoryDescription@@G@@QEAAJPEBGPEAUICategoryDescription@@PEAPEAU2@@Z @ 0x180263D28 (-SetPtr@-$CHashTable@UICategoryDescription@@G@@QEAAJPEBGPEAUICategoryDescription@@PEAPEAU2@@Z.c)
 *     ?_AddCategoryEntry@CCategoryEnum@@AEAAJPEAUICategoryDescription@@@Z @ 0x1802B3DAC (-_AddCategoryEntry@CCategoryEnum@@AEAAJPEAUICategoryDescription@@@Z.c)
 *     ?GetNextIndex@CXmlIndexMap@@QEAAJPEBUXMLPROP_ITEM@@PEAI@Z @ 0x1804B1B6C (-GetNextIndex@CXmlIndexMap@@QEAAJPEBUXMLPROP_ITEM@@PEAI@Z.c)
 *     ?SetIndex@CXPContext@@QEAAJPEBUXMLPROP_ITEM@@I@Z @ 0x1804B41DC (-SetIndex@CXPContext@@QEAAJPEBUXMLPROP_ITEM@@I@Z.c)
 * Callees:
 *     ?_GetValueWorker@CByteHashTable@@AEBAJPEAUBHASHENTRY@1@PEAPEAEPEAHPEAEI@Z @ 0x1800394D8 (-_GetValueWorker@CByteHashTable@@AEBAJPEAUBHASHENTRY@1@PEAPEAEPEAHPEAEI@Z.c)
 *     ?_GrowTable@CByteHashTable@@AEAAXXZ @ 0x1800AFCF4 (-_GrowTable@CByteHashTable@@AEAAXXZ.c)
 *     memcmp_0 @ 0x18015145B (memcmp_0.c)
 *     memcpy_0 @ 0x180151467 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CByteHashTable::_AddUpdateItem(
        CByteHashTable *this,
        int a2,
        const unsigned __int8 *a3,
        unsigned int a4,
        const unsigned __int8 *Src,
        unsigned int a6,
        unsigned __int8 *a7,
        unsigned int a8)
{
  size_t v9; // rbp
  int ValueWorker; // r13d
  unsigned int v12; // r10d
  unsigned __int64 v13; // r8
  unsigned int i; // eax
  int v15; // edx
  unsigned int v16; // esi
  __int64 v17; // r15
  __int64 *v18; // rdi
  _QWORD *v19; // rax
  _QWORD *v20; // rdi
  __int64 v22; // r12
  int *v23; // r9
  unsigned int v24; // eax
  size_t Size; // [rsp+28h] [rbp-30h]

  v9 = a4;
  ValueWorker = -2147467259;
  if ( *((_QWORD *)this + 2) )
  {
    v12 = *((_DWORD *)this + 3);
    if ( *(_QWORD *)this )
    {
      v16 = (*(__int64 (__fastcall **)(const unsigned __int8 *, _QWORD, _QWORD))this)(a3, a4, v12);
    }
    else
    {
      v13 = 0LL;
      for ( i = 314159269; v13 < a4; i ^= (i >> 2) + 2080 * i + v15 )
        v15 = a3[v13++];
      v16 = (i & 0x7FFFFFFF) % v12;
    }
    v17 = 8LL * v16;
    v18 = *(__int64 **)(v17 + *((_QWORD *)this + 2));
    if ( v18 )
    {
      v22 = *((unsigned int *)this + 8);
      while ( (_DWORD)v9 != *((_DWORD *)v18 + 2) || memcmp_0(a3, (char *)v18 + v22, v9) )
      {
        v18 = (__int64 *)*v18;
        if ( !v18 )
          goto LABEL_7;
      }
      if ( !a2 )
      {
        LODWORD(Size) = a8;
        ValueWorker = CByteHashTable::_GetValueWorker(
                        this,
                        (struct CByteHashTable::BHASHENTRY *)v18,
                        0LL,
                        v23,
                        0LL,
                        Size);
        if ( ValueWorker >= 0 )
        {
          v24 = *((_DWORD *)this + 6);
          if ( a6 == v24 )
          {
            ValueWorker = 0;
            memcpy_0((char *)v18 + *((unsigned int *)this + 7), Src, v24);
          }
          else
          {
            return (unsigned int)-2147467259;
          }
        }
      }
    }
    else
    {
LABEL_7:
      if ( a6 == *((_DWORD *)this + 6) && v16 < *((_DWORD *)this + 3) )
      {
        v19 = LocalAlloc(0x40u, (unsigned int)(v9 + *((_DWORD *)this + 8)));
        v20 = v19;
        if ( v19 )
        {
          *((_DWORD *)v19 + 2) = v9;
          ValueWorker = 0;
          memcpy_0((char *)v19 + *((unsigned int *)this + 8), a3, v9);
          memcpy_0((char *)v20 + *((unsigned int *)this + 7), Src, *((unsigned int *)this + 6));
          *v20 = *(_QWORD *)(v17 + *((_QWORD *)this + 2));
          *(_QWORD *)(v17 + *((_QWORD *)this + 2)) = v20;
          if ( ++*((_DWORD *)this + 2) > *((_DWORD *)this + 3) )
            CByteHashTable::_GrowTable(this);
        }
        else
        {
          return (unsigned int)-2147024882;
        }
      }
    }
  }
  return (unsigned int)ValueWorker;
}
