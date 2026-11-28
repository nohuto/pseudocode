/*
 * XREFs of ?ParseFromOutsideSource@CShellUrl@@UAGJPBGK@Z @ 0x69B44E50
 * Callers:
 *     ?AsyncParse@CShellUrl@@QAEXPAVCAsyncParseInitData@@@Z @ 0x69B442BD (-AsyncParse@CShellUrl@@QAEXPAVCAsyncParseInitData@@@Z.c)
 *     ?Expand@CACLIShellFolder@@UAGJPBG@Z @ 0x69B54D30 (-Expand@CACLIShellFolder@@UAGJPBG@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Reset@CShellUrl@@QAEJXZ @ 0x698F3AF0 (-Reset@CShellUrl@@QAEJXZ.c)
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YGJPAXKIPAPAG@Z @ 0x699060AC (--$_AllocArray@GVCTLocalAllocPolicy@@@@YGJPAXKIPAPAG@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     _Str_SetPtrW@8 @ 0x6995D8C0 (_Str_SetPtrW@8.c)
 *     _GetUrlSchemeW@4 @ 0x6996BD02 (_GetUrlSchemeW@4.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?PathGetComputerName@@YGJPBG0PAGI@Z @ 0x69AD60B1 (-PathGetComputerName@@YGJPBG0PAGI@Z.c)
 *     ?_CanContinue@CShellUrl@@AAEJXZ @ 0x69B4571F (-_CanContinue@CShellUrl@@AAEJXZ.c)
 *     ?_CanUseAdvParsing@CShellUrl@@AAEHXZ @ 0x69B4573B (-_CanUseAdvParsing@CShellUrl@@AAEHXZ.c)
 *     ?_ParseCurrentDir@CShellUrl@@AAEJPBGPAHK@Z @ 0x69B45F33 (-_ParseCurrentDir@CShellUrl@@AAEJPBGPAHK@Z.c)
 *     ?_ParseCurrentDriveRoot@CShellUrl@@AAEJPBGK@Z @ 0x69B45F6B (-_ParseCurrentDriveRoot@CShellUrl@@AAEJPBGK@Z.c)
 *     ?_ParseDesktop@CShellUrl@@AAEJPBGK@Z @ 0x69B4601A (-_ParseDesktop@CShellUrl@@AAEJPBGK@Z.c)
 *     ?_ParseDosAppPath@CShellUrl@@AAEJPBGK@Z @ 0x69B460BB (-_ParseDosAppPath@CShellUrl@@AAEJPBGK@Z.c)
 *     ?_ParseDrive@CShellUrl@@AAEJPBG@Z @ 0x69B460F6 (-_ParseDrive@CShellUrl@@AAEJPBG@Z.c)
 *     ?_ParseQuickParse@CShellUrl@@AAEJPBGK@Z @ 0x69B465CA (-_ParseQuickParse@CShellUrl@@AAEJPBGK@Z.c)
 *     ?_ParseShellPath@CShellUrl@@AAEJPBGPAHK@Z @ 0x69B467AF (-_ParseShellPath@CShellUrl@@AAEJPBGPAHK@Z.c)
 *     ?_ParseUNC@CShellUrl@@AAEJPBGPAHKH@Z @ 0x69B46815 (-_ParseUNC@CShellUrl@@AAEJPBGPAHKH@Z.c)
 *     ?_ParseURLFromOutsideSource@CShellUrl@@AAEJKW4PURLFOSFLAGS@@PBGPAGPAKPAH@Z @ 0x69B46889 (-_ParseURLFromOutsideSource@CShellUrl@@AAEJKW4PURLFOSFLAGS@@PBGPAGPAKPAH@Z.c)
 *     ?_ParseVirtualNamespace@CShellUrl@@AAEJPBGK@Z @ 0x69B469C0 (-_ParseVirtualNamespace@CShellUrl@@AAEJPBGK@Z.c)
 */

int __stdcall CShellUrl::ParseFromOutsideSource(uintptr_t this, unsigned int a2)
{
  signed int v2; // ebx
  char *v3; // edi
  UINT UrlSchemeW; // esi
  unsigned int v5; // eax
  CShellUrl *v6; // ecx
  char v7; // al
  unsigned int v8; // ecx
  int v9; // eax
  unsigned int v10; // ecx
  int v11; // eax
  unsigned int v12; // ecx
  int v13; // ecx
  bool v14; // zf
  DWORD v15; // eax
  HWND v16; // ecx
  HLOCAL v17; // ebx
  int v18; // ecx
  int v19; // eax
  UINT v20; // eax
  char *v21; // eax
  SIZE_T v23; // [esp+4h] [ebp-244h]
  unsigned __int16 *v24; // [esp+8h] [ebp-240h]
  const unsigned __int16 *v25; // [esp+Ch] [ebp-23Ch]
  int StackCookie_4; // [esp+18h] [ebp-230h]
  char *v27; // [esp+1Ch] [ebp-22Ch]
  int v28; // [esp+20h] [ebp-228h]
  UINT v29; // [esp+24h] [ebp-224h]
  int v30; // [esp+28h] [ebp-220h]
  WCHAR Buffer[2]; // [esp+2Ch] [ebp-21Ch] BYREF
  LPCWSTR pszStr2; // [esp+30h] [ebp-218h] BYREF
  int v33; // [esp+34h] [ebp-214h] BYREF
  WCHAR v34[262]; // [esp+38h] [ebp-210h] BYREF

  v2 = -2147467259;
  pszStr2 = (LPCWSTR)HIDWORD(this);
  v30 = 0;
  v27 = 0;
  v33 = 0;
  v28 = 0;
  if ( (a2 & 0x80u) != 0 || (StackCookie_4 = 1, !SHWindowsPolicy(POLID_NoRun)) )
    StackCookie_4 = 0;
  LODWORD(v23) = 4168;
  *(_DWORD *)(this + 32) = a2;
  v3 = (char *)LocalAlloc(0x40u, v23);
  if ( !v3 )
    return -2147024882;
  if ( *pszStr2 )
  {
    CShellUrl::Reset((LPWSTR *)this);
    if ( StrCmpNICW(L"vnd.ms.radio:", pszStr2, 13) )
      SHExpandEnvironmentStringsW(pszStr2, v3, 2084);
    else
      StringCchCopyW(2084, v3, (unsigned __int16 *)pszStr2 + 13, (unsigned int)v24, v25);
    PathRemoveBlanksW((LPWSTR)v3);
    Str_SetPtrW((LPWSTR *)(this + 12), (LPCWSTR)v3);
    UrlSchemeW = GetUrlSchemeW((LPCWSTR)v3);
    v29 = UrlSchemeW;
    if ( UrlSchemeW == 9 && StackCookie_4 )
      goto LABEL_41;
    v5 = a2;
    if ( (a2 & 0x10) != 0 && (UrlSchemeW == 2 || UrlSchemeW == 1 || UrlSchemeW == 11) )
    {
      UrlFixupW((PCWSTR)v3, (PWSTR)v3, 0x824u);
      v5 = a2;
    }
    if ( UrlSchemeW == 9 )
    {
      v2 = CShellUrl::_ParseQuickParse((CShellUrl *)this, (PCWSTR)v3, v5);
      if ( v2 >= 0 )
        goto LABEL_41;
    }
    v2 = CShellUrl::_ParseDrive((CShellUrl *)this, (const unsigned __int16 *)v3);
    if ( v2 >= 0 )
      goto LABEL_41;
    if ( !UrlSchemeW || UrlSchemeW == 12 || UrlSchemeW == 26 || UrlSchemeW == -1 )
    {
      v7 = a2;
      if ( (a2 & 2) != 0 )
      {
LABEL_36:
        if ( UrlSchemeW == 24 || UrlSchemeW == 25 )
        {
          LOBYTE(a2) = v7 | 0x40;
          v2 = 1;
        }
        else if ( UrlSchemeW != 9 )
        {
          v33 = 1;
        }
        goto LABEL_41;
      }
      if ( CShellUrl::_CanUseAdvParsing(v6) )
      {
        v33 = 1;
        if ( PathIsUNCW((LPCWSTR)v3) )
        {
          v9 = CShellUrl::_ParseUNC((CShellUrl *)this, (const unsigned __int16 *)v3, &v33, v8, v8);
          v33 = 0;
          v2 = v9;
          goto LABEL_41;
        }
        v27 = v3;
        v2 = CShellUrl::_ParseDesktop((CShellUrl *)this, (const unsigned __int16 *)v3, v8);
        if ( v2 < 0 )
        {
          if ( *(_WORD *)v3 == 92 )
          {
            v33 = 0;
            v11 = CShellUrl::_ParseCurrentDriveRoot((CShellUrl *)this, (const unsigned __int16 *)v3, v10);
LABEL_34:
            v2 = v11;
            goto LABEL_41;
          }
          v2 = CShellUrl::_ParseCurrentDir((CShellUrl *)this, (const unsigned __int16 *)v3, &v33, v10);
          if ( v2 < 0 )
          {
            v2 = CShellUrl::_ParseShellPath((CShellUrl *)this, (const unsigned __int16 *)v3, &v33, v12);
            if ( v2 < 0 )
            {
              v2 = CShellUrl::_ParseVirtualNamespace((CShellUrl *)this, (const unsigned __int16 *)v3, a2);
              if ( v2 < 0 )
              {
                v11 = CShellUrl::_ParseDosAppPath((CShellUrl *)this, (LPCWSTR)v3, a2);
                goto LABEL_34;
              }
            }
          }
        }
LABEL_41:
        if ( CShellUrl::_CanContinue((CShellUrl *)this) >= 0 )
        {
          v14 = v2 == 0;
          if ( v2 < 0 )
          {
            if ( !v33 && !StackCookie_4 )
            {
              if ( (a2 & 1) == 0 )
              {
                if ( !v27 )
                  v27 = v3;
                if ( CoCreateInstance(
                       &_GUID_c529c7ef_a3af_45f2_8a47_767b33aa5cc0,
                       0,
                       1u,
                       &_GUID_fb5ad46a_dd49_470d_8132_6a094056401d,
                       (LPVOID *)&pszStr2) >= 0 )
                {
                  if ( !(*(int (__thiscall **)(_DWORD, LPCWSTR, signed int, char *))(*(_DWORD *)pszStr2 + 16))(
                          *(_DWORD *)(*(_DWORD *)pszStr2 + 16),
                          pszStr2,
                          v2,
                          v3) )
                  {
                    if ( (PathGetComputerName((const WCHAR *)v3, v34, (unsigned __int16 *)0x104, v24, (unsigned int)v25) & 0x80000000) != 0 )
                    {
                      v15 = FormatMessageW(0x1300u, 0, v2, 0x400u, Buffer, 0, 0);
                      v16 = *(HWND *)(this + 48);
                      if ( v15 )
                      {
                        _ShellMessageBoxW(g_hinst, v16, (LPCWSTR)0x3043, (LPCWSTR)0x3040, 0x30u, v27, *(_DWORD *)Buffer);
                        v28 = 1;
                        LocalFree(*(HLOCAL *)Buffer);
                      }
                      else
                      {
                        v28 = 1;
                        _ShellMessageBoxW(g_hinst, v16, (LPCWSTR)0x3041, (LPCWSTR)0x3040, 0x30u, v27);
                      }
                    }
                    else
                    {
                      (*(void (__thiscall **)(_DWORD, LPCWSTR, _DWORD, WCHAR *, char *, signed int))(*(_DWORD *)pszStr2 + 12))(
                        *(_DWORD *)(*(_DWORD *)pszStr2 + 12),
                        pszStr2,
                        *(_DWORD *)(this + 48),
                        v34,
                        v3,
                        v2);
                      v28 = 1;
                    }
                  }
                  (*(void (__thiscall **)(_DWORD, LPCWSTR))(*(_DWORD *)pszStr2 + 8))(
                    *(_DWORD *)(*(_DWORD *)pszStr2 + 8),
                    pszStr2);
                }
              }
              goto LABEL_74;
            }
            v14 = v2 == 0;
          }
          if ( !v14 && (a2 & 4) == 0 )
          {
            v2 = _AllocArray<unsigned short,CTLocalAllocPolicy>(v13, 64, 0x824u, Buffer);
            if ( v2 >= 0 )
            {
              SHExpandEnvironmentStringsW(pszStr2, v3, 2084);
              PathRemoveBlanksW((LPWSTR)v3);
              v17 = *(HLOCAL *)Buffer;
              v18 = 0;
              pszStr2 = (LPCWSTR)2084;
              **(_WORD **)Buffer = 0;
              if ( (a2 & 0x40) != 0 )
              {
                v18 = 1;
                if ( UrlSchemeW == 2 || UrlSchemeW == -1 )
                  v18 = 3;
              }
              v19 = CShellUrl::_ParseURLFromOutsideSource(this, a2 & 0x10 | 3, v18, v3, v17, &pszStr2, v18);
              v2 = v19;
              if ( v19 == -2147023673 )
                v30 = 1;
              if ( StackCookie_4 )
              {
                if ( v19 >= 0 )
                {
                  v20 = GetUrlSchemeW(*(LPCWSTR *)Buffer);
                  v29 = v20;
                  if ( v20 != 12 && v20 != 26 && v20 != 9 && v20 )
                    StackCookie_4 = v20 == -1 ? StackCookie_4 : 0;
                }
              }
              LocalFree(*(HLOCAL *)Buffer);
            }
          }
        }
LABEL_74:
        if ( CShellUrl::_CanContinue((CShellUrl *)this) >= 0 )
        {
          if ( StackCookie_4 && (v29 == 9 || v29 == -1 || !v29) )
          {
            if ( (a2 & 1) == 0 )
              _ShellMessageBoxW(g_hinst, *(HWND *)(this + 48), (LPCWSTR)0x3042, (LPCWSTR)0x3040, 0x10u, v3);
            v2 = -2147024891;
            CShellUrl::Reset((LPWSTR *)this);
          }
          else if ( v2 < 0 && !v28 && (a2 & 1) == 0 && !v30 )
          {
            v21 = v27;
            if ( !v27 )
              v21 = v3;
            _ShellMessageBoxW(g_hinst, *(HWND *)(this + 48), (LPCWSTR)0x3041, (LPCWSTR)0x3040, 0x10u, v21);
          }
        }
        goto LABEL_89;
      }
    }
    v7 = a2;
    goto LABEL_36;
  }
LABEL_89:
  LocalFree(v3);
  return v2;
}
