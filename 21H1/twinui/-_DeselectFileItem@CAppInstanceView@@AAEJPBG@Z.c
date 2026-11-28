/*
 * XREFs of ?_DeselectFileItem@CAppInstanceView@@AAEJPBG@Z @ 0x10310122
 * Callers:
 *     ?SelectItem@CAppInstanceView@@UAGJPBU_ITEMID_CHILD@@I@Z @ 0x1030F2A0 (-SelectItem@CAppInstanceView@@UAGJPBU_ITEMID_CHILD@@I@Z.c)
 *     ?_OnItemActivated@CAppInstanceView@@AAEJPBGPAUIBindCtx@@W4TOUCHVIEW_VIEW_RESPONSE@@@Z @ 0x1031173C (-_OnItemActivated@CAppInstanceView@@AAEJPBGPAUIBindCtx@@W4TOUCHVIEW_VIEW_RESPONSE@@@Z.c)
 * Callees:
 *     ?RemoveAt@?$CTSimpleArray@UPickerItemSelected@CAppInstanceView@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UPickerItemSelected@CAppInstanceView@@@@V?$CSimpleArrayStandardCompareHelper@UPickerItemSelected@CAppInstanceView@@@@V?$CSimpleArrayStandardMergeHelper@UPickerItemSelected@CAppInstanceView@@@@@@QAEJI@Z @ 0x1030EB25 (-RemoveAt@-$CTSimpleArray@UPickerItemSelected@CAppInstanceView@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@.c)
 *     ?_IsFileItemSelected@CAppInstanceView@@AAE_NPBGPAI@Z @ 0x103112EF (-_IsFileItemSelected@CAppInstanceView@@AAE_NPBGPAI@Z.c)
 */

int __thiscall CAppInstanceView::_DeselectFileItem(CAppInstanceView *this, const WCHAR *lpString1)
{
  int v3; // esi
  unsigned int v5; // [esp+8h] [ebp-4h] BYREF

  v3 = 0;
  if ( CAppInstanceView::_IsFileItemSelected(this, lpString1, &v5) )
    return CTSimpleArray<CAppInstanceView::PickerItemSelected,4294967294,CTPolicyCoTaskMem<CAppInstanceView::PickerItemSelected>,CSimpleArrayStandardCompareHelper<CAppInstanceView::PickerItemSelected>,CSimpleArrayStandardMergeHelper<CAppInstanceView::PickerItemSelected>>::RemoveAt(
             (_DWORD *)this + 24,
             v5);
  return v3;
}
