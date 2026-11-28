/*
 * XREFs of ?InvokeDefaultAction@CHyperlinkPropertyControl@@UAGJXZ @ 0x69B0D700
 * Callers:
 *     ?InvokeDefaultAction@CHyperlinkPropertyControl@@W3AGJXZ @ 0x699ACA80 (-InvokeDefaultAction@CHyperlinkPropertyControl@@W3AGJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_EnsureMarkup@CHyperlinkPropertyControl@@AAEJXZ @ 0x69B0E5BB (-_EnsureMarkup@CHyperlinkPropertyControl@@AAEJXZ.c)
 */

int __stdcall CHyperlinkPropertyControl::InvokeDefaultAction(CHyperlinkPropertyControl *this)
{
  int result; // eax
  int v2; // ecx
  int (__thiscall *v3)(_DWORD, _DWORD, unsigned int *); // ecx
  int v4; // [esp+4h] [ebp-210h] BYREF
  unsigned int v5[130]; // [esp+8h] [ebp-20Ch] BYREF

  result = -2147467259;
  if ( *((_DWORD *)this + 2) )
  {
    result = CHyperlinkPropertyControl::_EnsureMarkup((HFONT)this - 8);
    if ( result >= 0 )
    {
      v2 = *((_DWORD *)this + 48);
      v4 = 260;
      result = (*(int (__thiscall **)(_DWORD, int, _DWORD, int, unsigned int *, int *))(*(_DWORD *)v2 + 48))(
                 *(_DWORD *)(*(_DWORD *)v2 + 48),
                 v2,
                 0,
                 1,
                 v5,
                 &v4);
      if ( result >= 0 )
      {
        v3 = *(int (__thiscall **)(_DWORD, _DWORD, unsigned int *))(**((_DWORD **)this + 2) + 36);
        return v3(v3, *((_DWORD *)this + 2), v5);
      }
    }
  }
  return result;
}
