/*
 * XREFs of _GetAppsInfData@28 @ 0x69A16360
 * Callers:
 *     _PifMgr_OpenProperties@16 @ 0x69A187C0 (_PifMgr_OpenProperties@16.c)
 * Callees:
 *     _StringCchCopyW@12 @ 0x699207F0 (_StringCchCopyW@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _GetAppsInfSectionData@12 @ 0x69A168FC (_GetAppsInfSectionData@12.c)
 *     _InitWorkDir@12 @ 0x69A16DEB (_InitWorkDir@12.c)
 *     _StringCchCopyNW@16 @ 0x69A16EA9 (_StringCchCopyNW@16.c)
 *     _ULongSub@12 @ 0x69A16F3E (_ULongSub@12.c)
 *     _FlushPIFData@8 @ 0x69A178AB (_FlushPIFData@8.c)
 *     _PifMgr_GetProperties@20 @ 0x69A184F0 (_PifMgr_GetProperties@20.c)
 *     _PifMgr_SetProperties@20 @ 0x69A18D40 (_PifMgr_SetProperties@20.c)
 *     _Warning @ 0x69A1A8E9 (_Warning.c)
 *     _lstrskipfnameA@4 @ 0x69A1AA7B (_lstrskipfnameA@4.c)
 */

int __fastcall GetAppsInfData(int a1, CHAR *a2, void *a3, void *a4, WCHAR *a5, int a6, int a7)
{
  CHAR *v8; // esi
  int v9; // edi
  int v10; // edx
  const WCHAR *v12; // esi
  HINF v13; // eax
  int v14; // esi
  int v15; // eax
  const WCHAR *v16; // ecx
  const WCHAR *v17; // esi
  const WCHAR *v18; // esi
  _WORD *v19; // esi
  const WCHAR *v20; // esi
  __int16 v21; // ax
  void *v22; // [esp-Ch] [ebp-280h]
  size_t v23; // [esp-4h] [ebp-278h]
  WCHAR *v24; // [esp-4h] [ebp-278h]
  ULONG v25; // [esp+0h] [ebp-274h]
  size_t v26; // [esp+0h] [ebp-274h]
  size_t v27; // [esp+0h] [ebp-274h]
  size_t v28; // [esp+0h] [ebp-274h]
  ULONG *v29; // [esp+4h] [ebp-270h]
  const wchar_t *v30; // [esp+4h] [ebp-270h]
  size_t v31; // [esp+8h] [ebp-26Ch]
  const wchar_t *v32; // [esp+8h] [ebp-26Ch]
  STRSAFE_LPCWSTR v33; // [esp+8h] [ebp-26Ch]
  const wchar_t *v34; // [esp+8h] [ebp-26Ch]
  const WCHAR *lpWideCharStr; // [esp+10h] [ebp-264h]
  ULONG ulMinuend; // [esp+1Ch] [ebp-258h] BYREF
  void *v37; // [esp+20h] [ebp-254h]
  void *lpProps; // [esp+24h] [ebp-250h]
  _INFCONTEXT Context; // [esp+28h] [ebp-24Ch] BYREF
  DWORD RequiredSize; // [esp+38h] [ebp-23Ch] BYREF
  int IntegerValue; // [esp+3Ch] [ebp-238h] BYREF
  wchar_t FileName[262]; // [esp+40h] [ebp-234h] BYREF
  WCHAR ReturnBuffer[16]; // [esp+24Ch] [ebp-28h] BYREF

  v37 = a3;
  v8 = a2;
  v9 = 0;
  lpProps = a2;
  if ( ULongSub((ULONG)&ulMinuend, v25, v29) < 0 )
    return 0;
  LODWORD(v23) = v10;
  if ( StringCchCopyNW((STRSAFE_LPWSTR)(a1 + 588), v23, v30, v31) >= 0
    && StringCchCopyW((STRSAFE_LPWSTR)L".ICO", v26, v32) >= 0
    && GetFileAttributesW(FileName) != -1 )
  {
    v12 = (const WCHAR *)((char *)v37 + 958);
    StringCchCopyW(FileName, v26, v32);
    WideCharToMultiByte(0, 0, v12, -1, (LPSTR)lpProps + 228, 80, 0, 0);
    v8 = (CHAR *)lpProps;
    v22 = lpProps;
    *((_WORD *)lpProps + 154) = 0;
    PifMgr_SetProperties((HANDLE)a1, (PCSTR)1, v22, 658, 2u);
    PifMgr_SetProperties((HANDLE)a1, (PCSTR)0xC, v37, 1674, 2u);
  }
  v13 = a4;
  if ( !a4 )
  {
    LoadStringW(g_hinst, 0x2672u, FileName, 260);
    v13 = SetupOpenInfFileW(FileName, 0, 2u, 0);
  }
  ulMinuend = (ULONG)v13;
  if ( v13 != (HINF)-1 )
  {
    if ( !SetupFindFirstLineW(v13, L"pif95", 0, &Context) )
    {
      Warning(0, a1, 9845, 48);
      goto LABEL_40;
    }
    while ( 1 )
    {
      if ( SetupGetStringFieldW(&Context, 0, FileName, 0x104u, &RequiredSize) )
      {
        if ( !lstrcmpiW(FileName, (LPCWSTR)(a1 + 2 * (*(_DWORD *)(a1 + 580) + 294))) )
        {
          StringCchCopyW((STRSAFE_LPWSTR)(a1 + 588), v26, v32);
          SetupGetStringFieldW(
            &Context,
            6u,
            &FileName[*(_DWORD *)(a1 + 580)],
            260 - *(_DWORD *)(a1 + 580),
            &RequiredSize);
          if ( !FileName[*(_DWORD *)(a1 + 580)] || GetFileAttributesW(FileName) != -1 )
            break;
        }
      }
      if ( !SetupFindNextLine(&Context, &Context) )
        goto LABEL_40;
    }
    lpWideCharStr = (const WCHAR *)((char *)v37 + 388);
    v24 = &FileName[*(_DWORD *)(a1 + 580)];
    if ( (*((_WORD *)v8 + 1) & 0x400) != 0 )
    {
      if ( lstrcmpiW((LPCWSTR)v37 + 194, v24)
        || !FileName[*(_DWORD *)(a1 + 580)]
        && (v15 = lstrskipfnameA(v8 + 34),
            v16 = (const WCHAR *)v37,
            *((_WORD *)v37 + v15 + 2) = 0,
            lstrcmpiW(v16 + 2, a5)) )
      {
LABEL_40:
        if ( !a4 )
          SetupCloseInfFile((HINF)ulMinuend);
        return v9;
      }
    }
    else
    {
      StringCchCopyW(v24, v26, v32);
      WideCharToMultiByte(0, 0, lpWideCharStr, -1, v8 + 318, 80, 0, 0);
      v17 = (const WCHAR *)((char *)v37 + 868);
      SetupGetStringFieldW(&Context, 1u, (PWSTR)v37 + 434, 0x1Eu, &RequiredSize);
      WideCharToMultiByte(0, 0, v17, -1, (LPSTR)lpProps + 4, 30, 0, 0);
      v18 = (const WCHAR *)((char *)v37 + 4);
      StringCchCopyW(a5, v27, v33);
      WideCharToMultiByte(0, 0, v18, -1, (LPSTR)lpProps + 34, 128, 0, 0);
      IntegerValue = 0;
      SetupGetIntField(&Context, 4u, &IntegerValue);
      v19 = lpProps;
      if ( !IntegerValue && !*((_WORD *)v37 + 599) )
        InitWorkDir(a1, lpProps, v37);
      FileName[0] = 0;
      SetupGetStringFieldW(&Context, 2u, FileName, 0x104u, &RequiredSize);
      if ( !FileName[0] )
        StringCchCopyW((STRSAFE_LPWSTR)L"SHELL32.DLL", v28, v34);
      IntegerValue = 0;
      SetupGetIntField(&Context, 3u, &IntegerValue);
      if ( IntegerValue )
      {
        v20 = (const WCHAR *)((char *)v37 + 958);
        StringCchCopyW(FileName, v28, v34);
        WideCharToMultiByte(0, 0, v20, -1, (LPSTR)lpProps + 228, 80, 0, 0);
        v19 = lpProps;
        *((_WORD *)lpProps + 154) = IntegerValue;
      }
      SetupGetStringFieldW(&Context, 5u, ReturnBuffer, 0x10u, &RequiredSize);
      FileName[0] = 0;
      SetupGetStringFieldW(&Context, 7u, FileName, 0x104u, &RequiredSize);
      v21 = v19[1] & 0xFBFF;
      v19[1] = v21;
      if ( !a6 && FileName[0] == 49 )
        v19[1] = v21 | 0x400;
      PifMgr_SetProperties((HANDLE)a1, (PCSTR)1, v19, 658, 2u);
      PifMgr_SetProperties((HANDLE)a1, (PCSTR)0xC, v37, 1674, 2u);
      GetAppsInfSectionData(&Context, L"default", a1);
      if ( ReturnBuffer[0] )
        GetAppsInfSectionData(&Context, ReturnBuffer, a1);
      *(_DWORD *)(a1 + 16) |= 0x4000u;
      PifMgr_GetProperties((HANDLE)a1, (PCSTR)1, v19, 658, 0);
      FlushPIFData(a1, 0);
    }
    v9 = 1;
    goto LABEL_40;
  }
  v14 = 9844;
  if ( GetLastError() == 2 )
    v14 = 9843;
  Warning(0, a1, v14, 48);
  return v9;
}
