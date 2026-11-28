/*
 * XREFs of sub_18009C4C0 @ 0x18009C4C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800351D0 @ 0x1800351D0 (sub_1800351D0.c)
 *     sub_1800358A8 @ 0x1800358A8 (sub_1800358A8.c)
 *     sub_18003F010 @ 0x18003F010 (sub_18003F010.c)
 *     sub_18003F030 @ 0x18003F030 (sub_18003F030.c)
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     sub_180075398 @ 0x180075398 (sub_180075398.c)
 *     sub_18009CBA0 @ 0x18009CBA0 (sub_18009CBA0.c)
 *     sub_18009CEB0 @ 0x18009CEB0 (sub_18009CEB0.c)
 *     sub_18009EE20 @ 0x18009EE20 (sub_18009EE20.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_180121B74 @ 0x180121B74 (sub_180121B74.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801EC9B8 @ 0x1801EC9B8 (sub_1801EC9B8.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18009C4C0(__int64 a1, __int64 a2, int a3)
{
  __int64 v6; // rsi
  _RTL_CRITICAL_SECTION *v7; // rax
  signed int ThreadFlags; // edi
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rbx
  __int64 v12; // rsi
  __int64 v13; // rcx
  int v14; // eax
  const WCHAR *v15; // rbx
  const WCHAR *FileNameW; // rax
  WCHAR *v17; // rdx
  __int64 v18; // rax
  __int64 v19; // rax
  _RTL_CRITICAL_SECTION *v20; // rax
  __int64 (__fastcall ***v21)(LPVOID, void *, __int64 **); // rcx
  DWORD v22; // r14d
  __int64 v23; // rsi
  int v24; // r12d
  volatile signed __int32 *Value; // rax
  __int64 v26; // rbx
  IUnknown *v27; // rbx
  DWORD *v28; // rax
  __int64 v29; // rax
  _RTL_CRITICAL_SECTION *v30; // rax
  __int64 v31; // rcx
  _RTL_CRITICAL_SECTION *v32; // rax
  __int64 v33; // rcx
  _RTL_CRITICAL_SECTION *v34; // rax
  __int64 v35; // rcx
  int v36; // edi
  _RTL_CRITICAL_SECTION *v37; // rax
  int v38; // eax
  __int64 v39; // rcx
  _RTL_CRITICAL_SECTION *v40; // rax
  __int64 v41; // rcx
  _RTL_CRITICAL_SECTION *v42; // rax
  int v44; // [rsp+30h] [rbp-D0h]
  unsigned int v45; // [rsp+34h] [rbp-CCh]
  __int64 v46; // [rsp+40h] [rbp-C0h]
  __int128 v47; // [rsp+50h] [rbp-B0h] BYREF
  __int64 *v48; // [rsp+60h] [rbp-A0h] BYREF
  HGDIOBJ ho; // [rsp+68h] [rbp-98h] BYREF
  HICON v50; // [rsp+70h] [rbp-90h] BYREF
  HICON hIcon; // [rsp+78h] [rbp-88h] BYREF
  unsigned int v52; // [rsp+80h] [rbp-80h] BYREF
  unsigned int v53; // [rsp+88h] [rbp-78h] BYREF
  LPVOID ppv; // [rsp+90h] [rbp-70h] BYREF
  APTTYPE pAptType; // [rsp+98h] [rbp-68h] BYREF
  int v56; // [rsp+9Ch] [rbp-64h] BYREF
  __m128i v57; // [rsp+A0h] [rbp-60h] BYREF
  LPVOID pv[2]; // [rsp+B0h] [rbp-50h] BYREF
  APTTYPEQUALIFIER pAptQualifier[4]; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v60; // [rsp+D0h] [rbp-30h] BYREF
  WCHAR DestStr[264]; // [rsp+E0h] [rbp-20h] BYREF
  void *retaddr; // [rsp+338h] [rbp+238h]

  v52 = a3;
  v53 = a3;
  v6 = *(_QWORD *)(a1 + 24);
  v46 = v6;
  v45 = *(_DWORD *)(a1 + 36);
  ho = 0LL;
  v7 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(a1);
  EnterCriticalSection(v7);
  ThreadFlags = -2147467259;
  v57 = 0LL;
  *(_OWORD *)pv = 0LL;
  v9 = sub_180040E20(*(_QWORD *)(v6 + 40), a3);
  v11 = v9;
  if ( !v9 )
    goto LABEL_17;
  v12 = *(_QWORD *)(v6 + 56);
  ThreadFlags = 0;
  v57 = *(__m128i *)v9;
  *(_OWORD *)pv = *(_OWORD *)(v9 + 16);
  v57.m128i_i32[0] = _mm_cvtsi128_si32(v57);
  v10 = (v57.m128i_i8[0] & 3u) - 1;
  if ( (v57.m128i_i8[0] & 3) == 1 )
  {
    v13 = *(_QWORD *)(v9 + 24);
    if ( v13 )
    {
      v14 = sub_1801EC9B8(v13, &pv[1]);
      if ( v14 < 0 )
        sub_180121B74(retaddr, 699LL, "shell\\shell32\\iconcache.cpp", (unsigned int)v14);
    }
    v15 = *(const WCHAR **)(v11 + 8);
    FileNameW = PathFindFileNameW(v15);
    if ( StrCmpICW(FileNameW, L"shell32.dll") )
    {
      v18 = -1LL;
      do
        ++v18;
      while ( v15[v18] );
      if ( !LCMapStringW(0x400u, 0x100u, v15, v18 + 1, DestStr, 260) )
      {
        v19 = 0LL;
        goto LABEL_16;
      }
      v17 = DestStr;
    }
    else
    {
      v17 = (WCHAR *)L"shell32.dll";
    }
    v19 = sub_18003F010(v12, (__int64)v17);
LABEL_16:
    v57.m128i_i64[1] = v19;
    ThreadFlags = v19 == 0 ? 0x8007000E : 0;
    goto LABEL_17;
  }
  if ( (v57.m128i_i8[0] & 3) == 2 )
    ThreadFlags = sub_1800358A8(*(char **)(v9 + 8), &v57.m128i_i64[1]);
LABEL_17:
  v20 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v10);
  LeaveCriticalSection(v20);
  if ( ThreadFlags < 0 )
    goto LABEL_63;
  v60 = 0LL;
  if ( (v57.m128i_i8[0] & 3u) - 1 > 1 )
  {
    ThreadFlags = -2147467259;
    goto LABEL_63;
  }
  ThreadFlags = sub_18009CBA0(&v57, &v60);
  if ( ThreadFlags < 0 )
    goto LABEL_63;
  v22 = *(_DWORD *)Global_WindowsStorage_tlsIconCache();
  v48 = 0LL;
  v44 = 0;
  ThreadFlags = 1;
  if ( v22 != -1 )
  {
    v23 = 0LL;
    if ( CoGetApartmentType(&pAptType, pAptQualifier) < 0 || pAptType != APTTYPE_MAINSTA && pAptType )
    {
LABEL_50:
      ThreadFlags = 1;
      goto LABEL_51;
    }
    v24 = 1;
    Value = (volatile signed __int32 *)TlsGetValue(v22);
    ThreadFlags = 0;
    if ( Value )
    {
      if ( *((_DWORD *)Value + 10) )
      {
        v23 = (__int64)Value;
        _InterlockedAdd(Value + 2, 1u);
LABEL_42:
        v44 = v24;
LABEL_43:
        if ( ThreadFlags >= 0 )
        {
          if ( !ThreadFlags )
          {
            v21 = *(__int64 (__fastcall ****)(LPVOID, void *, __int64 **))(v23 + 32);
            if ( v21 )
              ThreadFlags = (**v21)(v21, &unk_1806178A0, &v48);
            else
              ThreadFlags = 1;
          }
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v23 + 8), 0xFFFFFFFF) == 1 )
            sub_18011498C((LPVOID)v23);
          goto LABEL_51;
        }
        goto LABEL_50;
      }
      ThreadFlags = -2147467259;
      v24 = 0;
    }
    else
    {
      v26 = sub_180114470(48LL, &unk_180704D38);
      if ( v26 )
      {
        *(_QWORD *)v26 = &off_1805D5080;
        *(_DWORD *)(v26 + 8) = 1;
        *(_DWORD *)(v26 + 24) = 0;
        *(_QWORD *)(v26 + 32) = 0LL;
        *(_DWORD *)(v26 + 40) = 0;
        *(_QWORD *)(v26 + 16) = 0LL;
      }
      else
      {
        v26 = 0LL;
      }
      if ( v26 )
      {
        *(_DWORD *)(v26 + 24) = v22;
        ThreadFlags = CoRegisterInitializeSpy((IInitializeSpy *)v26, (ULARGE_INTEGER *)(v26 + 16));
        if ( ThreadFlags >= 0 )
        {
          *(_DWORD *)(v26 + 40) = 1;
          if ( !ModuleName )
            GetModuleHandleExW(4u, (LPCWSTR)&ModuleName, &ModuleName);
        }
        if ( ThreadFlags >= 0 )
        {
          TlsSetValue(v22, (LPVOID)v26);
          v23 = v26;
          _InterlockedIncrement((volatile signed __int32 *)(v26 + 8));
          ThreadFlags = 1;
        }
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v26 + 8), 0xFFFFFFFF) == 1 )
          sub_18011498C((LPVOID)v26);
      }
      else
      {
        ThreadFlags = -2147024882;
      }
    }
    if ( ThreadFlags < 0 )
      goto LABEL_43;
    goto LABEL_42;
  }
LABEL_51:
  if ( ThreadFlags == 1 )
  {
    ThreadFlags = GetThreadFlags(1LL, &v56);
    if ( ThreadFlags >= 0 )
    {
      ppv = 0LL;
      ThreadFlags = CoCreateInstance(&stru_1806178B0, 0LL, 1u, &stru_1806178C0, &ppv);
      if ( ThreadFlags >= 0 )
      {
        if ( v44 && v56 != 1 )
        {
          v27 = (IUnknown *)ppv;
          v28 = (DWORD *)Global_WindowsStorage_tlsIconCache();
          sub_1800351D0(*v28, v27);
        }
        ThreadFlags = (**(__int64 (__fastcall ***)(LPVOID, void *, __int64 **))ppv)(ppv, &unk_1806178A0, &v48);
      }
      v21 = (__int64 (__fastcall ***)(LPVOID, void *, __int64 **))ppv;
      if ( ppv )
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  if ( ThreadFlags >= 0 )
  {
    v29 = *v48;
    v47 = v60;
    ThreadFlags = (*(__int64 (__fastcall **)(__int64 *, __int128 *, _QWORD, HGDIOBJ *))(v29 + 32))(v48, &v47, v45, &ho);
    (*(void (__fastcall **)(__int64 *))(*v48 + 16))(v48);
  }
LABEL_63:
  v30 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v21);
  EnterCriticalSection(v30);
  v31 = (v57.m128i_i8[0] & 3u) - 1;
  if ( (v57.m128i_i8[0] & 3) == 1 )
  {
    if ( *(_QWORD *)(v46 + 56) && v57.m128i_i64[1] )
      sub_18003F030(*(__int64 **)(v46 + 56), (const WCHAR *)v57.m128i_i64[1], 2);
    v31 = (__int64)pv[1];
    if ( pv[1] )
      goto LABEL_70;
  }
  else if ( (v57.m128i_i8[0] & 3) == 2 )
  {
    v31 = v57.m128i_i64[1];
LABEL_70:
    CoTaskMemFree((LPVOID)v31);
  }
  v32 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v31);
  LeaveCriticalSection(v32);
  if ( ThreadFlags < 0 )
    goto LABEL_77;
  v34 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v33);
  EnterCriticalSection(v34);
  if ( *(LPVOID *)(a1 + 24) == qword_180702440 )
  {
    v36 = sub_180075398(*(_DWORD *)(a1 + 36), ho, &hIcon);
    if ( v36 >= 0 )
    {
      v36 = (*(__int64 (__fastcall **)(__int64, _QWORD, HICON, unsigned int *))(*(_QWORD *)a2 + 32LL))(
              a2,
              v53,
              hIcon,
              &v53);
      DestroyIcon(hIcon);
    }
  }
  else
  {
    v36 = -2147467259;
  }
  v37 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v35);
  LeaveCriticalSection(v37);
  DeleteObject(ho);
  if ( v36 < 0 )
  {
LABEL_77:
    v38 = sub_18009CEB0(*(_QWORD *)(a1 + 24), v52, *(_DWORD *)(a1 + 36), *(_DWORD *)(a1 + 32) == 4, (__int64)&v50);
    v36 = v38;
    if ( v38 >= 0 )
    {
      if ( !v38 )
        sub_18009EE20(*(_QWORD *)(a1 + 24), v52, *(unsigned int *)(a1 + 36), v50);
      v40 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v39);
      EnterCriticalSection(v40);
      if ( *(LPVOID *)(a1 + 24) == qword_180702440 )
        v36 = (*(__int64 (__fastcall **)(__int64, _QWORD, HICON, unsigned int *))(*(_QWORD *)a2 + 32LL))(
                a2,
                v52,
                v50,
                &v52);
      else
        v36 = -2147467259;
      v42 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v41);
      LeaveCriticalSection(v42);
      DestroyIcon(v50);
    }
  }
  return (unsigned int)v36;
}
