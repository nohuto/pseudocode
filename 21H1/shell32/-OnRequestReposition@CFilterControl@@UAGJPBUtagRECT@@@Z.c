/*
 * XREFs of ?OnRequestReposition@CFilterControl@@UAGJPBUtagRECT@@@Z @ 0x69A53350
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsBiDiLocale@@YGHK@Z @ 0x69964465 (-IsBiDiLocale@@YGHK@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CFilterControl::OnRequestReposition(CFilterControl *this, const struct tagRECT *a2)
{
  int (__thiscall *v2)(_DWORD, _DWORD, _DWORD, const struct tagRECT *); // ecx
  int result; // eax
  int v4; // edi
  LANGID ThreadUILanguage; // ax
  int v6; // eax
  int (__thiscall *v7)(_DWORD, _DWORD, LONG, LONG); // ecx
  tagRECT rc; // [esp+Ch] [ebp-14h] BYREF

  v2 = *(int (__thiscall **)(_DWORD, _DWORD, _DWORD, const struct tagRECT *))(**((_DWORD **)this + 8) + 32);
  result = v2(v2, *((_DWORD *)this + 8), *((_DWORD *)this + 6), a2);
  if ( result < 0 )
  {
    rc = *a2;
    v4 = *((_DWORD *)this + 32);
    ThreadUILanguage = GetThreadUILanguage();
    if ( IsBiDiLocale((void *)ThreadUILanguage) )
      v6 = *((_DWORD *)this + 31) + a2->left - a2->right;
    else
      v6 = *((_DWORD *)this + 31);
    OffsetRect(&rc, v6, v4);
    v7 = *(int (__thiscall **)(_DWORD, _DWORD, LONG, LONG))(**((_DWORD **)this + 9) + 96);
    return v7(v7, *((_DWORD *)this + 9), rc.left, rc.top);
  }
  return result;
}
