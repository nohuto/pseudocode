/*
 * XREFs of ?_ProcessAutoRunFile@CMountPoint@@QAEHXZ @ 0x69C10AD6
 * Callers:
 *     ?DoAutorun@CAutoPlayParams@@QAEJXZ @ 0x69ACA861 (-DoAutorun@CAutoPlayParams@@QAEJXZ.c)
 *     _SHELL32_CMountPoint_ProcessAutoRunFile@4 @ 0x69AD4500 (_SHELL32_CMountPoint_ProcessAutoRunFile@4.c)
 *     ?_ReadDesktopIni@CMtPtRemote@@AAEXXZ @ 0x69C52AC4 (-_ReadDesktopIni@CMtPtRemote@@AAEXXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?StringCchCatW@@YGJPAGIPBG@Z @ 0x6992F410 (-StringCchCatW@@YGJPAGIPBG@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ?CanUseVolume@CMtPtLocal@@QBEHXZ @ 0x6993660C (-CanUseVolume@CMtPtLocal@@QBEHXZ.c)
 *     _SHEvaluateSystemCommandTemplateWithOptions@20 @ 0x699601EC (_SHEvaluateSystemCommandTemplateWithOptions@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_QualifyCommandToDrive@CMountPoint@@IAEXPAGK@Z @ 0x69C11323 (-_QualifyCommandToDrive@CMountPoint@@IAEXPAGK@Z.c)
 *     ?RSSetTextValue@CRegSupport@@QAEHPBG00K@Z @ 0x69C115CD (-RSSetTextValue@CRegSupport@@QAEHPBG00K@Z.c)
 */

int __thiscall CMountPoint::_ProcessAutoRunFile(CMountPoint *this)
{
  int v2; // ebx
  int v3; // eax
  int v4; // esi
  UINT v5; // ebx
  signed int PrivateProfileStringW; // esi
  WCHAR *i; // ebx
  unsigned int v9; // ecx
  unsigned int v10; // ecx
  unsigned __int16 *v11; // ecx
  int v12; // edx
  unsigned __int16 v13; // ax
  unsigned __int16 *p_pszStr1; // eax
  const WCHAR *FileNameW; // eax
  unsigned int v16; // ecx
  int v17; // eax
  WCHAR *v18; // [esp-8h] [ebp-F88h]
  unsigned int v19; // [esp+0h] [ebp-F80h]
  unsigned int v20; // [esp+0h] [ebp-F80h]
  unsigned int v21; // [esp+0h] [ebp-F80h]
  unsigned int v22; // [esp+0h] [ebp-F80h]
  unsigned int v23; // [esp+0h] [ebp-F80h]
  const unsigned __int16 *v24; // [esp+4h] [ebp-F7Ch]
  const unsigned __int16 *v25; // [esp+4h] [ebp-F7Ch]
  const unsigned __int16 *v26; // [esp+4h] [ebp-F7Ch]
  const unsigned __int16 *v27; // [esp+4h] [ebp-F7Ch]
  const unsigned __int16 *v28; // [esp+4h] [ebp-F7Ch]
  const WCHAR *lpAppName; // [esp+10h] [ebp-F70h]
  __int16 v30; // [esp+14h] [ebp-F6Ch]
  char v31; // [esp+14h] [ebp-F6Ch]
  char v32; // [esp+18h] [ebp-F68h]
  __int16 v33; // [esp+18h] [ebp-F68h]
  LPVOID v34; // [esp+20h] [ebp-F60h] BYREF
  LPVOID v35; // [esp+24h] [ebp-F5Ch] BYREF
  LPVOID pv; // [esp+28h] [ebp-F58h] BYREF
  LPCWSTR lpString; // [esp+2Ch] [ebp-F54h] BYREF
  WCHAR Dst[520]; // [esp+30h] [ebp-F50h] BYREF
  WCHAR ReturnedString[512]; // [esp+440h] [ebp-B40h] BYREF
  WCHAR FileName[260]; // [esp+840h] [ebp-740h] BYREF
  unsigned __int16 v41[272]; // [esp+A48h] [ebp-538h] BYREF
  WCHAR String[64]; // [esp+C68h] [ebp-318h] BYREF
  WCHAR Buffer[64]; // [esp+CE8h] [ebp-298h] BYREF
  WCHAR pszStr1; // [esp+D68h] [ebp-218h] BYREF
  unsigned __int16 v45[265]; // [esp+D6Ah] [ebp-216h] BYREF
  int v46; // [esp+F7Ch] [ebp-4h]

  v2 = 1;
  if ( *((_DWORD *)this + 138) )
    return v2;
  v3 = (*(int (__thiscall **)(CMountPoint *))(*(_DWORD *)this + 196))(this);
  v4 = *(_DWORD *)this;
  if ( v3 )
  {
    if ( (*(int (__thiscall **)(CMountPoint *))(v4 + 244))(this)
      && (!CMtPtLocal::CanUseVolume(this) || (*(_DWORD *)(*((_DWORD *)this + 139) + 44) & 0x101) == 1) )
    {
      goto LABEL_10;
    }
  }
  else if ( (*(int (__thiscall **)(CMountPoint *))(v4 + 180))(this)
         || (*(int (__thiscall **)(CMountPoint *))(*(_DWORD *)this + 176))(this)
         || (*(int (__thiscall **)(CMountPoint *))(*(_DWORD *)this + 236))(this) )
  {
LABEL_10:
    (*(void (__thiscall **)(CMountPoint *, const WCHAR *))(*(_DWORD *)this + 16))(this, L"Shell");
    (*(void (__thiscall **)(CMountPoint *, const wchar_t *))(*(_DWORD *)this + 16))(this, L"_Autorun");
    StringCchCopyW(260, (char *)FileName, (unsigned __int16 *)this + 16, v19, v24);
    StringCchCatW(260, FileName, L"AutoRun.inf", v20, v25);
    lpAppName = L"AutoRun.x86";
    v5 = SetErrorMode(1u);
    if ( !PathFileExistsAndAttributesW(FileName, 0) )
    {
      SetErrorMode(v5);
      *((_DWORD *)this + 138) = 1;
      return 0;
    }
    WritePrivateProfileStringW(0, 0, 0, FileName);
    PrivateProfileStringW = GetPrivateProfileStringW(L"AutoRun.x86", 0, &c_szNULL, ReturnedString, 0x200u, FileName);
    if ( !PrivateProfileStringW )
    {
      lpAppName = L"AutoRun";
      PrivateProfileStringW = GetPrivateProfileStringW(L"AutoRun", 0, &c_szNULL, ReturnedString, 0x200u, FileName);
    }
    SetErrorMode(v5);
    if ( PrivateProfileStringW < 4 )
    {
      v2 = 0;
    }
    else
    {
      for ( i = ReturnedString; *i; i += wcslen(i) + 1 )
      {
        GetPrivateProfileStringW(lpAppName, i, &c_szNULL, &pszStr1, 0x104u, FileName);
        if ( StrCmpICW(i, L"open") )
        {
          if ( !StrCmpICW(i, L"ShellExecute") )
          {
            if ( !(*(int (__thiscall **)(CMountPoint *))(*(_DWORD *)this + 196))(this) )
              continue;
            v33 = (*(int (__thiscall **)(CMountPoint *))(*(_DWORD *)this + 116))(this);
            v31 = (*(int (__thiscall **)(CMountPoint *))(*(_DWORD *)this + 120))(this);
            if ( !ExpandEnvironmentStringsW(
                    L"\"%windir%\\system32\\RunDLL32.EXE\" Shell32.DLL,ShellExec_RunDLL ",
                    Dst,
                    0x208u) )
              continue;
            CMountPoint::_QualifyCommandToDrive(this, &pszStr1, v10);
            StringCchCatW(520, Dst, &pszStr1, v21, v26);
            CRegSupport::RSSetTextValue(this, L"shell\\AutoRun\\command", 0, Dst, 0xFFFFFFFF);
            v35 = 0;
            v46 = 5;
            lpString = 0;
            CoTaskMemFree(0);
            CoTaskMemFree(v35);
            if ( SHEvaluateSystemCommandTemplateWithOptions(&pszStr1, 0, (LPWSTR *)&v35, (va_list)&lpString, 0) >= 0 )
              CRegSupport::RSSetTextValue(this, L"shell\\AutoRun", L"ShellExecute", lpString, 0xFFFFFFFF);
            LoadStringW(g_hinst, ((v31 & 6) != 0) + 17419, &pszStr1, 260);
            CRegSupport::RSSetTextValue(this, L"shell\\AutoRun", 0, &pszStr1, 0xFFFFFFFF);
            CRegSupport::RSSetTextValue(
              this,
              L"shell\\AutoRun",
              L"SetWorkingDirectoryFromTarget",
              &pszSubIdList,
              0xFFFFFFFF);
            if ( (v33 & 0xFE0) != 0 )
              CRegSupport::RSSetTextValue(this, L"Shell", 0, L"AutoRun", 0xFFFFFFFF);
            LOBYTE(v46) = 6;
            CoTaskMemFree((LPVOID)lpString);
            v46 = 7;
            CoTaskMemFree(v35);
            goto LABEL_35;
          }
          if ( !StrCmpICW(i, L"Icon") )
          {
            StringCchCopyW(272, (char *)v41, (unsigned __int16 *)this + 16, v21, v26);
            StringCchCatW(272, v41, &pszStr1, v22, v27);
            v34 = 0;
            v46 = 9;
            lpString = 0;
            CoTaskMemFree(0);
            CoTaskMemFree(v34);
            if ( SHEvaluateSystemCommandTemplateWithOptions(v41, 0, (LPWSTR *)&v34, (va_list)&lpString, 0) >= 0 )
              CRegSupport::RSSetTextValue(this, L"_Autorun\\DefaultIcon", 0, lpString, 0xFFFFFFFF);
            LOBYTE(v46) = 10;
            CoTaskMemFree((LPVOID)lpString);
            v46 = 11;
            CoTaskMemFree(v34);
            goto LABEL_35;
          }
          if ( !StrCmpICW(i, L"Action") )
          {
            if ( (*(int (__thiscall **)(CMountPoint *))(*(_DWORD *)this + 196))(this) )
            {
              if ( pszStr1 == 64 )
              {
                v11 = v41;
                v12 = 272;
                do
                {
                  if ( v12 == -2147483374 )
                    break;
                  v13 = *(unsigned __int16 *)((char *)v11 + (char *)L"@" - (char *)v41);
                  if ( !v13 )
                    break;
                  *v11++ = v13;
                  --v12;
                }
                while ( v12 );
                if ( !v12 )
                  --v11;
                *v11 = 0;
                StringCchCatW(272, v41, (unsigned __int16 *)this + 16, v21, v26);
                StringCchCatW(272, v41, v45, v23, v28);
                p_pszStr1 = v41;
              }
              else
              {
                p_pszStr1 = &pszStr1;
              }
              CRegSupport::RSSetTextValue(this, L"_Autorun\\Action", 0, p_pszStr1, 0xFFFFFFFF);
            }
            continue;
          }
          if ( StrCmpICW(i, L"Label") )
          {
            if ( StrCmpICW(i, L"shell") || StrCmpICW(&pszStr1, L"open") )
            {
              if ( !(*(int (__thiscall **)(CMountPoint *))(*(_DWORD *)this + 196))(this)
                || !(*(int (__thiscall **)(CMountPoint *))(*(_DWORD *)this + 312))(this) )
              {
                continue;
              }
              FileNameW = PathFindFileNameW(i);
              if ( lstrcmpiW(FileNameW, L"command") )
                CRegSupport::RSSetTextValue(this, i, L"SetWorkingDirectoryFromTarget", &pszSubIdList, 0xFFFFFFFF);
              else
                CMountPoint::_QualifyCommandToDrive(this, &pszStr1, v16);
              v18 = &pszStr1;
              goto LABEL_54;
            }
            if ( (*(int (__thiscall **)(CMountPoint *))(*(_DWORD *)this + 196))(this) )
            {
              v18 = (WCHAR *)L"Autorun";
LABEL_54:
              CRegSupport::RSSetTextValue(this, i, 0, v18, 0xFFFFFFFF);
            }
          }
          else
          {
            CRegSupport::RSSetTextValue(this, L"_Autorun\\DefaultLabel", 0, &pszStr1, 0xFFFFFFFF);
          }
        }
        else if ( (*(int (__thiscall **)(CMountPoint *))(*(_DWORD *)this + 196))(this) )
        {
          v30 = (*(int (__thiscall **)(CMountPoint *))(*(_DWORD *)this + 116))(this);
          v32 = (*(int (__thiscall **)(CMountPoint *))(*(_DWORD *)this + 120))(this);
          CMountPoint::_QualifyCommandToDrive(this, &pszStr1, v9);
          pv = 0;
          v46 = 1;
          lpString = 0;
          CoTaskMemFree(0);
          CoTaskMemFree(pv);
          if ( SHEvaluateSystemCommandTemplateWithOptions(&pszStr1, 0, (LPWSTR *)&pv, (va_list)&lpString, 0) >= 0 )
            CRegSupport::RSSetTextValue(this, L"shell\\AutoRun\\command", 0, lpString, 0xFFFFFFFF);
          LoadStringW(g_hinst, ((v32 & 6) != 0) + 17419, Buffer, 64);
          CRegSupport::RSSetTextValue(this, L"shell\\AutoRun", 0, Buffer, 0xFFFFFFFF);
          CRegSupport::RSSetTextValue(
            this,
            L"shell\\AutoRun",
            L"SetWorkingDirectoryFromTarget",
            &pszSubIdList,
            0xFFFFFFFF);
          if ( (v30 & 0xFE0) != 0 )
            CRegSupport::RSSetTextValue(this, L"Shell", 0, L"AutoRun", 0xFFFFFFFF);
          LOBYTE(v46) = 2;
          CoTaskMemFree((LPVOID)lpString);
          v46 = 3;
          CoTaskMemFree(pv);
LABEL_35:
          v46 = -1;
        }
      }
      if ( (*(int (__thiscall **)(CMountPoint *, const unsigned __int16 *))(*(_DWORD *)this + 8))(
             this,
             L"shell\\AutoRun") )
      {
        v17 = *(_DWORD *)this;
        lpString = (LPCWSTR)128;
        if ( (*(int (__thiscall **)(CMountPoint *, const wchar_t *, _DWORD, WCHAR *, LPCWSTR *))(v17 + 44))(
               this,
               L"_Autorun\\Action",
               0,
               String,
               &lpString) )
        {
          CRegSupport::RSSetTextValue(this, L"shell\\AutoRun", 0, String, 0xFFFFFFFF);
        }
      }
      v2 = 1;
    }
  }
  *((_DWORD *)this + 138) = 1;
  return v2;
}
