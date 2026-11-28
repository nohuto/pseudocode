/*
 * XREFs of ?Notify@CDUISizerElement@@UAGJPBG@Z @ 0x698BB6A0
 * Callers:
 *     ?DUI_SendNotificationToUnknown@@YGXPAUIUnknown@@J@Z @ 0x698BB350 (-DUI_SendNotificationToUnknown@@YGXPAUIUnknown@@J@Z.c)
 * Callees:
 *     ?SaveToStream@CDUISizerElement@@QAEJXZ @ 0x698B7156 (-SaveToStream@CDUISizerElement@@QAEJXZ.c)
 *     ?_Render@CDUISizerElement@@AAEJXZ @ 0x698BBFAD (-_Render@CDUISizerElement@@AAEJXZ.c)
 *     ?_ReadVisibleFromPropBag@CDUISizerElement@@AAEJPAH@Z @ 0x698BC088 (-_ReadVisibleFromPropBag@CDUISizerElement@@AAEJPAH@Z.c)
 */

int __stdcall CDUISizerElement::Notify(CDUISizerElement *this, LPCWSTR pszStr1)
{
  int v3; // ebx
  int v4; // eax
  int v5; // [esp+8h] [ebp-4h] BYREF

  if ( *((_DWORD *)this + 18) && DirectUI::Element::GetRoot((CDUISizerElement *)((char *)this - 144)) )
  {
    if ( StrCmpICW(pszStr1, (LPCWSTR)this + 302) && StrCmpICW(pszStr1, (LPCWSTR)this + 1082) )
    {
      if ( !StrCmpICW(pszStr1, (LPCWSTR)this + 562)
        && CDUISizerElement::_ReadVisibleFromPropBag((CDUISizerElement *)((char *)this - 144), &v5) >= 0 )
      {
        if ( !*((_DWORD *)this + 11) )
          *((_DWORD *)this + 12) = 1;
        DisableAnimations();
        DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 17), v5 != 0);
        v3 = -3;
        if ( v5 )
          v4 = *((_DWORD *)this + 4);
        else
          v4 = -3;
        DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 17), v4);
        if ( v5 )
          v3 = *((_DWORD *)this + 3);
        DirectUI::Element::SetLayoutPos((CDUISizerElement *)((char *)this - 144), v3);
        EnableAnimations();
        CDUISizerElement::_Render((CDUISizerElement *)((char *)this - 144));
        CDUISizerElement::SaveToStream((CDUISizerElement *)((char *)this - 144));
      }
    }
    else
    {
      if ( !*((_DWORD *)this + 11) )
        *((_DWORD *)this + 12) = 1;
      CDUISizerElement::_Render((CDUISizerElement *)((char *)this - 144));
    }
  }
  return 0;
}
