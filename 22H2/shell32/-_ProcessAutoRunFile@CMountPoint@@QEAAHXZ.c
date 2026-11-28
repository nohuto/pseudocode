/*
 * XREFs of ?_ProcessAutoRunFile@CMountPoint@@QEAAHXZ @ 0x18045FA6C
 * Callers:
 *     ?DoAutorun@CAutoPlayParams@@QEAAJXZ @ 0x1802BE5D0 (-DoAutorun@CAutoPlayParams@@QEAAJXZ.c)
 *     SHELL32_CMountPoint_ProcessAutoRunFile @ 0x1802CAAD0 (SHELL32_CMountPoint_ProcessAutoRunFile.c)
 *     ?_ReadDesktopIni@CMtPtRemote@@AEAAXXZ @ 0x1804B92A4 (-_ReadDesktopIni@CMtPtRemote@@AEAAXXZ.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800560D0 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x1800730BC (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180082360 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     SHEvaluateSystemCommandTemplateWithOptions @ 0x1800834C0 (SHEvaluateSystemCommandTemplateWithOptions.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?_QualifyCommandToDrive@CMountPoint@@IEAAXPEAGK@Z @ 0x1804604F8 (-_QualifyCommandToDrive@CMountPoint@@IEAAXPEAGK@Z.c)
 *     ?RSSetTextValue@CRegSupport@@QEAAHPEBG00K@Z @ 0x180460928 (-RSSetTextValue@CRegSupport@@QEAAHPEBG00K@Z.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall CMountPoint::_ProcessAutoRunFile(CMountPoint *this)
{
  unsigned int v2; // r12d
  int v3; // eax
  __int64 v4; // rdx
  __int64 v5; // rcx
  WCHAR *v6; // rax
  __int64 v7; // rax
  __int64 v8; // rdx
  WCHAR *v9; // rcx
  __int64 v10; // r8
  char *v11; // rax
  WCHAR v12; // r9
  WCHAR *v13; // rax
  const WCHAR *v14; // r15
  UINT v15; // esi
  signed int PrivateProfileStringW; // edi
  WCHAR *v18; // rdi
  __int16 v19; // r14
  char v20; // si
  unsigned int v21; // r8d
  __int16 v22; // r14
  char v23; // si
  unsigned int v24; // r8d
  __int64 v25; // rdx
  unsigned __int16 *v26; // rcx
  unsigned __int16 v27; // ax
  unsigned __int16 *v28; // rax
  WCHAR *p_pszStr1; // r9
  const unsigned __int16 *v30; // rdx
  const WCHAR *FileNameW; // rax
  unsigned int v32; // r8d
  __int64 v33; // rax
  unsigned __int16 *v34; // [rsp+38h] [rbp-D0h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-C8h] BYREF
  LPVOID v36; // [rsp+48h] [rbp-C0h] BYREF
  LPVOID v37; // [rsp+50h] [rbp-B8h] BYREF
  WCHAR pszStr1; // [rsp+58h] [rbp-B0h] BYREF
  unsigned __int16 v39[263]; // [rsp+5Ah] [rbp-AEh] BYREF
  WCHAR Buffer[64]; // [rsp+268h] [rbp+160h] BYREF
  unsigned __int16 v41[64]; // [rsp+2E8h] [rbp+1E0h] BYREF
  WCHAR FileName[264]; // [rsp+368h] [rbp+260h] BYREF
  unsigned __int16 v43[272]; // [rsp+578h] [rbp+470h] BYREF
  WCHAR ReturnedString[512]; // [rsp+798h] [rbp+690h] BYREF
  WCHAR Dst[520]; // [rsp+B98h] [rbp+A90h] BYREF

  v2 = 1;
  if ( *((_DWORD *)this + 143) )
    return v2;
  v3 = (*(__int64 (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 392LL))(this);
  v4 = *(_QWORD *)this;
  if ( v3 )
  {
    if ( (*(unsigned int (__fastcall **)(CMountPoint *))(v4 + 488))(this)
      && (!CMtPtLocal::CanUseVolume(this) || (*(_DWORD *)(*((_QWORD *)this + 72) + 56LL) & 0x101) == 1) )
    {
LABEL_10:
      (*(void (__fastcall **)(CMountPoint *, const WCHAR *))(*(_QWORD *)this + 32LL))(this, L"Shell");
      (*(void (__fastcall **)(CMountPoint *, const wchar_t *))(*(_QWORD *)this + 32LL))(this, L"_Autorun");
      StringCchCopyW((char *)FileName, 260LL, (char *)this + 52);
      v5 = 260LL;
      v6 = FileName;
      do
      {
        if ( !*v6 )
          break;
        ++v6;
        --v5;
      }
      while ( v5 );
      if ( v5 )
        v7 = 260 - v5;
      else
        v7 = 0LL;
      if ( v5 )
      {
        v8 = 260 - v7;
        v9 = &FileName[v7];
        if ( v7 != 260 )
        {
          v10 = 2147483646LL;
          v11 = (char *)((char *)L"AutoRun.inf" - (char *)v9);
          do
          {
            if ( !v10 )
              break;
            v12 = *(_WORD *)&v11[(_QWORD)v9];
            if ( !v12 )
              break;
            *v9++ = v12;
            --v10;
            --v8;
          }
          while ( v8 );
        }
        v13 = v9 - 1;
        if ( v8 )
          v13 = v9;
        *v13 = 0;
      }
      v14 = L"AutoRun.Amd64";
      v15 = SetErrorMode(1u);
      if ( !(unsigned int)PathFileExistsAndAttributesW(FileName, 0LL) )
      {
        SetErrorMode(v15);
        *((_DWORD *)this + 143) = 1;
        return 0LL;
      }
      WritePrivateProfileStringW(0LL, 0LL, 0LL, FileName);
      PrivateProfileStringW = GetPrivateProfileStringW(
                                L"AutoRun.Amd64",
                                0LL,
                                &c_szNULL,
                                ReturnedString,
                                0x200u,
                                FileName);
      if ( !PrivateProfileStringW )
      {
        v14 = L"AutoRun";
        PrivateProfileStringW = GetPrivateProfileStringW(L"AutoRun", 0LL, &c_szNULL, ReturnedString, 0x200u, FileName);
      }
      SetErrorMode(v15);
      if ( PrivateProfileStringW < 4 )
      {
        v2 = 0;
      }
      else
      {
        v18 = ReturnedString;
        if ( ReturnedString[0] )
        {
          while ( 1 )
          {
            GetPrivateProfileStringW(v14, v18, &c_szNULL, &pszStr1, 0x104u, FileName);
            if ( !StrCmpICW(v18, L"open") )
            {
              if ( (*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 392LL))(this) )
              {
                v19 = (*(__int64 (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 232LL))(this);
                v20 = (*(__int64 (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 240LL))(this);
                CMountPoint::_QualifyCommandToDrive(this, &pszStr1, v21);
                pv = 0LL;
                v34 = 0LL;
                CoTaskMemFree(0LL);
                CoTaskMemFree(pv);
                if ( (int)SHEvaluateSystemCommandTemplateWithOptions(&pszStr1, 0, (LPWSTR *)&pv, &v34, 0LL) >= 0 )
                  CRegSupport::RSSetTextValue(this, L"shell\\AutoRun\\command", 0LL, v34, 0xFFFFFFFF);
                LoadStringW(g_hinst, ((v20 & 6) != 0) + 17419, Buffer, 64);
                CRegSupport::RSSetTextValue(this, L"shell\\AutoRun", 0LL, Buffer, 0xFFFFFFFF);
                CRegSupport::RSSetTextValue(
                  this,
                  L"shell\\AutoRun",
                  L"SetWorkingDirectoryFromTarget",
                  &pszStart,
                  0xFFFFFFFF);
                if ( (v19 & 0xFE0) != 0 )
                  CRegSupport::RSSetTextValue(this, L"Shell", 0LL, L"AutoRun", 0xFFFFFFFF);
                CoTaskMemFree(v34);
                CoTaskMemFree(pv);
              }
              goto LABEL_76;
            }
            if ( !StrCmpICW(v18, L"ShellExecute") )
            {
              if ( (*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 392LL))(this) )
              {
                v22 = (*(__int64 (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 232LL))(this);
                v23 = (*(__int64 (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 240LL))(this);
                if ( ExpandEnvironmentStringsW(
                       L"\"%windir%\\system32\\RunDLL32.EXE\" Shell32.DLL,ShellExec_RunDLL ",
                       Dst,
                       0x208u) )
                {
                  CMountPoint::_QualifyCommandToDrive(this, &pszStr1, v24);
                  StringCchCatW(Dst, 520LL, (char *)&pszStr1);
                  CRegSupport::RSSetTextValue(this, L"shell\\AutoRun\\command", 0LL, Dst, 0xFFFFFFFF);
                  v36 = 0LL;
                  v34 = 0LL;
                  CoTaskMemFree(0LL);
                  CoTaskMemFree(v36);
                  if ( (int)SHEvaluateSystemCommandTemplateWithOptions(&pszStr1, 0, (LPWSTR *)&v36, &v34, 0LL) >= 0 )
                    CRegSupport::RSSetTextValue(this, L"shell\\AutoRun", L"ShellExecute", v34, 0xFFFFFFFF);
                  LoadStringW(g_hinst, ((v23 & 6) != 0) + 17419, &pszStr1, 260);
                  CRegSupport::RSSetTextValue(this, L"shell\\AutoRun", 0LL, &pszStr1, 0xFFFFFFFF);
                  CRegSupport::RSSetTextValue(
                    this,
                    L"shell\\AutoRun",
                    L"SetWorkingDirectoryFromTarget",
                    &pszStart,
                    0xFFFFFFFF);
                  if ( (v22 & 0xFE0) != 0 )
                    CRegSupport::RSSetTextValue(this, L"Shell", 0LL, L"AutoRun", 0xFFFFFFFF);
                  CoTaskMemFree(v34);
                  CoTaskMemFree(v36);
                }
              }
              goto LABEL_76;
            }
            if ( !StrCmpICW(v18, L"Icon") )
            {
              StringCchCopyW((char *)v43, 272LL, (char *)this + 52);
              StringCchCatW(v43, 272LL, (char *)&pszStr1);
              v37 = 0LL;
              v34 = 0LL;
              CoTaskMemFree(0LL);
              CoTaskMemFree(v37);
              if ( (int)SHEvaluateSystemCommandTemplateWithOptions(v43, 0, (LPWSTR *)&v37, &v34, 0LL) >= 0 )
                CRegSupport::RSSetTextValue(this, L"_Autorun\\DefaultIcon", 0LL, v34, 0xFFFFFFFF);
              CoTaskMemFree(v34);
              CoTaskMemFree(v37);
              goto LABEL_76;
            }
            if ( StrCmpICW(v18, L"Action") )
            {
              if ( StrCmpICW(v18, L"Label") )
              {
                if ( StrCmpICW(v18, L"shell") || StrCmpICW(&pszStr1, L"open") )
                {
                  if ( !(*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 392LL))(this)
                    || !(*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 624LL))(this) )
                  {
                    goto LABEL_76;
                  }
                  FileNameW = PathFindFileNameW(v18);
                  if ( lstrcmpiW(FileNameW, L"command") )
                    CRegSupport::RSSetTextValue(this, v18, L"SetWorkingDirectoryFromTarget", &pszStart, 0xFFFFFFFF);
                  else
                    CMountPoint::_QualifyCommandToDrive(this, &pszStr1, v32);
                  p_pszStr1 = &pszStr1;
                }
                else
                {
                  if ( !(*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 392LL))(this) )
                    goto LABEL_76;
                  p_pszStr1 = (WCHAR *)L"Autorun";
                }
                v30 = v18;
              }
              else
              {
                p_pszStr1 = &pszStr1;
                v30 = L"_Autorun\\DefaultLabel";
              }
            }
            else
            {
              if ( !(*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 392LL))(this) )
                goto LABEL_76;
              if ( pszStr1 == 64 )
              {
                v25 = 272LL;
                v26 = v43;
                do
                {
                  if ( v25 == -2147483374 )
                    break;
                  v27 = *(unsigned __int16 *)((char *)v26 + (char *)L"@" - (char *)v43);
                  if ( !v27 )
                    break;
                  *v26++ = v27;
                  --v25;
                }
                while ( v25 );
                v28 = v26 - 1;
                if ( v25 )
                  v28 = v26;
                *v28 = 0;
                StringCchCatW(v43, 272LL, (char *)this + 52);
                StringCchCatW(v43, 272LL, (char *)v39);
                p_pszStr1 = v43;
              }
              else
              {
                p_pszStr1 = &pszStr1;
              }
              v30 = L"_Autorun\\Action";
            }
            CRegSupport::RSSetTextValue(this, v30, 0LL, p_pszStr1, 0xFFFFFFFF);
LABEL_76:
            v33 = -1LL;
            do
              ++v33;
            while ( v18[v33] );
            v18 += v33 + 1;
            if ( !*v18 )
            {
              v2 = 1;
              break;
            }
          }
        }
        if ( (*(unsigned int (__fastcall **)(CMountPoint *, const unsigned __int16 *))(*(_QWORD *)this + 16LL))(
               this,
               L"shell\\AutoRun") )
        {
          LODWORD(v34) = 128;
          if ( (*(unsigned int (__fastcall **)(CMountPoint *, const wchar_t *, _QWORD, unsigned __int16 *, unsigned __int16 **))(*(_QWORD *)this + 88LL))(
                 this,
                 L"_Autorun\\Action",
                 0LL,
                 v41,
                 &v34) )
          {
            CRegSupport::RSSetTextValue(this, L"shell\\AutoRun", 0LL, v41, 0xFFFFFFFF);
          }
        }
      }
    }
  }
  else if ( (*(unsigned int (__fastcall **)(CMountPoint *))(v4 + 360))(this)
         || (*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 352LL))(this)
         || (*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 472LL))(this) )
  {
    goto LABEL_10;
  }
  *((_DWORD *)this + 143) = 1;
  return v2;
}
