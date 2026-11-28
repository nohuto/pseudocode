/*
 * XREFs of ?_GetEditText@CAutoComplete@@IEAAXXZ @ 0x1800F3448
 * Callers:
 *     ?_OnKeyDown@CAutoComplete@@IEAAH_K@Z @ 0x1800F2D28 (-_OnKeyDown@CAutoComplete@@IEAAH_K@Z.c)
 *     ?_StartCompletion@CAutoComplete@@IEAAXHH@Z @ 0x1800F2F90 (-_StartCompletion@CAutoComplete@@IEAAXHH@Z.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800560D0 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x1800BEAA0 (--$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     ?_RemoveCompletion@CAutoComplete@@IEAAXXZ @ 0x1800F35A4 (-_RemoveCompletion@CAutoComplete@@IEAAXXZ.c)
 *     ?SetStr@@YAHPEAPEAGPEBG@Z @ 0x1800F3FE8 (-SetStr@@YAHPEAPEAGPEBG@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 */

void __fastcall CAutoComplete::_GetEditText(CAutoComplete *this)
{
  OLECHAR *v2; // rcx
  UINT WindowTextLengthW; // esi
  UINT v4; // r14d
  bool v5; // bp
  UINT v6; // eax
  unsigned __int16 **v7; // rdi
  WCHAR *v8; // rdx
  OLECHAR *v9; // rcx
  _WORD *v10; // rcx
  char v11; // r9
  char *v12; // r8
  WPARAM wParam; // [rsp+20h] [rbp-38h] BYREF

  CAutoComplete::_RemoveCompletion(this);
  WindowTextLengthW = GetWindowTextLengthW(*((HWND *)this + 141));
  v4 = WindowTextLengthW;
  v5 = 0;
  wParam = 0LL;
  if ( *((_QWORD *)this + 172) )
  {
    SendMessageW(*((HWND *)this + 141), 0xB0u, (WPARAM)&wParam, (LPARAM)&wParam + 4);
    if ( (_DWORD)wParam != HIDWORD(wParam) )
      v5 = HIDWORD(wParam) == WindowTextLengthW;
    v2 = (OLECHAR *)*((_QWORD *)this + 173);
    if ( v2 )
      v6 = SysStringLen(v2);
    else
      v6 = 0;
    v4 = v6 + WindowTextLengthW;
  }
  v7 = (unsigned __int16 **)((char *)this + 1152);
  v8 = (WCHAR *)*((_QWORD *)this + 144);
  if ( v8 )
  {
    if ( *((_DWORD *)this + 290) <= v4 + 1 )
    {
      SetStr((unsigned __int16 **)this + 144, 0LL);
      v8 = (WCHAR *)*((_QWORD *)this + 144);
      *((_DWORD *)this + 290) = 0;
    }
    if ( v8 )
      goto LABEL_30;
  }
  *((_DWORD *)this + 290) = v4 + 1042;
  _AllocArray<unsigned short,CTLocalAllocPolicy>((__int64)v2, 64, v4 + 1042, (_QWORD *)this + 144);
  v8 = (WCHAR *)*((_QWORD *)this + 144);
  if ( v8 )
  {
LABEL_30:
    if ( !GetWindowTextW(*((HWND *)this + 141), v8, WindowTextLengthW + 1) )
      **v7 = 0;
    v9 = (OLECHAR *)*((_QWORD *)this + 173);
    if ( v9 && SysStringLen(v9) )
    {
      if ( v5 )
      {
        (*v7)[(int)wParam] = 0;
        WindowTextLengthW = wParam;
      }
      v10 = (_WORD *)*((_QWORD *)this + 173);
      v11 = 0;
      if ( *v10 == 32 && (!WindowTextLengthW || (*v7)[WindowTextLengthW - 1] == 32) )
        v11 = 1;
      v12 = (char *)(v10 + 1);
      if ( !v11 )
        v12 = (char *)*((_QWORD *)this + 173);
      StringCchCatW(*v7, *((unsigned int *)this + 290), v12);
    }
  }
  else
  {
    *((_DWORD *)this + 290) = 0;
  }
}
