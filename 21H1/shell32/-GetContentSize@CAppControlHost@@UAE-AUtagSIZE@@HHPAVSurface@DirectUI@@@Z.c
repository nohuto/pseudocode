/*
 * XREFs of ?GetContentSize@CAppControlHost@@UAE?AUtagSIZE@@HHPAVSurface@DirectUI@@@Z @ 0x698F07E0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

_DWORD *__thiscall CAppControlHost::GetContentSize(
        CAppControlHost *this,
        _DWORD *a2,
        int a3,
        struct DirectUI::Surface *a4,
        int a5)
{
  _DWORD v6[2]; // [esp+Ch] [ebp-Ch] BYREF

  v6[1] = 0;
  v6[0] = a3;
  *a2 = 0;
  a2[1] = 0;
  (*(void (__thiscall **)(_DWORD, _DWORD, _DWORD *, _DWORD *))(**((_DWORD **)this + 55) + 24))(
    *(_DWORD *)(**((_DWORD **)this + 55) + 24),
    *((_DWORD *)this + 55),
    a3 != -1 ? v6 : 0,
    a2);
  if ( a3 != -1 && *a2 > a3 )
    *a2 = a3;
  if ( a4 != (struct DirectUI::Surface *)-1 && a2[1] > (int)a4 )
    a2[1] = a4;
  return a2;
}
