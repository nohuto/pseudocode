/*
 * XREFs of ?CSimpleEnumString_CreateInstance@@YGJHPAPAVCSimpleEnumString@@@Z @ 0x69CF566B
 * Callers:
 *     ?Initialize@CItemSidMapping@@QAEJPAUIShellItem@@@Z @ 0x69B8B894 (-Initialize@CItemSidMapping@@QAEJPAUIShellItem@@@Z.c)
 *     ?IsDifferentUserSidList@CItemSidMapping@@QAE_NPAUIPublishedItemDescription@@@Z @ 0x69B8BBE5 (-IsDifferentUserSidList@CItemSidMapping@@QAE_NPAUIPublishedItemDescription@@@Z.c)
 *     ?_EnumerateHomegroupSids@CWSDPublisher@@AAEJPAUIObjectArray@@IABU_GUID@@PAPAX@Z @ 0x69B8E279 (-_EnumerateHomegroupSids@CWSDPublisher@@AAEJPAUIObjectArray@@IABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAG@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@V?$CSimpleArrayStandardMergeHelper@PAG@@@@QAEJII@Z @ 0x69959406 (-_EnsureCapacity@-$CTSimpleArray@PAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@PAG@@VCSimpleArrayCaseInsens.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

int __fastcall CSimpleEnumString_CreateInstance(int a1, _DWORD *a2)
{
  _DWORD *v4; // edi
  int v5; // ebx

  *a2 = 0;
  v4 = operator new(0x20u);
  if ( v4 )
  {
    *v4 = &CSimpleEnumString::`vftable';
    v4[1] = 1;
    v4[2] = a1;
    v4[3] = 0;
    v4[4] = 0;
    v4[5] = 0;
    v4[6] = 0;
    v4[7] = 0;
  }
  else
  {
    v4 = 0;
  }
  if ( !v4 )
    return -2147024882;
  v5 = CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper,CSimpleArrayStandardMergeHelper<unsigned short *>>::_EnsureCapacity(
         (int)(v4 + 4),
         a1,
         5u,
         (int)std::nothrow);
  if ( v5 >= 0 )
  {
    *a2 = v4;
    (*(void (__thiscall **)(_DWORD, _DWORD *))(*v4 + 4))(*(_DWORD *)(*v4 + 4), v4);
  }
  (*(void (__thiscall **)(_DWORD, _DWORD *))(*v4 + 8))(*(_DWORD *)(*v4 + 8), v4);
  return v5;
}
