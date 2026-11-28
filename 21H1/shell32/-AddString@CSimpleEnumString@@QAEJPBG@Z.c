/*
 * XREFs of ?AddString@CSimpleEnumString@@QAEJPBG@Z @ 0x69CF55B6
 * Callers:
 *     ?AddSid@CItemSidMapping@@QAEJPBGPAUIEnumString@@@Z @ 0x69B892D4 (-AddSid@CItemSidMapping@@QAEJPBGPAUIEnumString@@@Z.c)
 *     ?IsDifferentUserSidList@CItemSidMapping@@QAE_NPAUIPublishedItemDescription@@@Z @ 0x69B8BBE5 (-IsDifferentUserSidList@CItemSidMapping@@QAE_NPAUIPublishedItemDescription@@@Z.c)
 *     ?_EnumerateHomegroupSids@CWSDPublisher@@AAEJPAUIObjectArray@@IABU_GUID@@PAPAX@Z @ 0x69B8E279 (-_EnumerateHomegroupSids@CWSDPublisher@@AAEJPAUIObjectArray@@IABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAG@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@V?$CSimpleArrayStandardMergeHelper@PAG@@@@QAEJII@Z @ 0x69959406 (-_EnsureCapacity@-$CTSimpleArray@PAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@PAG@@VCSimpleArrayCaseInsens.c)
 *     ??$BinarySearchEx@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@?$CTSimpleFixedArray@PAGVCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QBEJABVCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@ABQAGPAI@Z @ 0x69B88CC5 (--$BinarySearchEx@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@-$CTSimpleFixedArray@.c)
 *     ?_MakeRoomAt@?$CTSimpleArray@PAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAG@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@V?$CSimpleArrayStandardMergeHelper@PAG@@@@QAEJI@Z @ 0x69B8F318 (-_MakeRoomAt@-$CTSimpleArray@PAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@PAG@@VCSimpleArrayCaseInsensitiv.c)
 */

int __thiscall CSimpleEnumString::AddString(CSimpleEnumString *this, const unsigned __int16 *a2)
{
  int v3; // ecx
  int v4; // edi
  _DWORD *v5; // esi
  int RoomAt; // eax
  void *v7; // ebx
  _DWORD *v8; // eax
  bool v9; // zf
  int v10; // eax
  int v11; // eax
  unsigned int v13; // [esp+Ch] [ebp-8h] BYREF
  LPVOID pv; // [esp+10h] [ebp-4h] BYREF

  pv = 0;
  v4 = _AllocStringWorker<CTCoAllocPolicy>(a2, wcslen(a2), (int)(a2 + 1), (char **)&pv);
  if ( v4 < 0 )
    return v4;
  v5 = (_DWORD *)((char *)this + 16);
  if ( *((_DWORD *)this + 2) )
  {
    CTSimpleFixedArray<unsigned short *,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::BinarySearchEx<CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>(
      (_DWORD *)this + 4,
      v3,
      (LPCWCH *)&pv,
      &v13);
    RoomAt = CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper,CSimpleArrayStandardMergeHelper<unsigned short *>>::_MakeRoomAt(
               (_DWORD *)this + 4,
               v13);
    v7 = pv;
    v4 = RoomAt;
    if ( RoomAt >= 0 )
    {
      v8 = (_DWORD *)(*v5 + 4 * v13);
      v9 = v8 == 0;
      goto LABEL_8;
    }
LABEL_11:
    CoTaskMemFree(v7);
    return v4;
  }
  v10 = *((_DWORD *)this + 5);
  v4 = 0;
  v7 = pv;
  if ( v10 == v5[3] )
  {
    v4 = CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper,CSimpleArrayStandardMergeHelper<unsigned short *>>::_EnsureCapacity(
           (int)v5,
           (int)pv,
           v10 + 1,
           v3);
    if ( v4 < 0 )
      goto LABEL_11;
  }
  ++v5[1];
  v11 = *v5 + 4 * v5[1];
  v9 = v11 == 4;
  v8 = (_DWORD *)(v11 - 4);
LABEL_8:
  if ( !v9 )
    *v8 = v7;
  if ( v4 < 0 )
    goto LABEL_11;
  return v4;
}
