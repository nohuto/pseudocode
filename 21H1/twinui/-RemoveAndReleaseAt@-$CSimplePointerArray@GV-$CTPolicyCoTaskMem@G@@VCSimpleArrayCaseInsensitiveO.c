/*
 * XREFs of ?RemoveAndReleaseAt@?$CSimplePointerArray@GV?$CTPolicyCoTaskMem@G@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QAEJI@Z @ 0x102056ED
 * Callers:
 *     ?RemoveTemplateFromArray@TemplateDownloadHelpers@@YGJAAVCSimpleCaseInsensitiveOrdinalStringArray@@PBG@Z @ 0x102058B8 (-RemoveTemplateFromArray@TemplateDownloadHelpers@@YGJAAVCSimpleCaseInsensitiveOrdinalStringArray.c)
 * Callees:
 *     ?RemoveAt@?$CTSimpleArray@PAUIUnknown@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAUIUnknown@@@@V?$CSimpleArrayStandardCompareHelper@PAUIUnknown@@@@V?$CSimpleArrayStandardMergeHelper@PAUIUnknown@@@@@@QAEJI@Z @ 0x101D560B (-RemoveAt@-$CTSimpleArray@PAUIUnknown@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PAUIUnknown@@@@V-$CSimple.c)
 */

int __thiscall CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::RemoveAndReleaseAt(
        _DWORD *this,
        unsigned int a2)
{
  int v2; // esi
  void *v3; // edi
  void *v5; // [esp+8h] [ebp-4h]

  v2 = -2147316575;
  if ( a2 >= this[1] )
  {
    v3 = v5;
  }
  else
  {
    v2 = 0;
    v3 = *(void **)(*this + 4 * a2);
  }
  if ( v2 >= 0 )
  {
    v2 = CTSimpleArray<IUnknown *,4294967294,CTPolicyCoTaskMem<IUnknown *>,CSimpleArrayStandardCompareHelper<IUnknown *>,CSimpleArrayStandardMergeHelper<IUnknown *>>::RemoveAt(
           this,
           a2);
    if ( v2 >= 0 )
      CoTaskMemFree(v3);
  }
  return v2;
}
