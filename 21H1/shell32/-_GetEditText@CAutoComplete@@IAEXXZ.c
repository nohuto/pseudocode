/*
 * XREFs of ?_GetEditText@CAutoComplete@@IAEXXZ @ 0x698EECB1
 * Callers:
 *     ?_OnKeyDown@CAutoComplete@@IAEHI@Z @ 0x698C1A1A (-_OnKeyDown@CAutoComplete@@IAEHI@Z.c)
 *     ?_StartCompletion@CAutoComplete@@IAEXHH@Z @ 0x698EEBBB (-_StartCompletion@CAutoComplete@@IAEXHH@Z.c)
 * Callees:
 *     ?SetStr@@YGHPAPAGPBG@Z @ 0x698C2216 (-SetStr@@YGHPAPAGPBG@Z.c)
 *     ?_RemoveCompletion@CAutoComplete@@IAEXXZ @ 0x698EED9D (-_RemoveCompletion@CAutoComplete@@IAEXXZ.c)
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YGJPAXKIPAPAG@Z @ 0x699060AC (--$_AllocArray@GVCTLocalAllocPolicy@@@@YGJPAXKIPAPAG@Z.c)
 *     ?StringCchCatW@@YGJPAGIPBG@Z @ 0x6992F410 (-StringCchCatW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CAutoComplete::_GetEditText(CAutoComplete *this)
{
  int WindowTextLengthW; // eax
  int v3; // ebx
  UINT v4; // eax
  _WORD **v5; // edi
  WCHAR *v6; // ecx
  unsigned __int16 *v7; // ecx
  WPARAM v8; // [esp-8h] [ebp-28h]
  LPARAM v9; // [esp+0h] [ebp-20h]
  int v10; // [esp+Ch] [ebp-14h]
  bool v11; // [esp+13h] [ebp-Dh]
  WPARAM wParam; // [esp+14h] [ebp-Ch] BYREF

  CAutoComplete::_RemoveCompletion(this);
  WindowTextLengthW = GetWindowTextLengthW(*((HWND *)this + 271));
  v3 = WindowTextLengthW;
  v10 = WindowTextLengthW;
  v11 = 0;
  wParam = 0LL;
  if ( *((_DWORD *)this + 311) )
  {
    HIDWORD(v8) = (char *)&wParam + 4;
    LODWORD(v8) = &wParam;
    SendMessageW(*((HWND *)this + 271), 0xB0u, v8, v9);
    if ( (_DWORD)wParam != HIDWORD(wParam) )
      v11 = HIDWORD(wParam) == v3;
    v4 = *((_DWORD *)this + 312);
    if ( v4 )
      v4 = SysStringLen(*((BSTR *)this + 312));
    WindowTextLengthW = v3 + v4;
    v10 = WindowTextLengthW;
  }
  v5 = (_WORD **)((char *)this + 1096);
  v6 = (WCHAR *)*((_DWORD *)this + 274);
  if ( v6 )
  {
    if ( *((_DWORD *)this + 275) <= (unsigned int)(WindowTextLengthW + 1) )
    {
      SetStr((volatile __int32 *)this + 274, 0);
      *((_DWORD *)this + 275) = 0;
      v6 = (WCHAR *)*((_DWORD *)this + 274);
    }
    if ( v6 )
      goto LABEL_28;
  }
  *((_DWORD *)this + 275) = v10 + 1042;
  _AllocArray<unsigned short,CTLocalAllocPolicy>(v10 + 1042, (char *)this + 1096);
  v6 = (WCHAR *)*((_DWORD *)this + 274);
  if ( v6 )
  {
LABEL_28:
    if ( !GetWindowTextW(*((HWND *)this + 271), v6, v3 + 1) )
      **v5 = 0;
    if ( *((_DWORD *)this + 312) && SysStringLen(*((BSTR *)this + 312)) )
    {
      if ( v11 )
      {
        (*v5)[(_DWORD)wParam] = 0;
        v3 = wParam;
      }
      v7 = (unsigned __int16 *)*((_DWORD *)this + 312);
      if ( *v7 == 32 && (!v3 || (*v5)[v3 - 1] == 32) )
        ++v7;
      StringCchCatW(v7, v9, (const unsigned __int16 *)HIDWORD(v9));
    }
  }
  else
  {
    *((_DWORD *)this + 275) = 0;
  }
}
