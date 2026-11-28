/*
 * XREFs of ?EnsureEntry@CUrlCapabilityCache@@QAEJPBGAAVCSimpleCaseInsensitiveOrdinalStringArray@@_N@Z @ 0x69926471
 * Callers:
 *     ?EnumerateCapableUrlHandlers@CProgidArray@@QAEXPBG@Z @ 0x69907DB1 (-EnumerateCapableUrlHandlers@CProgidArray@@QAEXPBG@Z.c)
 *     ?RefreshUrlCapabilityCache@@YGXPBG@Z @ 0x69C0DE03 (-RefreshUrlCapabilityCache@@YGXPBG@Z.c)
 * Callees:
 *     ?_SizeOfString@@YGIPBG@Z @ 0x699266AA (-_SizeOfString@@YGIPBG@Z.c)
 *     ?RemoveAndReleaseAll@?$CSimplePointerArray@GV?$CTPolicyCoTaskMem@G@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QAEXXZ @ 0x69926960 (-RemoveAndReleaseAll@-$CSimplePointerArray@GV-$CTPolicyCoTaskMem@G@@VCSimpleArrayCaseInsensitive.c)
 *     ?_AddUpdateItem@CByteHashTable@@AAEJHPBEI0IPAEI@Z @ 0x699574D1 (-_AddUpdateItem@CByteHashTable@@AAEJHPBEI0IPAEI@Z.c)
 *     ?_GetValue@CByteHashTable@@ABEJPBEIPAPAEPAHPAEH@Z @ 0x69957612 (-_GetValue@CByteHashTable@@ABEJPBEIPAPAEPAHPAEH@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAG@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@V?$CSimpleArrayStandardMergeHelper@PAG@@@@QAEJII@Z @ 0x69959406 (-_EnsureCapacity@-$CTSimpleArray@PAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@PAG@@VCSimpleArrayCaseInsens.c)
 *     ?CopyProgIds@AssocCapabilityEntry@@QAEJAAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z @ 0x6996408E (-CopyProgIds@AssocCapabilityEntry@@QAEJAAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z.c)
 *     ?Create@CByteHashTable@@QAEJIIIIP6GIPBEII@Z@Z @ 0x6996480D (-Create@CByteHashTable@@QAEJIIIIP6GIPBEII@Z@Z.c)
 *     ?IsRegisteredProtocol@@YG_NPBG@Z @ 0x6996797C (-IsRegisteredProtocol@@YG_NPBG@Z.c)
 *     ??_G?$CHashTableOfStructs@UHandlerClsidAndFlags@@@@QAEPAXI@Z @ 0x69968C3E (--_G-$CHashTableOfStructs@UHandlerClsidAndFlags@@@@QAEPAXI@Z.c)
 *     _EnumerateCapableProtocolProgIds@8 @ 0x69969074 (_EnumerateCapableProtocolProgIds@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??_GAssocCapabilityEntry@@QAEPAXI@Z @ 0x69C0DDA6 (--_GAssocCapabilityEntry@@QAEPAXI@Z.c)
 */

HRESULT __thiscall CUrlCapabilityCache::EnsureEntry(
        CUrlCapabilityCache *this,
        unsigned __int8 *Src,
        struct CSimpleCaseInsensitiveOrdinalStringArray *a3,
        bool a4)
{
  LPCRITICAL_SECTION v4; // ebx
  const unsigned __int8 *v5; // esi
  CByteHashTable *v6; // eax
  HRESULT updated; // esi
  void *SpinCount; // ecx
  unsigned int v9; // eax
  int v10; // ecx
  AssocCapabilityEntry *v11; // eax
  AssocCapabilityEntry *v12; // ebx
  unsigned int v13; // eax
  unsigned __int8 *v14; // ecx
  unsigned int v15; // ecx
  unsigned int v16; // eax
  LPWSTR v17; // ebx
  int v18; // eax
  int v19; // ecx
  int v20; // eax
  LPWSTR *v21; // ecx
  const unsigned __int16 *v23; // [esp+0h] [ebp-24h]
  const unsigned __int16 *v24; // [esp+0h] [ebp-24h]
  LPCRITICAL_SECTION lpCriticalSection; // [esp+Ch] [ebp-18h]
  int Value; // [esp+10h] [ebp-14h]
  unsigned __int8 v27[4]; // [esp+18h] [ebp-Ch] BYREF
  LPWSTR ppwsz; // [esp+1Ch] [ebp-8h] BYREF

  v4 = g_pUrlCapabilityCache;
  v5 = Src;
  lpCriticalSection = g_pUrlCapabilityCache;
  if ( *((_DWORD *)a3 + 1) )
    CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::RemoveAndReleaseAll(a3);
  EnterCriticalSection(v4);
  Value = SHGlobalCounterGetValue(GLOBALCOUNTER_QUERYASSOCIATIONS);
  if ( !LODWORD(v4->SpinCount) )
  {
    v6 = (CByteHashTable *)operator new(0x20u, (const struct std::nothrow_t *)&std::nothrow);
    if ( v6 )
    {
      *(_DWORD *)v6 = 0;
      *((_DWORD *)v6 + 1) = 0;
      *((_DWORD *)v6 + 2) = 0;
      *((_DWORD *)v6 + 3) = 0;
      *((_DWORD *)v6 + 4) = 0;
      *((_DWORD *)v6 + 5) = 0;
      *((_DWORD *)v6 + 6) = 0;
      *((_DWORD *)v6 + 7) = 0;
    }
    else
    {
      v6 = 0;
    }
    LODWORD(v4->SpinCount) = v6;
    if ( !v6 )
      goto LABEL_18;
    updated = CByteHashTable::Create(v6, 0x1Fu, 4u, 2u, 0, 0);
    if ( updated < 0 )
    {
      SpinCount = (void *)v4->SpinCount;
      if ( SpinCount )
        CHashTableOfStructs<HandlerClsidAndFlags>::`scalar deleting destructor'(SpinCount, v4->SpinCount);
      LODWORD(v4->SpinCount) = 0;
      goto LABEL_39;
    }
    v5 = Src;
  }
  v9 = _SizeOfString(v23);
  if ( CByteHashTable::_GetValue(
         (CByteHashTable *)v4->SpinCount,
         v5,
         v9,
         0,
         (int *)&ppwsz,
         (unsigned __int8 *)&ppwsz,
         4) < 0 )
  {
    v11 = (AssocCapabilityEntry *)operator new(0x14u, (const struct std::nothrow_t *)&std::nothrow);
    v12 = v11;
    *(_DWORD *)v27 = v11;
    if ( v11 )
    {
      *(_DWORD *)v11 = Value - 1;
      *((_DWORD *)v11 + 1) = 0;
      *((_DWORD *)v11 + 2) = 0;
      *((_DWORD *)v11 + 3) = 0;
      *((_DWORD *)v11 + 4) = 0;
    }
    else
    {
      v12 = 0;
    }
    if ( !v12 )
    {
LABEL_18:
      updated = -2147024882;
      goto LABEL_39;
    }
    *(_DWORD *)v27 = v12;
    v13 = _SizeOfString(v24);
    updated = CByteHashTable::_AddUpdateItem(
                (CByteHashTable *)lpCriticalSection->SpinCount,
                1,
                v5,
                v13,
                v27,
                4u,
                v14,
                0);
    if ( updated < 0 )
    {
      AssocCapabilityEntry::`scalar deleting destructor'(v12, v15);
    }
    else
    {
      v16 = _SizeOfString(v24);
      updated = CByteHashTable::_GetValue(
                  (CByteHashTable *)lpCriticalSection->SpinCount,
                  Src,
                  v16,
                  0,
                  (int *)&ppwsz,
                  (unsigned __int8 *)&ppwsz,
                  4);
    }
    if ( updated < 0 )
      goto LABEL_39;
    v5 = Src;
  }
  v17 = ppwsz;
  if ( *(_DWORD *)ppwsz != Value || a4 )
  {
    CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::RemoveAndReleaseAll(ppwsz + 2);
    if ( IsRegisteredProtocol(v24) )
      EnumerateCapableProtocolProgIds(v5, v17 + 2);
    *(_DWORD *)v17 = Value;
  }
  v18 = 0x7FFFFFFF;
  if ( *((_DWORD *)v17 + 2) <= 0x7FFFFFFFu )
    v18 = *((_DWORD *)v17 + 2);
  updated = CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper,CSimpleArrayStandardMergeHelper<unsigned short *>>::_EnsureCapacity(
              a3,
              v18 + 1,
              v10);
  if ( updated >= 0 )
  {
    updated = SHStrDupW((LPCWSTR)Src, &ppwsz);
    if ( updated >= 0 )
    {
      v20 = *((_DWORD *)a3 + 1);
      if ( v20 == *((_DWORD *)a3 + 3)
        && (updated = CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper,CSimpleArrayStandardMergeHelper<unsigned short *>>::_EnsureCapacity(
                        a3,
                        v20 + 1,
                        v19),
            updated < 0) )
      {
        CoTaskMemFree(ppwsz);
      }
      else
      {
        v21 = (LPWSTR *)(*(_DWORD *)a3 + 4 * (*((_DWORD *)a3 + 1))++);
        if ( v21 )
          *v21 = ppwsz;
        updated = AssocCapabilityEntry::CopyProgIds((AssocCapabilityEntry *)v17, a3);
      }
    }
  }
LABEL_39:
  LeaveCriticalSection(lpCriticalSection);
  return updated;
}
