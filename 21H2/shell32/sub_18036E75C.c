/*
 * XREFs of sub_18036E75C @ 0x18036E75C
 * Callers:
 *     sub_180369750 @ 0x180369750 (sub_180369750.c)
 *     sub_180369CA0 @ 0x180369CA0 (sub_180369CA0.c)
 *     sub_18036AB40 @ 0x18036AB40 (sub_18036AB40.c)
 *     sub_18036AC70 @ 0x18036AC70 (sub_18036AC70.c)
 *     sub_18036D100 @ 0x18036D100 (sub_18036D100.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802170A4 @ 0x1802170A4 (sub_1802170A4.c)
 *     sub_18036B2D8 @ 0x18036B2D8 (sub_18036B2D8.c)
 *     sub_18036CDB0 @ 0x18036CDB0 (sub_18036CDB0.c)
 *     sub_18036D810 @ 0x18036D810 (sub_18036D810.c)
 *     sub_18036DAA4 @ 0x18036DAA4 (sub_18036DAA4.c)
 *     sub_18036F0BC @ 0x18036F0BC (sub_18036F0BC.c)
 *     sub_18036F580 @ 0x18036F580 (sub_18036F580.c)
 *     sub_1803700E0 @ 0x1803700E0 (sub_1803700E0.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18036E75C(__int64 a1, int a2, FILETIME *a3, void **a4)
{
  int v8; // esi
  _QWORD *v9; // rbx
  const WCHAR *v10; // r15
  __int64 v11; // rdx
  __int64 v12; // rsi
  __int64 v13; // rax
  __int64 v14; // rdx
  OLECHAR *v15; // rcx
  OLECHAR v16; // ax
  OLECHAR *v17; // rax
  int *v18; // rax
  int v19; // ecx
  __int64 v20; // rax
  _DWORD *v21; // rax
  _DWORD *v23; // rax
  int *v25; // rax
  int v26; // r8d
  int v27; // r8d
  int v28; // r10d
  int v29; // r9d
  LPVOID pv; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v32; // [rsp+48h] [rbp-B8h] BYREF
  LPVOID v33; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v34; // [rsp+58h] [rbp-A8h] BYREF
  __int128 v35; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v36[24]; // [rsp+70h] [rbp-90h] BYREF
  __int128 v37; // [rsp+88h] [rbp-78h]
  __int128 v38; // [rsp+98h] [rbp-68h]
  __int64 v39; // [rsp+A8h] [rbp-58h]
  OLECHAR v40[56]; // [rsp+B0h] [rbp-50h] BYREF
  char v41[528]; // [rsp+120h] [rbp+20h] BYREF

  *a4 = 0LL;
  v8 = -2147024882;
  v9 = sub_1800B8AC0(0x20uLL);
  v33 = v9;
  if ( v9 )
  {
    *v9 = &off_1805E1410;
    *((_DWORD *)v9 + 2) = 1;
    v9[2] = 0LL;
  }
  else
  {
    v9 = 0LL;
  }
  if ( v9 )
  {
    v8 = sub_18036B2D8((__int64)v9);
    if ( v8 < 0 )
    {
LABEL_72:
      sub_18036CDB0((__int64)v9);
      return (unsigned int)v8;
    }
    if ( *(_DWORD *)(a1 + 576) )
      v10 = *(const WCHAR **)(a1 + 584);
    else
      v10 = (const WCHAR *)(a1 + 48);
    v11 = *(_QWORD *)(a1 + 584);
    if ( *(_DWORD *)(a1 + 572) )
    {
      *(_OWORD *)v36 = xmmword_180658698;
      *(_DWORD *)&v36[16] = 89;
      *(_DWORD *)&v36[20] = 0;
      *(_QWORD *)&v37 = 0LL;
      if ( (int)DevGetObjectProperties(2LL, v11, 4LL) >= 0 )
      {
        v12 = v32;
        if ( (_DWORD)pv == 1 && *(_DWORD *)(v32 + 16) == 89 )
        {
          v13 = *(_QWORD *)v32 - 0x4ACA104A78C34FC8LL;
          if ( *(_QWORD *)v32 == 0x4ACA104A78C34FC8LL )
            v13 = *(_QWORD *)(v32 + 8) - 0x576E99524D52A49ELL;
          if ( !v13 && *(_DWORD *)(v32 + 32) == 13 )
          {
            memset(v40, 0, 0x68uLL);
            v14 = 52LL;
            v15 = v40;
            do
            {
              if ( v14 == -2147483594 )
                break;
              v16 = *(OLECHAR *)((char *)v15 + (char *)L"ExperienceID:" - (char *)v40);
              if ( !v16 )
                break;
              *v15++ = v16;
              --v14;
            }
            while ( v14 );
            v17 = v15 - 1;
            if ( v14 )
              v17 = v15;
            *v17 = 0;
            if ( v14 && StringFromGUID2(*(const GUID *const *)(v12 + 40), &v40[13], 39) >= 0 )
              sub_18036D810((__int64)v9, (__int64)v40, (__int64)v10, 0, a2, (__int64)a3);
          }
        }
        DevFreeObjectProperties((unsigned int)pv);
      }
    }
    if ( *(_DWORD *)(a1 + 568) )
    {
      sub_18036D810((__int64)v9, *(_QWORD *)(a1 + 40), (__int64)v10, 0, a2, (__int64)a3);
LABEL_52:
      sub_18036DAA4((__int64)v9, L"MSTakeNoAction", v10, 0, a2, a3, 0LL);
      if ( a2 )
        sub_18036DAA4((__int64)v9, L"MSPromptEachTime", v10, 0, a2, a3, 0LL);
      if ( (int)sub_18036F580(*(_QWORD *)(a1 + 584), &v33) >= 0 )
      {
        sub_18036DAA4((__int64)v9, (const WCHAR *)v33, v10, 0, a2, a3, 0LL);
        CoTaskMemFree(v33);
      }
      v8 = QISearch(v9, &stru_1805D19F0, &stru_180635C78, a4);
      if ( v8 >= 0 && !a2 )
      {
        v21 = *(_DWORD **)(a1 + 592);
        if ( !(v21 ? *v21 : 0) )
        {
          v23 = *(_DWORD **)(a1 + 600);
          if ( !(v23 ? *v23 : 0) )
          {
            v25 = (int *)v9[2];
            if ( v25 )
              v26 = *v25;
            else
              v26 = 0;
            if ( v26 > 0 || *((_DWORD *)v9 + 7) )
            {
              *(_DWORD *)v36 = 0;
              *(_OWORD *)&v36[8] = 0LL;
              v37 = 0LL;
              v38 = 0LL;
              v39 = 0LL;
              sub_1802170A4((__int64)v36, (const wchar_t *)(a1 + 48));
              LODWORD(v37) = v27;
              *(_DWORD *)&v36[16] = 1;
              LODWORD(v38) = v28;
              DWORD2(v37) = 1;
              LODWORD(v39) = v29;
              DWORD2(v38) = 1;
              WinSqmAddToStream(0LL, 5131LL, 4LL, v36);
            }
          }
        }
      }
      goto LABEL_72;
    }
    v33 = 0LL;
    if ( (int)QuerySourceCreateFromKey(
                -2147483646LL,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers\\DeviceHandlers",
                0LL,
                &unk_18061EEC0,
                &v33) >= 0 )
    {
      v32 = 0LL;
      v34 = 0LL;
      if ( (int)sub_180093F10(v41, 260LL, (const char *)L"%s\\EventHandlers\\DeviceArrival", *(_QWORD *)(a1 + 16)) >= 0
        && (*(int (__fastcall **)(LPVOID, char *, __int64 *))(*(_QWORD *)v33 + 80LL))(v33, v41, &v32) >= 0
        && (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v32 + 24LL))(v32, &v34) >= 0 )
      {
        v35 = 0LL;
        sub_18036F0BC(a1, &v35);
        while ( !(*(unsigned int (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)v34 + 24LL))(v34, 1LL, &pv) )
        {
          v18 = *(int **)(a1 + 592);
          if ( v18 )
            v19 = *v18;
          else
            v19 = 0;
          if ( (!v19 || (unsigned int)sub_1803700E0((LPCWCH)pv)) && !(unsigned int)sub_1803700E0((LPCWCH)pv) )
          {
            if ( a2
              || (*(int (__fastcall **)(__int64, _QWORD, LPVOID, _BYTE *))(*(_QWORD *)v32 + 48LL))(v32, 0LL, pv, v36) < 0 )
            {
              *(IID *)v36 = stru_180625EE0;
LABEL_48:
              sub_18036D810((__int64)v9, (__int64)pv, (__int64)v10, 0, a2, (__int64)a3);
              goto LABEL_49;
            }
            v20 = v35 - *(_QWORD *)v36;
            if ( (_QWORD)v35 == *(_QWORD *)v36 )
              v20 = *((_QWORD *)&v35 + 1) - *(_QWORD *)&v36[8];
            if ( !v20 )
              goto LABEL_48;
          }
LABEL_49:
          CoTaskMemFree(pv);
        }
      }
      sub_1800056F0(&v34);
      sub_1800056F0(&v32);
    }
    sub_1800056F0((__int64 *)&v33);
    goto LABEL_52;
  }
  return (unsigned int)v8;
}
