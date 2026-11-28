/*
 * XREFs of ?_CheckPaneVisibility@CDUISizerElement@@AAEXXZ @ 0x698B6C41
 * Callers:
 *     ?LayoutInitialized@CDUISizerElement@@UAGJXZ @ 0x698B6EA0 (-LayoutInitialized@CDUISizerElement@@UAGJXZ.c)
 * Callees:
 *     ?IUnknown_GetExplorerPaneState@@YGJPAUIUnknown@@U_GUID@@PAK@Z @ 0x698BA99E (-IUnknown_GetExplorerPaneState@@YGJPAUIUnknown@@U_GUID@@PAK@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CDUISizerElement::_CheckPaneVisibility(CDUISizerElement *this)
{
  _DWORD *v1; // ebx
  DirectUI::Value *Value; // esi
  const unsigned __int16 *String; // eax
  struct _GUID v4; // [esp-Ch] [ebp-34h]
  unsigned int *v5; // [esp+4h] [ebp-24h]
  struct IUnknown *v7; // [esp+14h] [ebp-14h] BYREF
  __int64 v8; // [esp+18h] [ebp-10h]
  int v9; // [esp+20h] [ebp-8h]

  v1 = (_DWORD *)((char *)this + 164);
  *((_DWORD *)this + 41) = 0;
  Value = DirectUI::Element::GetValue(this, (const struct DirectUI::PropertyInfo *)&off_69801920, 2, 0);
  if ( Value != (DirectUI::Value *)DirectUI::Value::GetUnset() )
  {
    String = DirectUI::Value::GetString(Value);
    if ( String )
    {
      if ( GUIDFromStringW(String, &v7) )
      {
        *(_QWORD *)&v4.Data1 = v8;
        *(_DWORD *)v4.Data4 = v9;
        IUnknown_GetExplorerPaneState(v7, v4, v5);
        if ( !*((_DWORD *)this + 52) && (*v1 & 0x10000) != 0 )
          *v1 = 0;
        *((_DWORD *)this + 52) = 0;
      }
    }
  }
  DirectUI::Value::Release(Value);
}
