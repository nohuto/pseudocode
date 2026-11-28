/*
 * XREFs of ?_UpdateLayoutPos@CPreviewThumbnail@@AAEJXZ @ 0x698B41E9
 * Callers:
 *     ?LayoutInitialized@CPreviewThumbnail@@UAGJXZ @ 0x698B41D0 (-LayoutInitialized@CPreviewThumbnail@@UAGJXZ.c)
 *     ?Notify@CPreviewThumbnail@@UAGJPBG@Z @ 0x698BBA60 (-Notify@CPreviewThumbnail@@UAGJPBG@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?GetFixedThumbSize@CPreviewThumbnail@@QAEHXZ @ 0x698B419C (-GetFixedThumbSize@CPreviewThumbnail@@QAEHXZ.c)
 *     ?GetMaxThumbSize@CPreviewThumbnail@@QAEHXZ @ 0x698B4304 (-GetMaxThumbSize@CPreviewThumbnail@@QAEHXZ.c)
 *     ?GetVertical@CPreviewThumbnail@@QAE_NXZ @ 0x698B4888 (-GetVertical@CPreviewThumbnail@@QAE_NXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __thiscall CPreviewThumbnail::_UpdateLayoutPos(IUnknown **this)
{
  HRESULT v2; // edi
  BOOL v3; // ebx
  const WCHAR *String; // eax
  int FixedThumbSize; // eax
  DirectUI::Element *v6; // ecx
  int v8; // eax
  int v9; // eax
  int v10; // [esp-4h] [ebp-1Ch]
  DirectUI::Value *v11; // [esp+8h] [ebp-10h]
  int MaxThumbSize; // [esp+8h] [ebp-10h]
  void *ppvOut; // [esp+Ch] [ebp-Ch] BYREF
  BOOL value; // [esp+10h] [ebp-8h] BYREF

  v2 = IUnknown_QueryService(
         this[35],
         (const GUID *const)&SID_PerLayoutPropertyBag,
         &_GUID_55272a00_42cb_11ce_8135_00aa004bb851,
         &ppvOut);
  if ( v2 >= 0 )
  {
    v3 = 0;
    v11 = DirectUI::Element::GetValue((DirectUI::Element *)this, CPreviewThumbnail::HidePropertyProp, 2, 0);
    String = DirectUI::Value::GetString(v11);
    if ( String && PSPropertyBag_ReadBOOL((IPropertyBag *)ppvOut, String, &value) >= 0 )
      v3 = value;
    DirectUI::Value::Release(v11);
    MaxThumbSize = CPreviewThumbnail::GetMaxThumbSize((CPreviewThumbnail *)this);
    FixedThumbSize = CPreviewThumbnail::GetFixedThumbSize((CPreviewThumbnail *)this);
    if ( v3 )
    {
      v10 = -3;
    }
    else
    {
      if ( FixedThumbSize == -1 )
      {
        v6 = (DirectUI::Element *)this;
        if ( MaxThumbSize != -1 )
        {
          if ( CPreviewThumbnail::GetVertical((CPreviewThumbnail *)this) )
          {
            DirectUI::Element::SetLayoutPos((DirectUI::Element *)this, 1);
            v9 = CPreviewThumbnail::GetMaxThumbSize((CPreviewThumbnail *)this);
            DirectUI::Element::SetWidth((DirectUI::Element *)this, v9);
            DirectUI::Element::RemoveLocalValue(
              (DirectUI::Element *)this,
              (const struct DirectUI::PropertyInfo *(__stdcall *)())DirectUI::Element::HeightProp);
            goto LABEL_11;
          }
          DirectUI::Element::SetLayoutPos((DirectUI::Element *)this, 0);
          v8 = CPreviewThumbnail::GetMaxThumbSize((CPreviewThumbnail *)this);
          DirectUI::Element::SetHeight((DirectUI::Element *)this, v8);
LABEL_10:
          DirectUI::Element::RemoveLocalValue(
            (DirectUI::Element *)this,
            (const struct DirectUI::PropertyInfo *(__stdcall *)())DirectUI::Element::WidthProp);
LABEL_11:
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 8))(*(_DWORD *)(*(_DWORD *)ppvOut + 8), ppvOut);
          return v2;
        }
        v10 = 4;
LABEL_9:
        DirectUI::Element::SetLayoutPos(v6, v10);
        DirectUI::Element::RemoveLocalValue(
          (DirectUI::Element *)this,
          (const struct DirectUI::PropertyInfo *(__stdcall *)())DirectUI::Element::HeightProp);
        goto LABEL_10;
      }
      v10 = 1;
    }
    v6 = (DirectUI::Element *)this;
    goto LABEL_9;
  }
  return v2;
}
