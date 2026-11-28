/*
 * XREFs of _lambda_8e179a6bb476536d72e0fb0f6954da55_::operator() @ 0x69969E7E
 * Callers:
 *     ?_GetSetColorProp@CProperTreeHost@@AAEXPBUPropertyInfo@DirectUI@@PAUIVisualProperties@@W4VPCOLORFLAGS@@@Z @ 0x698C14E4 (-_GetSetColorProp@CProperTreeHost@@AAEXPBUPropertyInfo@DirectUI@@PAUIVisualProperties@@W4VPCOLOR.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x69A396A9 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

int __thiscall lambda_8e179a6bb476536d72e0fb0f6954da55_::operator()(COLORREF **this)
{
  HTHEME v2; // esi
  void *v3; // eax
  DWORD SysColor; // eax
  void *ThemeColor; // eax
  unsigned int v7; // [esp+0h] [ebp-30h]
  const char *v8; // [esp+4h] [ebp-2Ch]
  int v9; // [esp+8h] [ebp-28h]
  HRESULT (__stdcall *v10)(HTHEME); // [esp+14h] [ebp-1Ch] BYREF
  HTHEME v11; // [esp+18h] [ebp-18h] BYREF
  HTHEME v12; // [esp+1Ch] [ebp-14h]
  int v13; // [esp+2Ch] [ebp-4h]

  v2 = OpenThemeData((HWND)(*this)[62], L"ExplorerNavPane");
  v12 = v2;
  v13 = 0;
  if ( *this[1] == 1 )
  {
    if ( v2 )
    {
      ThemeColor = (void *)GetThemeColor(v2, 0, 0, 3803, this[2]);
      if ( (int)ThemeColor >= 0 )
        goto LABEL_16;
      wil::details::in1diag3::_Log_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\propertreehost.cpp",
        ThemeColor,
        v7,
        v8,
        v9);
      v2 = v12;
    }
    SysColor = GetSysColor(8);
    goto LABEL_12;
  }
  if ( *this[1] != 2 )
  {
    *(_BYTE *)this[3] = 0;
    goto LABEL_13;
  }
  if ( !v2 )
    goto LABEL_7;
  v3 = (void *)GetThemeColor(v2, 0, 0, 3802, this[2]);
  if ( (int)v3 < 0 )
  {
    wil::details::in1diag3::_Log_Hr((wil::details::in1diag3 *)"shell\\shell32\\propertreehost.cpp", v3, v7, v8, v9);
    v2 = v12;
LABEL_7:
    SysColor = GetSysColor(5);
LABEL_12:
    *this[2] = SysColor;
    goto LABEL_13;
  }
LABEL_16:
  v2 = v12;
LABEL_13:
  v13 = -1;
  if ( v2 )
  {
    v11 = v2;
    v10 = CloseThemeData;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v10, &v11);
  }
  return 0;
}
