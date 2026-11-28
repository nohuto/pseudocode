/*
 * XREFs of ?_AdjustTargetSize@CDUISizerElement@@AAEJXZ @ 0x69CF12A7
 * Callers:
 *     ?OnListenedPropertyChanged@CDUISizerElement@@UAEXPAVElement@DirectUI@@PBUPropertyInfo@3@HPAVValue@3@2@Z @ 0x698B9A00 (-OnListenedPropertyChanged@CDUISizerElement@@UAEXPAVElement@DirectUI@@PBUPropertyInfo@3@HPAVValu.c)
 * Callees:
 *     ?_WriteSizeToPropBag@CDUISizerElement@@AAEJH@Z @ 0x698B67D4 (-_WriteSizeToPropBag@CDUISizerElement@@AAEJH@Z.c)
 *     ?GetMinSize@CDUISizerElement@@QAEHXZ @ 0x698BC195 (-GetMinSize@CDUISizerElement@@QAEHXZ.c)
 *     ?_GetLogicalContainerSize@CDUISizerElement@@AAEJPAH@Z @ 0x698BC1F0 (-_GetLogicalContainerSize@CDUISizerElement@@AAEJPAH@Z.c)
 *     ?_ReadSizeFromPropBag@CDUISizerElement@@AAEJPAH@Z @ 0x698BED11 (-_ReadSizeFromPropBag@CDUISizerElement@@AAEJPAH@Z.c)
 *     ?_GetResizeDelta@CDUISizerElement@@AAEJPAH@Z @ 0x69CF136A (-_GetResizeDelta@CDUISizerElement@@AAEJPAH@Z.c)
 */

HRESULT __thiscall CDUISizerElement::_AdjustTargetSize(CDUISizerElement *this)
{
  HRESULT result; // eax
  int v3; // ebx
  int MinSize; // esi
  int v5; // ecx
  int v6; // eax
  HRESULT v7; // [esp+4h] [ebp-Ch]
  int v8; // [esp+8h] [ebp-8h] BYREF
  INT value; // [esp+Ch] [ebp-4h] BYREF

  result = CDUISizerElement::_GetResizeDelta(this, &v8);
  if ( result >= 0 )
  {
    v3 = v8;
    if ( v8 )
    {
      result = CDUISizerElement::_ReadSizeFromPropBag(this, &value);
      if ( result >= 0 )
      {
        MinSize = CDUISizerElement::GetMinSize(this);
        result = CDUISizerElement::_GetLogicalContainerSize((DirectUI::Element **)this, &v8);
        v7 = result;
        if ( result >= 0 )
        {
          if ( v3 >= 0 )
          {
            v5 = *((_DWORD *)this + 45);
            MinSize = value;
            if ( v5 )
            {
              v6 = v8;
              if ( v8 < v5 )
              {
LABEL_15:
                CDUISizerElement::_WriteSizeToPropBag(this, MinSize);
                result = v7;
                *((_DWORD *)this + 48) = 1;
                return result;
              }
              *((_DWORD *)this + 45) = 0;
              MinSize += v6 - v5;
            }
            else
            {
              MinSize = v3 + value;
            }
          }
          else if ( value + v3 > MinSize )
          {
            MinSize = value + v3;
          }
          else if ( !*((_DWORD *)this + 45) )
          {
            *((_DWORD *)this + 45) = MinSize + v8 - value - v3;
          }
          value = MinSize;
          goto LABEL_15;
        }
      }
    }
  }
  return result;
}
