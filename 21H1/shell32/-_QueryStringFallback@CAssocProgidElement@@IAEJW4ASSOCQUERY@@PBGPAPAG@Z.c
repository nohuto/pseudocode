/*
 * XREFs of ?_QueryStringFallback@CAssocProgidElement@@IAEJW4ASSOCQUERY@@PBGPAPAG@Z @ 0x6991C76C
 * Callers:
 *     ?QueryString@CAssocProgidElement@@MAGJW4ASSOCQUERY@@PBGPAPAG@Z @ 0x6991C5E0 (-QueryString@CAssocProgidElement@@MAGJW4ASSOCQUERY@@PBGPAPAG@Z.c)
 *     ?QueryStringNoDelegate@CAssocProgidElement@@UAEJW4ASSOCQUERY@@PBGPAPAG@Z @ 0x69A6F400 (-QueryStringNoDelegate@CAssocProgidElement@@UAEJW4ASSOCQUERY@@PBGPAPAG@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ?QueryString@CAssocShellElement@@UAGJW4ASSOCQUERY@@PBGPAPAG@Z @ 0x6991C820 (-QueryString@CAssocShellElement@@UAGJW4ASSOCQUERY@@PBGPAPAG@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     CAssocElement::_QueryKeyValAny__lambda_40794e27487022245bc95bb9bf69ce57___ @ 0x69988535 (CAssocElement--_QueryKeyValAny__lambda_40794e27487022245bc95bb9bf69ce57___.c)
 *     ?IsUrlProtocol@@YGHPBG@Z @ 0x69A6EAC6 (-IsUrlProtocol@@YGHPBG@Z.c)
 */

int __thiscall CAssocProgidElement::_QueryStringFallback(int this, int a2, int a3, char **a4)
{
  int v5; // edi
  int v6; // ecx
  const unsigned __int16 *v7; // esi
  unsigned int v8; // kr04_4
  int v11; // eax
  unsigned int v12; // kr00_4
  int v13; // [esp-18h] [ebp-130h]
  int v14; // [esp-14h] [ebp-12Ch]
  int v15; // [esp-10h] [ebp-128h]
  const unsigned __int16 *v16; // [esp+0h] [ebp-118h]
  _DWORD v17[2]; // [esp+Ch] [ebp-10Ch] BYREF
  WCHAR sz[128]; // [esp+14h] [ebp-104h] BYREF

  *a4 = 0;
  v5 = -2147024894;
  if ( a2 < 0 && *(_DWORD *)(this + 168) )
  {
    v17[0] = this;
    v17[1] = a4;
    return CAssocElement::_QueryKeyValAny__lambda_40794e27487022245bc95bb9bf69ce57___(v13, v14, v15, a2, a3, v17);
  }
  v6 = *(_DWORD *)(this + 12);
  if ( v6 )
  {
    switch ( a2 )
    {
      case 458753:
        if ( CompareStringOrdinal((LPCWCH)(this + 180), -1, L"Undecided", -1, 1) == 2 )
          return v5;
        return CAssocShellElement::QueryString(this + 4, 33619975, L"open", a4);
      case 458756:
        v7 = (const unsigned __int16 *)(this + 180);
        if ( *v7 )
        {
          v8 = wcslen(v7);
          return _AllocStringWorker<CTCoAllocPolicy>(v7, v8, v8, a4);
        }
        break;
      case 458757:
        return (*(int (__thiscall **)(_DWORD, int, const WCHAR *, const HKEY__ *, char **))(*(_DWORD *)v6 + 16))(
                 *(_DWORD *)(*(_DWORD *)v6 + 16),
                 v6,
                 L"Application",
                 &stru_69846488,
                 a4);
      case 1507328:
        return (*(int (__thiscall **)(_DWORD, int, _DWORD, _DWORD, char **))(*(_DWORD *)v6 + 16))(
                 *(_DWORD *)(*(_DWORD *)v6 + 16),
                 v6,
                 0,
                 0,
                 a4);
      case 33619996:
        v11 = *(_DWORD *)(this + 176);
        if ( (v11 & 8) != 0 )
          return _AllocStringWorker<CTCoAllocPolicy>(L"file:", 5u, v6, a4);
        if ( (v11 & 4) != 0 && !*(_BYTE *)(this + 700) || (v11 & 2) == 0 && IsUrlProtocol(v16) )
        {
          StringCchPrintfW(sz, 0x80u, L"%s:", *(_DWORD *)(this + 24));
          CharLowerW(sz);
          v12 = wcslen(sz);
          return _AllocStringWorker<CTCoAllocPolicy>(sz, v12, v12, a4);
        }
        break;
      default:
        return v5;
    }
  }
  return v5;
}
