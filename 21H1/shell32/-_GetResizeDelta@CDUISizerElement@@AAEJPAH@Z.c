/*
 * XREFs of ?_GetResizeDelta@CDUISizerElement@@AAEJPAH@Z @ 0x69CF136A
 * Callers:
 *     ?_AdjustTargetSize@CDUISizerElement@@AAEJXZ @ 0x69CF12A7 (-_AdjustTargetSize@CDUISizerElement@@AAEJXZ.c)
 * Callees:
 *     ?_GetLogicalContainerSize@CDUISizerElement@@AAEJPAH@Z @ 0x698BC1F0 (-_GetLogicalContainerSize@CDUISizerElement@@AAEJPAH@Z.c)
 *     ?GetSlidesUpAndDown@CDUISizerElement@@QAE_NXZ @ 0x698BC321 (-GetSlidesUpAndDown@CDUISizerElement@@QAE_NXZ.c)
 *     ?_ReadSizeFromPropBag@CDUISizerElement@@AAEJPAH@Z @ 0x698BED11 (-_ReadSizeFromPropBag@CDUISizerElement@@AAEJPAH@Z.c)
 */

HRESULT __thiscall CDUISizerElement::_GetResizeDelta(DirectUI::Element **this, int *a2)
{
  int v3; // ecx
  DirectUI::Element *v4; // edx
  HRESULT result; // eax
  int v6; // esi
  const struct tagSIZE *Extent; // ebx
  LONG cx; // ebx
  LONG v9; // ebx
  bool v10; // sf
  struct DirectUI::Value *v11; // [esp+4h] [ebp-10h] BYREF
  INT value; // [esp+8h] [ebp-Ch] BYREF
  HRESULT v13; // [esp+Ch] [ebp-8h]
  int v14; // [esp+10h] [ebp-4h] BYREF

  *a2 = 0;
  if ( CDUISizerElement::_GetLogicalContainerSize(this, &v14) < 0 )
    return -2147467259;
  v3 = v14;
  if ( v14 <= 0 )
    return -2147467259;
  v4 = this[44];
  result = 0;
  if ( v4 )
  {
    v6 = v14 - (_DWORD)v4;
    if ( this[56] && v6 > 0 )
    {
      result = CDUISizerElement::_ReadSizeFromPropBag(this[56], &value);
      v13 = result;
      if ( result < 0 )
        goto LABEL_14;
      Extent = DirectUI::Element::GetExtent(*((DirectUI::Element **)this[56] + 53), &v11);
      if ( CDUISizerElement::GetSlidesUpAndDown(this[56]) )
        Extent = (const struct tagSIZE *)((char *)Extent + 4);
      cx = Extent->cx;
      if ( !cx )
        cx = *((_DWORD *)this[56] + 43);
      DirectUI::Value::Release(v11);
      result = v13;
      if ( cx >= value )
      {
LABEL_14:
        v3 = v14;
      }
      else
      {
        v9 = cx - value;
        v10 = v9 + v6 < 0;
        v6 += v9;
        v3 = v14;
        if ( v10 )
          v6 = 0;
      }
    }
    *a2 = v6 - (_DWORD)this[46];
  }
  this[46] = 0;
  this[44] = (DirectUI::Element *)v3;
  return result;
}
