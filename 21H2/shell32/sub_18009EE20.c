/*
 * XREFs of sub_18009EE20 @ 0x18009EE20
 * Callers:
 *     sub_18009C4C0 @ 0x18009C4C0 (sub_18009C4C0.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_18002A470 @ 0x18002A470 (sub_18002A470.c)
 *     sub_180034E50 @ 0x180034E50 (sub_180034E50.c)
 *     sub_1800351D0 @ 0x1800351D0 (sub_1800351D0.c)
 *     sub_1800353AC @ 0x1800353AC (sub_1800353AC.c)
 *     sub_1800358A8 @ 0x1800358A8 (sub_1800358A8.c)
 *     sub_18003F010 @ 0x18003F010 (sub_18003F010.c)
 *     sub_18003F030 @ 0x18003F030 (sub_18003F030.c)
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     sub_180046B74 @ 0x180046B74 (sub_180046B74.c)
 *     sub_18009F690 @ 0x18009F690 (sub_18009F690.c)
 *     sub_18009FEC0 @ 0x18009FEC0 (sub_18009FEC0.c)
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_180121B74 @ 0x180121B74 (sub_180121B74.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801EC9B8 @ 0x1801EC9B8 (sub_1801EC9B8.c)
 *     sub_1802902A0 @ 0x1802902A0 (sub_1802902A0.c)
 */

__int64 __fastcall sub_18009EE20(__int64 a1, int a2, unsigned int a3, HICON a4)
{
  __int64 v6; // r14
  _RTL_CRITICAL_SECTION *v7; // rax
  __int64 v8; // rcx
  int ThreadFlags; // ebx
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rdi
  __int64 v13; // rsi
  __int128 v14; // xmm0
  int v15; // ecx
  unsigned __int8 *v16; // rdi
  _RTL_CRITICAL_SECTION *v17; // rax
  __int64 v18; // rcx
  unsigned __int64 v19; // rax
  unsigned __int64 v20; // rax
  unsigned __int64 v21; // rbx
  unsigned __int64 v22; // r10
  __int64 v23; // rcx
  int v24; // eax
  const WCHAR *v25; // rbx
  const WCHAR *FileNameW; // rax
  __int64 v27; // rax
  __int64 v29; // rax
  unsigned __int64 v30; // r9
  unsigned int v31; // eax
  unsigned __int8 *v32; // rdx
  __int64 v33; // r8
  unsigned __int64 v34; // rdx
  unsigned __int64 v35; // rdx
  unsigned __int64 v36; // rdx
  unsigned __int64 v37; // rdx
  unsigned __int64 v38; // rbx
  unsigned __int64 v39; // rbx
  unsigned __int64 v40; // rdx
  unsigned __int64 v41; // rdx
  DWORD v42; // r12d
  volatile signed __int32 *v43; // r14
  volatile signed __int32 *Value; // rax
  __int64 v45; // rax
  volatile signed __int32 *v46; // rsi
  IUnknown *v47; // rbx
  DWORD *v48; // rax
  void *v49; // rsi
  __int64 v50; // rcx
  __int64 v51; // r8
  int v52; // eax
  _RTL_CRITICAL_SECTION *v53; // rax
  __int64 *v54; // r9
  unsigned __int8 *v55; // rcx
  _RTL_CRITICAL_SECTION *v56; // rax
  int v58; // [rsp+3Ch] [rbp-CCh]
  void *v59; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v60; // [rsp+48h] [rbp-C0h]
  unsigned int v61[2]; // [rsp+50h] [rbp-B8h] BYREF
  HICON v62; // [rsp+58h] [rbp-B0h]
  __int128 v63; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v64; // [rsp+78h] [rbp-90h] BYREF
  ICONINFO piconinfo; // [rsp+80h] [rbp-88h] BYREF
  int v66; // [rsp+A0h] [rbp-68h]
  __m128i v67; // [rsp+A8h] [rbp-60h] BYREF
  LPVOID v68[2]; // [rsp+B8h] [rbp-50h] BYREF
  unsigned __int8 v69[8]; // [rsp+C8h] [rbp-40h] BYREF
  LPVOID ppv; // [rsp+D0h] [rbp-38h] BYREF
  APTTYPE pAptType; // [rsp+D8h] [rbp-30h] BYREF
  int v72; // [rsp+DCh] [rbp-2Ch] BYREF
  APTTYPEQUALIFIER pAptQualifier; // [rsp+E0h] [rbp-28h] BYREF
  __int128 v74; // [rsp+E8h] [rbp-20h]
  WCHAR DestStr[264]; // [rsp+118h] [rbp+10h] BYREF
  void *retaddr; // [rsp+380h] [rbp+278h]

  v6 = a1;
  v62 = a4;
  v60 = a1;
  v7 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(a1);
  EnterCriticalSection(v7);
  v8 = *(_QWORD *)(v6 + 40);
  ThreadFlags = -2147467259;
  v67 = 0LL;
  *(_OWORD *)v68 = 0LL;
  v10 = sub_180040E20(v8, a2);
  v12 = v10;
  if ( !v10 )
  {
LABEL_5:
    v16 = (unsigned __int8 *)v67.m128i_i64[1];
    goto LABEL_6;
  }
  v13 = *(_QWORD *)(v6 + 56);
  v14 = *(_OWORD *)(v10 + 16);
  ThreadFlags = 0;
  v15 = _mm_cvtsi128_si32(*(__m128i *)v10);
  v67 = *(__m128i *)v10;
  v67.m128i_i32[0] = v15;
  *(_OWORD *)v68 = v14;
  v11 = (v15 & 3u) - 1;
  if ( (_DWORD)v11 )
  {
    if ( (_DWORD)v11 == 1 )
      ThreadFlags = sub_1800358A8(*(char **)(v10 + 8), &v67.m128i_i64[1]);
    goto LABEL_5;
  }
  v23 = *(_QWORD *)(v10 + 24);
  if ( v23 )
  {
    v24 = sub_1801EC9B8(v23, &v68[1]);
    if ( v24 < 0 )
      sub_180121B74(retaddr, 699LL, "shell\\shell32\\iconcache.cpp", (unsigned int)v24);
  }
  v25 = *(const WCHAR **)(v12 + 8);
  FileNameW = PathFindFileNameW(v25);
  if ( StrCmpICW(FileNameW, L"shell32.dll") )
  {
    v27 = -1LL;
    while ( v25[++v27] != 0 )
      ;
    if ( LCMapStringW(0x400u, 0x100u, v25, v27 + 1, DestStr, 260) )
      v16 = (unsigned __int8 *)sub_18003F010(v13, (__int64)DestStr);
    else
      v16 = 0LL;
  }
  else
  {
    v16 = (unsigned __int8 *)sub_18003F010(v13, (__int64)L"shell32.dll");
  }
  v67.m128i_i64[1] = (__int64)v16;
  ThreadFlags = -2147024882;
  if ( v16 )
    ThreadFlags = 0;
LABEL_6:
  v17 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v11);
  LeaveCriticalSection(v17);
  if ( ThreadFlags < 0 )
    goto LABEL_79;
  v18 = v67.m128i_i8[0] & 3;
  v74 = 0LL;
  if ( (unsigned int)(v18 - 1) > 1 )
  {
    ThreadFlags = -2147467259;
    goto LABEL_79;
  }
  ThreadFlags = -2147024809;
  v18 = (unsigned int)(v18 - 1);
  if ( !(_DWORD)v18 )
  {
    if ( !v16 )
      goto LABEL_33;
    v29 = -1LL;
    do
      ++v29;
    while ( *(_WORD *)&v16[2 * v29] );
    v30 = 0x95E729BA2C37FD21uLL;
    v31 = 2 * v29;
    if ( v31 )
    {
      v32 = v16;
      v33 = v31;
      do
      {
        v30 ^= *v32++ + (v30 >> 2) + 2080 * v30;
        --v33;
      }
      while ( v33 );
    }
    v34 = v30 ^ (LOBYTE(v68[0]) + (v30 >> 2) + 2080 * v30);
    v35 = (BYTE1(v68[0]) + (v34 >> 2) + 2080 * v34) ^ v34;
    v36 = (BYTE2(v68[0]) + (v35 >> 2) + 2080 * v35) ^ v35;
    v37 = (BYTE3(v68[0]) + (v36 >> 2) + 2080 * v36) ^ v36;
    v38 = v37 ^ (v67.m128i_u8[0] + (v37 >> 2) + 2080 * v37);
    v39 = (v67.m128i_u8[1] + (v38 >> 2) + 2080 * v38) ^ v38;
    v66 = sub_18009FEC0();
    v40 = v39 ^ ((unsigned __int8)v66 + (v39 >> 2) + 2080 * v39);
    v41 = (BYTE1(v66) + (v40 >> 2) + 2080 * v40) ^ v40;
    v18 = BYTE2(v66) + (v41 >> 2) + 2080 * v41;
    v22 = v18 ^ v41 ^ (HIBYTE(v66) + ((v18 ^ v41) >> 2) + 2080 * (v18 ^ v41));
    goto LABEL_32;
  }
  if ( (_DWORD)v18 == 1 && v16 )
  {
    v19 = sub_180046B74(0x95E729BA2C37FD21uLL, v16, LOWORD(v68[0]));
    v20 = sub_180046B74(v19, (unsigned __int8 *)v68, 2u);
    v21 = sub_180046B74(v20, (unsigned __int8 *)v68 + 2, 2u);
    *(_DWORD *)v69 = sub_18009FEC0();
    v22 = sub_180046B74(v21, v69, 4u);
LABEL_32:
    v74 = v22;
    ThreadFlags = 0;
  }
LABEL_33:
  if ( ThreadFlags < 0 )
    goto LABEL_79;
  v58 = 0;
  ThreadFlags = 1;
  v42 = *(_DWORD *)Global_WindowsStorage_tlsIconCache();
  v64 = 0LL;
  if ( v42 == -1 )
    goto LABEL_45;
  v43 = 0LL;
  if ( CoGetApartmentType(&pAptType, &pAptQualifier) < 0 || pAptType != APTTYPE_MAINSTA && pAptType )
    goto LABEL_43;
  Value = (volatile signed __int32 *)TlsGetValue(v42);
  if ( !Value )
  {
    v45 = sub_180114470(48LL, &unk_180704D38);
    v46 = (volatile signed __int32 *)v45;
    if ( !v45 )
    {
      ThreadFlags = -2147024882;
      goto LABEL_58;
    }
    *(_DWORD *)(v45 + 8) = 1;
    *(_QWORD *)v45 = &off_1805D5080;
    *(_DWORD *)(v45 + 24) = 0;
    *(_QWORD *)(v45 + 32) = 0LL;
    *(_DWORD *)(v45 + 40) = 0;
    *(_QWORD *)(v45 + 16) = 0LL;
    ThreadFlags = sub_1800353AC(v45, v42);
    if ( ThreadFlags >= 0 )
    {
      TlsSetValue(v42, (LPVOID)v46);
      v43 = v46;
      _InterlockedIncrement(v46 + 2);
      v16 = (unsigned __int8 *)v67.m128i_i64[1];
      ThreadFlags = 1;
    }
    sub_180034E50(v46);
    if ( ThreadFlags < 0 )
      goto LABEL_43;
    goto LABEL_56;
  }
  if ( *((_DWORD *)Value + 10) )
  {
    ThreadFlags = 0;
    v43 = Value;
    _InterlockedIncrement(Value + 2);
    v16 = (unsigned __int8 *)v67.m128i_i64[1];
LABEL_56:
    v58 = 1;
    goto LABEL_58;
  }
  ThreadFlags = -2147467259;
LABEL_58:
  if ( ThreadFlags >= 0 )
  {
    if ( !ThreadFlags )
    {
      v18 = *((_QWORD *)v43 + 4);
      if ( v18 )
        ThreadFlags = (**(__int64 (__fastcall ***)(__int64, void *, __int64 *))v18)(v18, &unk_1806178A0, &v64);
      else
        ThreadFlags = 1;
    }
    if ( _InterlockedExchangeAdd(v43 + 2, 0xFFFFFFFF) == 1 )
      sub_18011498C((LPVOID)v43);
    v16 = (unsigned __int8 *)v67.m128i_i64[1];
    goto LABEL_44;
  }
LABEL_43:
  ThreadFlags = 1;
LABEL_44:
  v6 = v60;
LABEL_45:
  if ( ThreadFlags == 1 )
  {
    ThreadFlags = GetThreadFlags(1LL, &v72);
    if ( ThreadFlags >= 0 )
    {
      ppv = 0LL;
      ThreadFlags = CoCreateInstance(&stru_1806178B0, 0LL, 1u, &stru_1806178C0, &ppv);
      if ( ThreadFlags >= 0 )
      {
        if ( v58 && v72 != 1 )
        {
          v47 = (IUnknown *)ppv;
          v48 = (DWORD *)Global_WindowsStorage_tlsIconCache();
          sub_1800351D0(*v48, v47);
        }
        ThreadFlags = (**(__int64 (__fastcall ***)(LPVOID, void *, __int64 *))ppv)(ppv, &unk_1806178A0, &v64);
      }
      sub_1800056F0((__int64 *)&ppv);
    }
  }
  if ( ThreadFlags >= 0 )
  {
    v59 = 0LL;
    v49 = 0LL;
    if ( GetIconInfo(v62, &piconinfo) || (ThreadFlags = sub_1800B4744(v50), ThreadFlags >= 0) )
    {
      if ( !piconinfo.hbmColor || (ThreadFlags = sub_18009F690(piconinfo.hbmColor), ThreadFlags >= 0) )
      {
        v61[0] = a3;
        v61[1] = a3;
        v52 = sub_18002A470((__int64)v62, 0, v51, v61, &v59);
        v49 = v59;
        ThreadFlags = v52;
      }
      if ( piconinfo.hbmColor )
        DeleteObject(piconinfo.hbmColor);
      DeleteObject(piconinfo.hbmMask);
    }
    if ( ThreadFlags >= 0 )
    {
      v63 = v74;
      ThreadFlags = (*(__int64 (__fastcall **)(__int64, __int128 *, _QWORD, void *))(*(_QWORD *)v64 + 24LL))(
                      v64,
                      &v63,
                      a3,
                      v49);
      DeleteObject(v49);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v64 + 16LL))(v64);
  }
LABEL_79:
  v53 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v18);
  EnterCriticalSection(v53);
  v54 = *(__int64 **)(v6 + 56);
  v55 = (unsigned __int8 *)((v67.m128i_i8[0] & 3u) - 1);
  if ( (v67.m128i_i8[0] & 3) == 1 )
  {
    if ( v54 && v16 )
      sub_18003F030(v54, (const WCHAR *)v16, 2);
    v55 = (unsigned __int8 *)v68[1];
    if ( v68[1] )
      goto LABEL_86;
  }
  else if ( (v67.m128i_i8[0] & 3) == 2 )
  {
    v55 = v16;
LABEL_86:
    CoTaskMemFree(v55);
  }
  v56 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v55);
  LeaveCriticalSection(v56);
  return (unsigned int)ThreadFlags;
}
