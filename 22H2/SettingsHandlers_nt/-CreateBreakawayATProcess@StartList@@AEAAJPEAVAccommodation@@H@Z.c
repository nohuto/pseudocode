/*
 * XREFs of ?CreateBreakawayATProcess@StartList@@AEAAJPEAVAccommodation@@H@Z @ 0x1801D8BF0
 * Callers:
 *     ?Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z @ 0x1801D6F3C (-Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180013F40 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?FindProcess@Accommodation@@SAKPEBGPEAPEAXH@Z @ 0x1801D6708 (-FindProcess@Accommodation@@SAKPEBGPEAPEAXH@Z.c)
 *     __security_check_cookie @ 0x180225C00 (__security_check_cookie.c)
 *     memset_0 @ 0x180226BF4 (memset_0.c)
 *     wcscmp_0 @ 0x18022A793 (wcscmp_0.c)
 */

__int64 __fastcall StartList::CreateBreakawayATProcess(StartList *this, struct Accommodation *a2, int a3)
{
  int v5; // ebx
  unsigned int v6; // eax
  __int64 v7; // rax
  unsigned __int16 *v8; // rcx
  __int64 v9; // r9
  int v10; // r8d
  int v11; // edx
  UINT v12; // ecx
  const unsigned __int16 *v13; // rcx
  WCHAR *v15; // rax
  __int64 v16; // rcx
  unsigned __int64 v17; // rdx
  unsigned __int64 v18; // rbx
  WCHAR *v19; // rdi
  size_t v20; // rcx
  WCHAR *v21; // rax
  DWORD v22; // eax
  signed int LastError; // eax
  unsigned int v24; // esi
  unsigned __int64 v25; // rax
  unsigned __int64 v26; // rsi
  WCHAR *v27; // rbx
  size_t v28; // rcx
  const wchar_t *v29; // r8
  const WCHAR *v30; // rcx
  const WCHAR *v31; // rax
  int v32; // r15d
  _PROC_THREAD_ATTRIBUTE_LIST *v33; // r14
  HWND ShellWindow; // rax
  HANDLE ProcessHeap; // rax
  BOOL v36; // eax
  BOOL updated; // eax
  _PROC_THREAD_ATTRIBUTE_LIST *v38; // rcx
  HANDLE v39; // rax
  HANDLE hObject; // [rsp+58h] [rbp-B0h] BYREF
  ULONG_PTR Size; // [rsp+60h] [rbp-A8h] BYREF
  HANDLE Value; // [rsp+68h] [rbp-A0h] BYREF
  _PROCESS_INFORMATION ProcessInformation; // [rsp+70h] [rbp-98h] BYREF
  _STARTUPINFOW StartupInfo; // [rsp+88h] [rbp-80h] BYREF
  _PROC_THREAD_ATTRIBUTE_LIST *v45; // [rsp+F0h] [rbp-18h]
  UINT pvParam; // [rsp+F8h] [rbp-10h] BYREF
  int v47; // [rsp+FCh] [rbp-Ch]

  v5 = 0;
  if ( !wcscmp_0(*((const wchar_t **)a2 + 5), L"SystemSetting") )
  {
    v6 = _o__wtoi(*((_QWORD *)a2 + 3));
    if ( v6 < 0x16 )
    {
      v7 = 32LL * v6;
      v8 = *(unsigned __int16 **)((char *)&SystemSettings::_systemSetting + v7);
      v9 = *(_QWORD *)a2 - (_QWORD)v8;
      do
      {
        v10 = *(unsigned __int16 *)((char *)v8 + v9);
        v11 = *v8 - v10;
        if ( v11 )
          break;
        ++v8;
      }
      while ( v10 );
      if ( !v11 && *(_DWORD *)((char *)&SystemSettings::_systemSetting + v7 + 16) == 2 )
      {
        v12 = *(_DWORD *)((char *)&SystemSettings::_systemSetting + v7 + 8);
        pvParam = *(_DWORD *)((char *)&SystemSettings::_systemSetting + v7 + 20);
        if ( SystemParametersInfoW(v12, pvParam, &pvParam, 0) )
          v5 = v47 & 1;
      }
    }
  }
  else
  {
    v13 = (const unsigned __int16 *)*((_QWORD *)a2 + 7);
    if ( !*((_DWORD *)v13 - 4) )
      goto LABEL_15;
    if ( (unsigned int)Accommodation::FindProcess(v13, &hObject) )
    {
      CloseHandle(hObject);
      v5 = 1;
    }
  }
  if ( v5 )
    return 0LL;
LABEL_15:
  v15 = StartList::_atBrokerExe;
  v16 = 0x7FFFFFFFLL;
  do
  {
    if ( !*v15 )
      break;
    ++v15;
    --v16;
  }
  while ( v16 );
  v17 = (0x7FFFFFFF - v16) & ((unsigned __int128)-(__int128)(unsigned __int64)v16 >> 64);
  if ( v16 )
  {
    v18 = v17 + 260;
    if ( v17 + 260 >= v17 )
    {
      v19 = 0LL;
      if ( v17 == -260LL )
      {
        v20 = 0LL;
      }
      else
      {
        if ( 0xFFFFFFFFFFFFFFFFuLL / v18 < 2 )
          goto LABEL_66;
        v20 = 2 * v18;
      }
      v21 = (WCHAR *)malloc(v20);
      v19 = v21;
      if ( v21 )
      {
        v22 = ExpandEnvironmentStringsW(StartList::_atBrokerExe, v21, v18);
        if ( !v22 )
        {
          LastError = GetLastError();
          v24 = (unsigned __int16)LastError | 0x80070000;
          if ( LastError <= 0 )
            v24 = LastError;
          goto LABEL_67;
        }
        if ( v22 > v18 )
        {
          v24 = -2147024774;
LABEL_67:
          free(v19);
          return v24;
        }
        v25 = v18 + 22;
        if ( v18 + 22 < v18 || (v26 = v18 + 282, v18 + 282 < v18 + 22) )
        {
          v24 = -2147467259;
          goto LABEL_67;
        }
        v27 = 0LL;
        if ( v25 == -260LL )
        {
          v28 = 0LL;
        }
        else
        {
          if ( 0xFFFFFFFFFFFFFFFFuLL / v26 < 2 )
            goto LABEL_63;
          v28 = 2 * v26;
        }
        v27 = (WCHAR *)malloc(v28);
        if ( v27 )
        {
          v29 = (const wchar_t *)&pszDefault;
          v30 = &pszDefault;
          if ( *((_BYTE *)a2 + 86) )
            v30 = L"/launchnarratorhome";
          v31 = &pszDefault;
          if ( *((_BYTE *)a2 + 85) )
            v31 = L"/launchquickstart";
          if ( *((_BYTE *)a2 + 84) )
            v29 = L"/hardwarebuttonlaunch";
          if ( (int)StringCchPrintfW((wchar_t *)v27, v26, L"%s /start %s %s %s %s", v19, *(_QWORD *)a2, v29, v31, v30) >= 0 )
          {
            memset_0(&StartupInfo.cb + 1, 0, 0x6CuLL);
            StartupInfo.cb = 112;
            v32 = 0;
            Size = 0LL;
            v33 = 0LL;
            v24 = 0;
            if ( a3 )
            {
              Value = 0LL;
              ShellWindow = GetShellWindow();
              if ( ShellWindow )
              {
                if ( GetWindowThreadProcessId(ShellWindow, (LPDWORD)&hObject) )
                {
                  Value = OpenProcess(0x80u, 0, (DWORD)hObject);
                  if ( Value )
                  {
                    InitializeProcThreadAttributeList(0LL, 1u, 0, &Size);
                    ProcessHeap = GetProcessHeap();
                    v33 = (_PROC_THREAD_ATTRIBUTE_LIST *)HeapAlloc(ProcessHeap, 0, Size);
                    v36 = v33 != 0LL;
                    if ( v33 )
                      v36 = InitializeProcThreadAttributeList(v33, 1u, 0, &Size);
                    if ( v36 )
                    {
                      v32 = 1;
                      updated = UpdateProcThreadAttribute(v33, 0, 0x20000uLL, &Value, 8uLL, 0LL, 0LL);
                      v38 = v45;
                      if ( updated )
                        v38 = v33;
                      v45 = v38;
                    }
                  }
                }
              }
            }
            if ( CreateProcessW(v19, v27, 0LL, 0LL, 0, 0x1080000u, 0LL, 0LL, &StartupInfo, &ProcessInformation) )
            {
              CloseHandle(ProcessInformation.hProcess);
              CloseHandle(ProcessInformation.hThread);
            }
            else
            {
              v24 = -2147467259;
            }
            if ( v32 )
              DeleteProcThreadAttributeList(v33);
            if ( v33 )
            {
              v39 = GetProcessHeap();
              HeapFree(v39, 0, v33);
            }
          }
          else
          {
            v24 = -2147467259;
          }
          goto LABEL_64;
        }
LABEL_63:
        v24 = -2147024882;
LABEL_64:
        free(v27);
        goto LABEL_67;
      }
LABEL_66:
      v24 = -2147024882;
      goto LABEL_67;
    }
  }
  return 2147500037LL;
}
