/*
 * XREFs of ?_GetValue@CByteHashTable@@ABEJPBEIPAPAEPAHPAEH@Z @ 0x69957612
 * Callers:
 *     ?GetItemPtr@?$CHashTableOfStructs@UFILECLASSENTRY@@@@QBEJPBGPAPAUFILECLASSENTRY@@@Z @ 0x698DFFCD (-GetItemPtr@-$CHashTableOfStructs@UFILECLASSENTRY@@@@QBEJPBGPAPAUFILECLASSENTRY@@@Z.c)
 *     ?_GetExtApproved@@YGHABU_GUID@@0PAW4ExtLoadPolicy@@@Z @ 0x6991D16C (-_GetExtApproved@@YGHABU_GUID@@0PAW4ExtLoadPolicy@@@Z.c)
 *     ?EnsureEntry@CUrlCapabilityCache@@QAEJPBGAAVCSimpleCaseInsensitiveOrdinalStringArray@@_N@Z @ 0x69926471 (-EnsureEntry@CUrlCapabilityCache@@QAEJPBGAAVCSimpleCaseInsensitiveOrdinalStringArray@@_N@Z.c)
 *     ?AddCategory@CBaseCategorizer@@IAEJK@Z @ 0x69A8064D (-AddCategory@CBaseCategorizer@@IAEJK@Z.c)
 *     ?GetPtr@?$CHashTable@UICategoryDescription@@G@@QBEJPBGPAPAUICategoryDescription@@@Z @ 0x69A81A46 (-GetPtr@-$CHashTable@UICategoryDescription@@G@@QBEJPBGPAPAUICategoryDescription@@@Z.c)
 *     ?_CreateNonCategorizedItemsDPA@CCategoryEnum@@AAEJXZ @ 0x69AC40B3 (-_CreateNonCategorizedItemsDPA@CCategoryEnum@@AAEJXZ.c)
 *     ?_FolderFromPath@CBitBucket@@AAEJPBGABU_GUID@@PAPAX@Z @ 0x69AF5127 (-_FolderFromPath@CBitBucket@@AAEJPBGABU_GUID@@PAPAX@Z.c)
 *     ?GetCurrentIndex@CXmlIndexMap@@QAEJPBUXMLPROP_ITEM@@PAI@Z @ 0x69C4CA05 (-GetCurrentIndex@CXmlIndexMap@@QAEJPBUXMLPROP_ITEM@@PAI@Z.c)
 *     ?GetNextIndex@CXmlIndexMap@@QAEJPBUXMLPROP_ITEM@@PAI@Z @ 0x69C4CD3B (-GetNextIndex@CXmlIndexMap@@QAEJPBUXMLPROP_ITEM@@PAI@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_GetValueWorker@CByteHashTable@@ABEJPAUBHASHENTRY@1@PAPAEPAHPAEI@Z @ 0x699576DA (-_GetValueWorker@CByteHashTable@@ABEJPAUBHASHENTRY@1@PAPAEPAHPAEI@Z.c)
 *     ?CalculateZobelHash@@YGIPBXI@Z @ 0x69957EA5 (-CalculateZobelHash@@YGIPBXI@Z.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     _memcmp @ 0x699A847B (_memcmp.c)
 */

int __thiscall CByteHashTable::_GetValue(
        CByteHashTable *this,
        const unsigned __int8 *Buf1,
        unsigned int a3,
        unsigned __int8 **a4,
        int *a5,
        unsigned __int8 *a6,
        unsigned int Size)
{
  unsigned __int8 **v7; // ebx
  CByteHashTable *v8; // edi
  int v9; // esi
  unsigned int v10; // eax
  int *v11; // ecx
  struct CByteHashTable::BHASHENTRY *v12; // esi
  int v13; // eax
  char *v14; // eax
  size_t v16; // [esp-4h] [ebp-18h]
  unsigned int v17; // [esp+4h] [ebp-10h]
  int v19; // [esp+10h] [ebp-4h]

  v7 = a4;
  v8 = this;
  if ( a4 )
    *a4 = 0;
  if ( a6 )
  {
    LODWORD(v16) = Size;
    memset(a6, 0, v16);
  }
  v9 = *((_DWORD *)v8 + 3);
  if ( !v9 )
    return -2147467259;
  if ( *(_DWORD *)v8 )
  {
    v10 = (*(int (__thiscall **)(_DWORD, const unsigned __int8 *, unsigned int, _DWORD))v8)(
            *(_DWORD *)v8,
            Buf1,
            a3,
            *((_DWORD *)v8 + 2));
    v9 = *((_DWORD *)v8 + 3);
  }
  else
  {
    v10 = CalculateZobelHash((const void *)HIDWORD(v16), v17) % *((_DWORD *)v8 + 2);
  }
  v12 = *(struct CByteHashTable::BHASHENTRY **)(v9 + 4 * v10);
  if ( v12 )
  {
    v13 = *((_DWORD *)v8 + 6);
    v19 = v13;
    do
    {
      v14 = (char *)v12 + v13;
      if ( a3 == *((_DWORD *)v12 + 1) )
      {
        LODWORD(v16) = a3;
        if ( !memcmp(Buf1, v14, v16) )
          break;
      }
      v12 = *(struct CByteHashTable::BHASHENTRY **)v12;
      v13 = v19;
    }
    while ( v12 );
    v8 = this;
    v7 = a4;
  }
  return CByteHashTable::_GetValueWorker(v8, v12, v7, v11, a6, Size);
}
