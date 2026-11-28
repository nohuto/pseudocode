/*
 * XREFs of ?v_DrawContent@CHyperlinkPropertyControl@@EAEJPAUHDC__@@PAUtagRECT@@HH@Z @ 0x69B0FBD0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?PropCtrlToDrawTextFlags@@YGIHPAUHDC__@@@Z @ 0x698BD0F6 (-PropCtrlToDrawTextFlags@@YGIHPAUHDC__@@@Z.c)
 *     ?_EnsureMarkup@CHyperlinkPropertyControl@@AAEJXZ @ 0x69B0E5BB (-_EnsureMarkup@CHyperlinkPropertyControl@@AAEJXZ.c)
 *     ?_GetUnderlineFont@CHyperlinkPropertyControl@@AAEPAUHFONT__@@PAU2@@Z @ 0x69B0E97D (-_GetUnderlineFont@CHyperlinkPropertyControl@@AAEPAUHFONT__@@PAU2@@Z.c)
 */

int __thiscall CHyperlinkPropertyControl::v_DrawContent(
        CHyperlinkPropertyControl *this,
        HDC hdc,
        struct tagRECT *a3,
        char a4,
        int a5)
{
  int v6; // esi
  HFONT CurrentObject; // esi
  CHyperlinkPropertyControl *v8; // ecx
  HFONT UnderlineFont; // eax
  HFONT v10; // ebx
  unsigned int v11; // edx
  int (__thiscall *v12)(_DWORD, _DWORD, HDC, struct tagRECT *); // ecx

  v6 = CHyperlinkPropertyControl::_EnsureMarkup((HFONT)this);
  if ( v6 >= 0 )
  {
    CurrentObject = (HFONT)GetCurrentObject(hdc, 6u);
    UnderlineFont = CHyperlinkPropertyControl::_GetUnderlineFont(v8, CurrentObject);
    v10 = UnderlineFont;
    if ( !UnderlineFont )
      UnderlineFont = CurrentObject;
    v6 = (*(int (__stdcall **)(_DWORD, HFONT, HFONT))(**((_DWORD **)this + 56) + 28))(
           *((_DWORD *)this + 56),
           CurrentObject,
           UnderlineFont);
    if ( v6 >= 0 )
    {
      if ( (a4 & 0x10) != 0 )
        v11 = 43536;
      else
        v11 = PropCtrlToDrawTextFlags(*((_DWORD *)this + 20), hdc) | 0x8800;
      if ( a5 )
        v11 |= 0x400u;
      v6 = (*(int (__thiscall **)(_DWORD, _DWORD, unsigned int))(**((_DWORD **)this + 56) + 52))(
             *(_DWORD *)(**((_DWORD **)this + 56) + 52),
             *((_DWORD *)this + 56),
             v11);
      if ( v6 >= 0 )
      {
        v12 = *(int (__thiscall **)(_DWORD, _DWORD, HDC, struct tagRECT *))(**((_DWORD **)this + 56) + 72);
        v6 = v12(v12, *((_DWORD *)this + 56), hdc, a3);
      }
    }
    if ( v10 )
      DeleteObject(v10);
  }
  return v6;
}
