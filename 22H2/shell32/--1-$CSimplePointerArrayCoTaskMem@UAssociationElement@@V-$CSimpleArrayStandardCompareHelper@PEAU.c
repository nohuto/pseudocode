/*
 * XREFs of ??1?$CSimplePointerArrayCoTaskMem@UAssociationElement@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationElement@@@@@@QEAA@XZ @ 0x18008F904
 * Callers:
 *     ?SetAssocationfromAssociationsXml@@YAJPEAUIStream@@PEBGPEAPEAG@Z @ 0x18008F674 (-SetAssocationfromAssociationsXml@@YAJPEAUIStream@@PEBGPEAPEAG@Z.c)
 *     _SetAssocationfromAssociationsXml_::_1_::dtor$0 @ 0x180160C98 (_SetAssocationfromAssociationsXml_--_1_--dtor$0.c)
 *     ?ApplyDefaultAssociationsXml@@YAJPEAUIStream@@_NW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x18041141C (-ApplyDefaultAssociationsXml@@YAJPEAUIStream@@_NW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 *     _ApplyDefaultAssociationsXml_::_1_::dtor$0 @ 0x1804116E3 (_ApplyDefaultAssociationsXml_--_1_--dtor$0.c)
 *     _ExportDefaultAssociationsXml_::_1_::dtor$1 @ 0x18041233E (_ExportDefaultAssociationsXml_--_1_--dtor$1.c)
 *     ?_ReapplyUserAssociationsXml@@YAJPEAUIStream@@W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x180413540 (-_ReapplyUserAssociationsXml@@YAJPEAUIStream@@W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 *     __ReapplyUserAssociationsXml_::_1_::dtor$0 @ 0x1804138A5 (__ReapplyUserAssociationsXml_--_1_--dtor$0.c)
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@PEAUIImeCompatibleChangedSink@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIImeCompatibleChangedSink@@@@@@QEAAXXZ @ 0x18008F95C (-RemoveAll@-$CTSimpleArray@PEAUIImeCompatibleChangedSink@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUII.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CSimplePointerArrayCoTaskMem<AssociationElement,CSimpleArrayStandardCompareHelper<AssociationElement *>>::~CSimplePointerArrayCoTaskMem<AssociationElement,CSimpleArrayStandardCompareHelper<AssociationElement *>>(
        _QWORD *a1)
{
  unsigned __int64 i; // rdi

  for ( i = 0LL; i < a1[1]; ++i )
    CoTaskMemFree(*(LPVOID *)(*a1 + 8 * i));
  CTSimpleArray<IImeCompatibleChangedSink *,4294967294,CTPolicyCoTaskMem<IImeCompatibleChangedSink *>,CSimpleArrayStandardCompareHelper<IImeCompatibleChangedSink *>,CSimpleArrayStandardMergeHelper<IImeCompatibleChangedSink *>>::RemoveAll(a1);
  return CTSimpleArray<IImeCompatibleChangedSink *,4294967294,CTPolicyCoTaskMem<IImeCompatibleChangedSink *>,CSimpleArrayStandardCompareHelper<IImeCompatibleChangedSink *>,CSimpleArrayStandardMergeHelper<IImeCompatibleChangedSink *>>::RemoveAll(a1);
}
