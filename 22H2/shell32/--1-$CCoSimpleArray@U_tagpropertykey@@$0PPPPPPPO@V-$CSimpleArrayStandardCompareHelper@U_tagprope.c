/*
 * XREFs of ??1?$CCoSimpleArray@U_tagpropertykey@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@U_tagpropertykey@@@@@@QEAA@XZ @ 0x1802A353C
 * Callers:
 *     ?ApplyPrependDefaultTaskbarLayout@CPinnedList@@UEAAJXZ @ 0x1801346E0 (-ApplyPrependDefaultTaskbarLayout@CPinnedList@@UEAAJXZ.c)
 *     _CPinnedList::ApplyPrependDefaultTaskbarLayout_::_1_::dtor$1 @ 0x1801349B5 (_CPinnedList--ApplyPrependDefaultTaskbarLayout_--_1_--dtor$1.c)
 *     _CPinnedList::ApplyInPlaceTaskbarLayout_::_1_::dtor$1 @ 0x180161CAF (_CPinnedList--ApplyInPlaceTaskbarLayout_--_1_--dtor$1.c)
 *     __GetPropertyStore_::_1_::dtor$0 @ 0x1802A4B8C (__GetPropertyStore_--_1_--dtor$0.c)
 *     _CSimpleItemResources::EnumResources_::_1_::dtor$0 @ 0x1802C97A6 (_CSimpleItemResources--EnumResources_--_1_--dtor$0.c)
 *     _CPinnedList::ApplyReorderTaskbarLayout_::_1_::dtor$1 @ 0x1804934F1 (_CPinnedList--ApplyReorderTaskbarLayout_--_1_--dtor$1.c)
 *     _CRecycleBinBase::Compact_::_1_::dtor$0 @ 0x1804B9DF4 (_CRecycleBinBase--Compact_--_1_--dtor$0.c)
 *     _CAutoColorization::_ComputeColorAlgorithm_::_1_::dtor$0 @ 0x180502664 (_CAutoColorization--_ComputeColorAlgorithm_--_1_--dtor$0.c)
 *     _CAutoColorization::_ComputeImageColorizationColor_::_1_::dtor$0 @ 0x180502B89 (_CAutoColorization--_ComputeImageColorizationColor_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall CCoSimpleArray<_tagpropertykey,4294967294,CSimpleArrayStandardCompareHelper<_tagpropertykey>>::~CCoSimpleArray<_tagpropertykey,4294967294,CSimpleArrayStandardCompareHelper<_tagpropertykey>>(
        __int64 a1)
{
  void *v2; // rcx

  v2 = *(void **)a1;
  if ( v2 )
  {
    CoTaskMemFree(v2);
    *(_QWORD *)a1 = 0LL;
  }
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
}
