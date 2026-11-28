/*
 * XREFs of ?GetViewName@ApplicationViewTraceLoggingHelpers@@YGJPAUIApplicationView@@PAPAG@Z @ 0x100DBD90
 * Callers:
 *     ?Stop@ProcessView@CSnapComponentTelemetry@@QAEXPAUIApplicationView@@PAUIImmersiveMonitor@@_NW4SnappedWindowOcclusionModel@@2@Z @ 0x100DB120 (-Stop@ProcessView@CSnapComponentTelemetry@@QAEXPAUIApplicationView@@PAUIImmersiveMonitor@@_NW4Sn.c)
 * Callees:
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJI@Z @ 0x100A3E4D (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJI@.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPBGZZ @ 0x100DC204 (-ConcatFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPBGZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

int __fastcall ApplicationViewTraceLoggingHelpers::GetViewName(int *a1, HWND *a2)
{
  int (__thiscall **v3)(_DWORD, int *, GUID *, int *); // esi
  int (__thiscall *v4)(_DWORD, int *, GUID *, int *); // ecx
  _WORD *v5; // eax
  int v6; // edx
  _WORD *v7; // ecx
  char *v8; // esi
  __int16 v9; // ax
  void *v10; // eax
  int v11; // edi
  void *v12; // eax
  const unsigned __int16 *v13; // edi
  void *v14; // eax
  unsigned int v15; // ecx
  const unsigned __int16 *v16; // edx
  unsigned int v18; // edi
  signed int v19; // esi
  int v20; // ebx
  HWND v21; // eax
  HWND v22; // ecx
  unsigned int v23; // edi
  char *v24; // edx
  __int16 v25; // cx
  void *v26; // ebx
  int v27; // ecx
  int v29; // edx
  unsigned __int16 *v30; // ecx
  char *v31; // esi
  unsigned __int16 v32; // ax
  int v33; // eax
  int (__thiscall *v34)(_DWORD, int *, LPVOID *); // ecx
  unsigned int v35; // ebx
  _BYTE *v36; // esi
  void *v37; // eax
  unsigned int v38; // edx
  unsigned __int16 *v39; // ecx
  int v40; // esi
  unsigned __int16 v41; // ax
  SIZE_T v43; // [esp-4h] [ebp-454h]
  const char *v44; // [esp+4h] [ebp-44Ch]
  int v45; // [esp+8h] [ebp-448h]
  LPVOID v46; // [esp+10h] [ebp-440h] BYREF
  int v47; // [esp+14h] [ebp-43Ch]
  int v48; // [esp+18h] [ebp-438h]
  HWND *v49; // [esp+1Ch] [ebp-434h]
  int v50; // [esp+20h] [ebp-430h] BYREF
  HWND hWnd; // [esp+24h] [ebp-42Ch] BYREF
  unsigned __int16 *v52; // [esp+28h] [ebp-428h] BYREF
  int v53; // [esp+2Ch] [ebp-424h]
  int v54; // [esp+30h] [ebp-420h]
  LPVOID pv; // [esp+34h] [ebp-41Ch]
  WCHAR pString[260]; // [esp+38h] [ebp-418h] BYREF
  WCHAR ClassName[262]; // [esp+240h] [ebp-210h] BYREF

  v49 = a2;
  v52 = 0;
  v3 = (int (__thiscall **)(_DWORD, int *, GUID *, int *))*a1;
  v53 = 0;
  v4 = *v3;
  v54 = 0;
  v50 = 0;
  if ( v4(v4, a1, &_GUID_d8b456d0_bec6_4f57_bb1d_50559a14384b, &v50) < 0 )
  {
    LODWORD(v43) = 16;
    v5 = CoTaskMemAlloc(v43);
    pv = v5;
    if ( !v5 )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"internal\\Shell\\private\\inc\\ApplicationViewTraceLoggingHelpers.h",
        (void *)0x8007000E,
        HIDWORD(v43),
        v44,
        v45);
      v11 = -2147024882;
      goto LABEL_86;
    }
    v54 = 8;
    *v5 = 0;
    v52 = v5;
    v6 = 8;
    v7 = v5;
    v8 = (char *)((char *)L"Win32: " - (char *)v5);
    while ( v6 != 1 )
    {
      v9 = *(_WORD *)((char *)v7 + (_DWORD)v8);
      if ( !v9 )
        break;
      *v7++ = v9;
      if ( !--v6 )
      {
        --v7;
        break;
      }
    }
    v53 = 7;
    *v7 = 0;
    v10 = (void *)(*(int (__thiscall **)(_DWORD, int *, HWND *))(*a1 + 36))(*(_DWORD *)(*a1 + 36), a1, &hWnd);
    v11 = (int)v10;
    if ( (int)v10 >= 0 )
    {
      if ( GetClassNameW(hWnd, ClassName, 260) )
      {
        v12 = (void *)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
                        &v52,
                        L"Class[%s] ",
                        ClassName);
        if ( (int)v12 < 0 )
          wil::details::in1diag3::_Log_Hr(
            (wil::details::in1diag3 *)"internal\\Shell\\private\\inc\\ApplicationViewTraceLoggingHelpers.h",
            v12,
            HIDWORD(v43),
            v44,
            v45);
        v13 = v52;
        pv = v52;
      }
      else
      {
        v13 = (const unsigned __int16 *)pv;
      }
      if ( InternalGetWindowText(hWnd, pString, 260) )
      {
        v14 = (void *)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
                        &v52,
                        L"Title[%s]",
                        pString);
        if ( (int)v14 < 0 )
          wil::details::in1diag3::_Log_Hr(
            (wil::details::in1diag3 *)"internal\\Shell\\private\\inc\\ApplicationViewTraceLoggingHelpers.h",
            v14,
            HIDWORD(v43),
            v44,
            v45);
        v13 = v52;
        pv = v52;
      }
      goto LABEL_17;
    }
LABEL_74:
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"internal\\Shell\\private\\inc\\ApplicationViewTraceLoggingHelpers.h",
      v10,
      HIDWORD(v43),
      v44,
      v45);
    goto LABEL_86;
  }
  v10 = (void *)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                  (int)&v52,
                  7u);
  v11 = (int)v10;
  if ( (int)v10 < 0 )
    goto LABEL_74;
  v13 = v52;
  v29 = 8;
  pv = v52;
  v30 = v52;
  v31 = (char *)((char *)L"WinRT: " - (char *)v52);
  while ( v29 != 1 )
  {
    v32 = *(unsigned __int16 *)((char *)v30 + (_DWORD)v31);
    if ( !v32 )
      break;
    *v30++ = v32;
    if ( !--v29 )
    {
      --v30;
      break;
    }
  }
  v53 = 7;
  *v30 = 0;
  v46 = 0;
  v33 = *a1;
  v47 = -1;
  v34 = *(int (__thiscall **)(_DWORD, int *, LPVOID *))(v33 + 68);
  v48 = -1;
  if ( v34(v34, a1, &v46) >= 0 )
  {
    v35 = v47;
    v36 = v46;
    if ( v47 == -1 )
    {
      if ( v46 )
        v35 = wcslen((const unsigned __int16 *)v46);
      else
        v35 = 0;
    }
    if ( !v46 )
      goto LABEL_17;
    v37 = (void *)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                    (int)&v52,
                    v35 + 7);
    if ( (int)v37 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        (wil::details::in1diag3 *)"internal\\Shell\\private\\inc\\ApplicationViewTraceLoggingHelpers.h",
        v37,
        HIDWORD(v43),
        v44,
        v45);
      v13 = v52;
      pv = v52;
    }
    else
    {
      v13 = v52;
      v38 = v35 + 1;
      pv = v52;
      v39 = &v52[v53];
      if ( v35 != -1 )
      {
        if ( v38 <= 0x7FFFFFFF && v35 <= 0x7FFFFFFE )
        {
          v40 = v36 - (_BYTE *)v39;
          while ( v38 != 1 )
          {
            v41 = *(unsigned __int16 *)((char *)v39 + v40);
            if ( !v41 )
              break;
            *v39++ = v41;
            if ( !--v38 )
              goto LABEL_64;
          }
          if ( !v38 )
LABEL_64:
            --v39;
          v13 = (const unsigned __int16 *)pv;
        }
        *v39 = 0;
      }
      v53 += v35;
    }
  }
  if ( v46 )
    CoTaskMemFree(v46);
LABEL_17:
  *v49 = 0;
  if ( v13 )
  {
    v15 = v53;
    if ( v53 == -1 )
      v15 = wcslen(v13);
    v16 = v13 + 1;
    while ( *v13++ )
      ;
    v18 = v13 - v16;
    if ( v15 == -1 )
    {
      v15 = v18;
    }
    else if ( v15 < v18 )
    {
      v18 = v15;
    }
    else
    {
      v18 = wcslen((const unsigned __int16 *)pv);
    }
    v19 = v15 + 1;
    if ( v15 + 1 >= v15 && is_mul_ok(2u, v19) )
    {
      LODWORD(v43) = 2 * v19;
      v20 = 0;
      v21 = (HWND)CoTaskMemAlloc(v43);
      if ( v21 )
      {
        v22 = v21;
        hWnd = v21;
        *(_WORD *)v21 = 0;
        if ( v19 > 0 && v18 <= 0x7FFFFFFE )
        {
          v23 = v18 - v19;
          v24 = (char *)((_BYTE *)pv - (_BYTE *)v21);
          while ( v23 + v19 )
          {
            v25 = *(_WORD *)((char *)v21 + (_DWORD)v24);
            if ( !v25 )
              break;
            *(_WORD *)v21 = v25;
            v21 = (HWND)((char *)v21 + 2);
            if ( !--v19 )
            {
              v21 = (HWND)((char *)v21 - 2);
              break;
            }
          }
          *(_WORD *)v21 = 0;
          v22 = hWnd;
        }
      }
      else
      {
        v20 = -2147024882;
        v22 = 0;
      }
      v11 = v20;
      if ( v20 < 0 )
      {
        if ( v22 )
          CoTaskMemFree(v22);
      }
      else
      {
        *v49 = v22;
      }
    }
    else
    {
      v20 = -2147024362;
      v11 = -2147024362;
    }
    if ( v20 >= 0 )
    {
      v26 = pv;
      v11 = 0;
      goto LABEL_40;
    }
  }
  else
  {
    v11 = -2147023728;
  }
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"internal\\Shell\\private\\inc\\ApplicationViewTraceLoggingHelpers.h",
    (void *)v11,
    HIDWORD(v43),
    v44,
    v45);
LABEL_86:
  v26 = v52;
LABEL_40:
  v27 = v50;
  if ( v50 )
  {
    v50 = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v27 + 8))(*(_DWORD *)(*(_DWORD *)v27 + 8), v27);
  }
  if ( v26 )
    CoTaskMemFree(v26);
  return v11;
}
