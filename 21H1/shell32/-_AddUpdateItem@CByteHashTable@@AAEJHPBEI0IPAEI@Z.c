/*
 * XREFs of ?_AddUpdateItem@CByteHashTable@@AAEJHPBEI0IPAEI@Z @ 0x699574D1
 * Callers:
 *     ?_GetOrCreateFolderTypeDescription@@YGJU_GUID@@ABU1@PAPAX@Z @ 0x698B55C4 (-_GetOrCreateFolderTypeDescription@@YGJU_GUID@@ABU1@PAPAX@Z.c)
 *     ?_LookupForSet@@YGPAUFILECLASSENTRY@@PBG@Z @ 0x698DFEDB (-_LookupForSet@@YGPAUFILECLASSENTRY@@PBG@Z.c)
 *     ?_SetExtApproved@@YGXABU_GUID@@0W4ExtLoadPolicy@@@Z @ 0x6991CF5F (-_SetExtApproved@@YGXABU_GUID@@0W4ExtLoadPolicy@@@Z.c)
 *     ?EnsureEntry@CUrlCapabilityCache@@QAEJPBGAAVCSimpleCaseInsensitiveOrdinalStringArray@@_N@Z @ 0x69926471 (-EnsureEntry@CUrlCapabilityCache@@QAEJPBGAAVCSimpleCaseInsensitiveOrdinalStringArray@@_N@Z.c)
 *     ?AddCategory@CBaseCategorizer@@IAEJK@Z @ 0x69A8064D (-AddCategory@CBaseCategorizer@@IAEJK@Z.c)
 *     ?_AddCategory@CDetailCategorizer@@IAEJPBGABUtagPROPVARIANT@@PAK@Z @ 0x69A83D72 (-_AddCategory@CDetailCategorizer@@IAEJPBGABUtagPROPVARIANT@@PAK@Z.c)
 *     ?_AddCategoryForValue@CDetailCategorizer@@AAEJPBG0ABUtagPROPVARIANT@@PAK@Z @ 0x69A83EAC (-_AddCategoryForValue@CDetailCategorizer@@AAEJPBG0ABUtagPROPVARIANT@@PAK@Z.c)
 *     ?_AddCategoryEntry@CCategoryEnum@@AAEJPAUICategoryDescription@@@Z @ 0x69AC3A5B (-_AddCategoryEntry@CCategoryEnum@@AAEJPAUICategoryDescription@@@Z.c)
 *     ?_FolderFromPath@CBitBucket@@AAEJPBGABU_GUID@@PAPAX@Z @ 0x69AF5127 (-_FolderFromPath@CBitBucket@@AAEJPBGABU_GUID@@PAPAX@Z.c)
 *     ?GetNextIndex@CXmlIndexMap@@QAEJPBUXMLPROP_ITEM@@PAI@Z @ 0x69C4CD3B (-GetNextIndex@CXmlIndexMap@@QAEJPBUXMLPROP_ITEM@@PAI@Z.c)
 *     ?SetIndex@CXPContext@@QAEJPBUXMLPROP_ITEM@@I@Z @ 0x69C4EAC4 (-SetIndex@CXPContext@@QAEJPBUXMLPROP_ITEM@@I@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_GrowTable@CByteHashTable@@AAEXXZ @ 0x698B591C (-_GrowTable@CByteHashTable@@AAEXXZ.c)
 *     ?_GetValueWorker@CByteHashTable@@ABEJPAUBHASHENTRY@1@PAPAEPAHPAEI@Z @ 0x699576DA (-_GetValueWorker@CByteHashTable@@ABEJPAUBHASHENTRY@1@PAPAEPAHPAEI@Z.c)
 *     _memcmp @ 0x699A847B (_memcmp.c)
 *     _memcpy @ 0x699A8481 (_memcpy.c)
 */

int __userpurge CByteHashTable::_AddUpdateItem@<eax>(
        CByteHashTable *this@<ecx>,
        int a2@<ebx>,
        int a3,
        const unsigned __int8 *Src,
        unsigned int Size,
        const unsigned __int8 *Size_4,
        unsigned int a7,
        unsigned __int8 *a8,
        unsigned int a9)
{
  CByteHashTable *v9; // esi
  int ValueWorker; // edi
  unsigned int v11; // ebx
  unsigned int i; // edi
  unsigned int v13; // ecx
  struct CByteHashTable::BHASHENTRY *v14; // ebx
  _DWORD *v15; // eax
  int v17; // eax
  char *v18; // eax
  size_t v19; // [esp-14h] [ebp-2Ch]
  size_t v20; // [esp-8h] [ebp-20h]
  size_t v21; // [esp-8h] [ebp-20h]
  _DWORD *v22; // [esp+8h] [ebp-10h]
  int v23; // [esp+8h] [ebp-10h]
  unsigned int v25; // [esp+14h] [ebp-4h]

  v9 = this;
  ValueWorker = -2147467259;
  if ( !*((_DWORD *)this + 3) )
    return ValueWorker;
  HIDWORD(v20) = a2;
  if ( *(_DWORD *)this )
  {
    v13 = (*(int (__thiscall **)(_DWORD, const unsigned __int8 *, unsigned int, _DWORD))this)(
            *(_DWORD *)this,
            Src,
            Size,
            *((_DWORD *)this + 2));
    v25 = v13;
  }
  else
  {
    v11 = 314159269;
    if ( Size )
    {
      for ( i = 0; i < Size; ++i )
        v11 ^= (v11 >> 2) + 2080 * v11 + Src[i];
      v9 = this;
      ValueWorker = -2147467259;
    }
    v13 = (v11 & 0x7FFFFFFF) % *((_DWORD *)v9 + 2);
    v25 = v13;
  }
  v14 = *(struct CByteHashTable::BHASHENTRY **)(*((_DWORD *)v9 + 3) + 4 * v13);
  if ( !v14 )
    goto LABEL_9;
  v17 = *((_DWORD *)v9 + 6);
  v23 = v17;
  do
  {
    v18 = (char *)v14 + v17;
    if ( Size == *((_DWORD *)v14 + 1) )
    {
      LODWORD(v20) = Size;
      if ( !memcmp(Src, v18, v20) )
        break;
    }
    v14 = *(struct CByteHashTable::BHASHENTRY **)v14;
    v17 = v23;
  }
  while ( v14 );
  v9 = this;
  ValueWorker = -2147467259;
  if ( !v14 )
  {
    v13 = v25;
LABEL_9:
    if ( a7 == *((_DWORD *)v9 + 4) && v13 < *((_DWORD *)v9 + 2) )
    {
      LODWORD(v20) = Size + *((_DWORD *)v9 + 6);
      v15 = LocalAlloc(0x40u, v20);
      v22 = v15;
      if ( v15 )
      {
        v15[1] = Size;
        ValueWorker = 0;
        LODWORD(v21) = Size;
        memcpy((char *)v15 + *((_DWORD *)v9 + 6), Src, v21);
        LODWORD(v19) = *((_DWORD *)v9 + 4);
        memcpy((char *)v22 + *((_DWORD *)v9 + 5), Size_4, v19);
        *v22 = *(_DWORD *)(*((_DWORD *)v9 + 3) + 4 * v25);
        *(_DWORD *)(*((_DWORD *)v9 + 3) + 4 * v25) = v22;
        if ( ++*((_DWORD *)v9 + 1) > *((_DWORD *)v9 + 2) )
          CByteHashTable::_GrowTable(v9);
      }
      else
      {
        return -2147024882;
      }
    }
    return ValueWorker;
  }
  if ( !a3 )
  {
    ValueWorker = CByteHashTable::_GetValueWorker(this, v14, 0, (int *)v13, 0, a9);
    if ( ValueWorker >= 0 )
    {
      if ( a7 == *((_DWORD *)this + 4) )
      {
        LODWORD(v20) = *((_DWORD *)this + 4);
        ValueWorker = 0;
        memcpy((char *)v14 + *((_DWORD *)this + 5), Size_4, v20);
      }
      else
      {
        return -2147467259;
      }
    }
  }
  return ValueWorker;
}
