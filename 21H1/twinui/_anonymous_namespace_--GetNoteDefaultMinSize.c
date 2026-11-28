/*
 * XREFs of _anonymous_namespace_::GetNoteDefaultMinSize @ 0x102E18B0
 * Callers:
 *     _anonymous_namespace_::GetNoteMinSize @ 0x102E1952 (_anonymous_namespace_--GetNoteMinSize.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _anonymous_namespace_::ConvertInchSizeToPixelSize @ 0x102E088B (_anonymous_namespace_--ConvertInchSizeToPixelSize.c)
 *     _anonymous_namespace_::WindowFromViewWrapper @ 0x102F0647 (_anonymous_namespace_--WindowFromViewWrapper.c)
 */

LONG anonymous_namespace_::GetNoteDefaultMinSize()
{
  HWND v0; // ecx
  POINT v2; // [esp+1Ch] [ebp-1Ch] BYREF
  tagRECT Rect; // [esp+24h] [ebp-14h] BYREF

  v2.x = 0;
  v2.y = 0;
  v0 = (HWND)anonymous_namespace_::WindowFromViewWrapper();
  if ( v0 )
  {
    memset(&Rect, 0, sizeof(Rect));
    if ( GetWindowRect(v0, &Rect) )
    {
      v2.x = Rect.left;
      v2.y = Rect.top;
    }
  }
  Rect.left = 0;
  Rect.top = 0;
  if ( anonymous_namespace_::ConvertInchSizeToPixelSize(&v2, &Rect.left, 1.5, 1.5) )
    return 350;
  else
    return Rect.left;
}
