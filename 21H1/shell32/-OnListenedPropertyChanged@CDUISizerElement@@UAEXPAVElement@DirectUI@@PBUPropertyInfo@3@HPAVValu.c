/*
 * XREFs of ?OnListenedPropertyChanged@CDUISizerElement@@UAEXPAVElement@DirectUI@@PBUPropertyInfo@3@HPAVValue@3@2@Z @ 0x698B9A00
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?GetGrowTargetFirst@CDUISizerElement@@QAE_NXZ @ 0x698B6724 (-GetGrowTargetFirst@CDUISizerElement@@QAE_NXZ.c)
 *     ?IsEqual@PropNotify@DirectUI@@SG_NPBUPropertyInfo@2@H0@Z @ 0x698B9F6B (-IsEqual@PropNotify@DirectUI@@SG_NPBUPropertyInfo@2@H0@Z.c)
 *     ?_Render@CDUISizerElement@@AAEJXZ @ 0x698BBFAD (-_Render@CDUISizerElement@@AAEJXZ.c)
 *     ?_ReadVisibleFromPropBag@CDUISizerElement@@AAEJPAH@Z @ 0x698BC088 (-_ReadVisibleFromPropBag@CDUISizerElement@@AAEJPAH@Z.c)
 *     ?_AdjustTargetSize@CDUISizerElement@@AAEJXZ @ 0x69CF12A7 (-_AdjustTargetSize@CDUISizerElement@@AAEJXZ.c)
 */

void __userpurge CDUISizerElement::OnListenedPropertyChanged(
        CDUISizerElement *this@<ecx>,
        int a2@<ebx>,
        struct DirectUI::Element *a3,
        const struct DirectUI::PropertyInfo *a4,
        int a5,
        struct DirectUI::Value *a6,
        struct DirectUI::Value *a7)
{
  CDUISizerElement *v8; // ebx
  const struct DirectUI::PropertyInfo *v9; // eax
  int v10; // edi
  const struct DirectUI::PropertyInfo *v12; // [esp+0h] [ebp-Ch]
  int v13; // [esp+4h] [ebp-8h] BYREF
  void *ppvOut; // [esp+8h] [ebp-4h] BYREF

  if ( !*((_DWORD *)this + 17) )
    return;
  v8 = (CDUISizerElement *)((char *)this - 148);
  if ( !DirectUI::Element::GetRoot((CDUISizerElement *)((char *)this - 148)) )
    return;
  if ( DirectUI::Value::IsEqual(a6, a7) )
    return;
  v9 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::ExtentProp();
  if ( !DirectUI::PropNotify::IsEqual(v9, a2, v12) )
    return;
  if ( a3 != *((struct DirectUI::Element **)this + 17) )
  {
    if ( !*((_DWORD *)this + 18) || a3 != *((struct DirectUI::Element **)this + 18) )
      return;
LABEL_8:
    CDUISizerElement::_Render(v8);
    return;
  }
  if ( !CDUISizerElement::GetGrowTargetFirst((CDUISizerElement *)((char *)this - 148)) )
    goto LABEL_8;
  if ( CDUISizerElement::_ReadVisibleFromPropBag((CDUISizerElement *)((char *)this - 148), &v13) < 0 )
    goto LABEL_8;
  if ( !v13 )
    goto LABEL_8;
  if ( *((_DWORD *)this - 2) )
  {
    if ( IUnknown_QueryService(
           *((IUnknown **)this - 2),
           &_GUID_9ea5491c_89c8_4bef_93d3_7f665fb82a33,
           &_GUID_68a4fdba_a48a_4a86_a329_1b69b9b19e89,
           &ppvOut) >= 0 )
    {
      v10 = -((*(int (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 16))(
                *(_DWORD *)(*(_DWORD *)ppvOut + 16),
                ppvOut) != 0);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 8))(*(_DWORD *)(*(_DWORD *)ppvOut + 8), ppvOut);
      if ( v10 == -1 )
        goto LABEL_8;
    }
  }
  if ( CDUISizerElement::_AdjustTargetSize(v8) >= 0 )
    goto LABEL_8;
}
