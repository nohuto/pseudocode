/*
 * XREFs of ?_ComputeBoundedSize@CDUISizerElement@@AAEHH@Z @ 0x698BABA5
 * Callers:
 *     ?_UpdateButton@CProperTreeModuleInner@@AAEXXZ @ 0x698B63E6 (-_UpdateButton@CProperTreeModuleInner@@AAEXXZ.c)
 *     ?Notify@CProperTreeModuleInner@@UAGJPBG@Z @ 0x698BBBD0 (-Notify@CProperTreeModuleInner@@UAGJPBG@Z.c)
 *     ?_Render@CDUISizerElement@@AAEJXZ @ 0x698BBFAD (-_Render@CDUISizerElement@@AAEJXZ.c)
 *     ?OnInput@CDUISizerElement@@UAEXPAUInputEvent@DirectUI@@@Z @ 0x69CF1180 (-OnInput@CDUISizerElement@@UAEXPAUInputEvent@DirectUI@@@Z.c)
 * Callees:
 *     ??1ValueRef@@QAE@XZ @ 0x698BACA9 (--1ValueRef@@QAE@XZ.c)
 *     ?_ReadVisibleFromPropBag@CDUISizerElement@@AAEJPAH@Z @ 0x698BC088 (-_ReadVisibleFromPropBag@CDUISizerElement@@AAEJPAH@Z.c)
 *     ?GetMinSize@CDUISizerElement@@QAEHXZ @ 0x698BC195 (-GetMinSize@CDUISizerElement@@QAEHXZ.c)
 *     ?_ReadMaxxedOutFromPropBag@CDUISizerElement@@AAEJPAH@Z @ 0x698BC1C1 (-_ReadMaxxedOutFromPropBag@CDUISizerElement@@AAEJPAH@Z.c)
 *     ?_GetLogicalContainerSize@CDUISizerElement@@AAEJPAH@Z @ 0x698BC1F0 (-_GetLogicalContainerSize@CDUISizerElement@@AAEJPAH@Z.c)
 */

int __thiscall CDUISizerElement::_ComputeBoundedSize(CDUISizerElement *this, int a2)
{
  int v3; // edi
  int v4; // ebx
  DirectUI::Value *Value; // esi
  CDUISizerElement *v6; // esi
  DirectUI::Element *v7; // ecx
  const struct tagSIZE *Extent; // eax
  int LogicalContainerSize; // eax
  int v10; // ecx
  int v11; // eax
  BOOL v13; // [esp+Ch] [ebp-20h]
  BOOL v14; // [esp+10h] [ebp-1Ch]
  int v15; // [esp+14h] [ebp-18h] BYREF
  int v16; // [esp+18h] [ebp-14h] BYREF
  CDUISizerElement *v17; // [esp+1Ch] [ebp-10h] BYREF
  int Int; // [esp+20h] [ebp-Ch]
  int v19; // [esp+24h] [ebp-8h] BYREF
  int MinSize; // [esp+28h] [ebp-4h]

  v17 = this;
  CDUISizerElement::_ReadMaxxedOutFromPropBag(this, &v16);
  v3 = 0x7FFFFFFF;
  if ( !v16 )
    v3 = a2;
  v4 = 0;
  Value = DirectUI::Element::GetValue(this, (const struct DirectUI::PropertyInfo *)&off_698019E4, 2, 0);
  Int = DirectUI::Value::GetInt(Value);
  DirectUI::Value::Release(Value);
  v6 = v17;
  v14 = Int != -1;
  MinSize = CDUISizerElement::GetMinSize(v17);
  v13 = MinSize != -1;
  if ( CDUISizerElement::_ReadVisibleFromPropBag(v6, &v15) >= 0 && !v15 )
    return 0;
  v7 = (DirectUI::Element *)*((_DWORD *)v6 + 54);
  v17 = 0;
  Extent = DirectUI::Element::GetExtent(v7, &v17);
  v19 = -1;
  if ( v14 && (Extent->cx || Extent->cy) )
  {
    LogicalContainerSize = CDUISizerElement::_GetLogicalContainerSize(v6, &v19);
    v10 = MinSize;
    if ( LogicalContainerSize >= 0 )
    {
      v11 = v19 - Int;
      if ( v19 - Int < 0 || v11 < MinSize )
      {
        v3 = 0;
        v4 = 1;
      }
      else if ( v3 >= v11 )
      {
        v3 = v19 - Int;
      }
    }
  }
  else
  {
    v10 = MinSize;
  }
  if ( v13 && !v4 && v10 > v3 )
    v3 = v10;
  ValueRef::~ValueRef((ValueRef *)&v17);
  return v3;
}
