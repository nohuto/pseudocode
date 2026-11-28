/*
 * XREFs of ?OnRequestReposition@CIncludeInLibrary@@UAGJPBUtagRECT@@@Z @ 0x69C9A1E0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsBiDiLocale@@YGHK@Z @ 0x69964465 (-IsBiDiLocale@@YGHK@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CIncludeInLibrary::OnRequestReposition(CIncludeInLibrary *this, const struct tagRECT *a2)
{
  int v2; // esi
  LANGID ThreadUILanguage; // ax
  int v4; // eax
  int (__thiscall *v5)(_DWORD, _DWORD, LONG, LONG); // ecx
  tagRECT rc; // [esp+10h] [ebp-14h] BYREF

  rc = *a2;
  v2 = *((_DWORD *)this + 8);
  ThreadUILanguage = GetThreadUILanguage();
  if ( IsBiDiLocale((void *)ThreadUILanguage) || GetSystemMetrics(40) )
    v4 = a2->left + *((_DWORD *)this + 7) - a2->right;
  else
    v4 = *((_DWORD *)this + 5);
  OffsetRect(&rc, v4, v2);
  v5 = *(int (__thiscall **)(_DWORD, _DWORD, LONG, LONG))(**((_DWORD **)this + 10) + 96);
  return v5(v5, *((_DWORD *)this + 10), rc.left, rc.top);
}
