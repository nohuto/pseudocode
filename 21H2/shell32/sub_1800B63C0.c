/*
 * XREFs of sub_1800B63C0 @ 0x1800B63C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     sub_18005CE50 @ 0x18005CE50 (sub_18005CE50.c)
 *     sub_18005D0D0 @ 0x18005D0D0 (sub_18005D0D0.c)
 *     sub_180068320 @ 0x180068320 (sub_180068320.c)
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     SHParseDisplayName @ 0x1800973F0 (SHParseDisplayName.c)
 *     sub_1800AF960 @ 0x1800AF960 (sub_1800AF960.c)
 *     sub_1800B3C34 @ 0x1800B3C34 (sub_1800B3C34.c)
 *     sub_1800B6C60 @ 0x1800B6C60 (sub_1800B6C60.c)
 *     sub_1800B7480 @ 0x1800B7480 (sub_1800B7480.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     lstrlenW @ 0x180117117 (lstrlenW.c)
 *     PathCommonPrefixW @ 0x1801172ED (PathCommonPrefixW.c)
 *     _alloca_probe @ 0x180153BD0 (_alloca_probe.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18050FCEC @ 0x18050FCEC (sub_18050FCEC.c)
 *     sub_18050FF6C @ 0x18050FF6C (sub_18050FF6C.c)
 *     sub_18051007C @ 0x18051007C (sub_18051007C.c)
 *     sub_1805102FC @ 0x1805102FC (sub_1805102FC.c)
 *     sub_1805111CC @ 0x1805111CC (sub_1805111CC.c)
 */

__int64 __fastcall sub_1800B63C0(_QWORD *a1, __int64 *a2, __int64 a3, const WCHAR *a4, int a5)
{
  __int64 *v7; // rdi
  __int64 v8; // rax
  int v9; // r12d
  _QWORD *v10; // rbx
  __int64 v11; // r13
  unsigned int v12; // esi
  __int64 v13; // rax
  __int64 v14; // rax
  unsigned int v15; // edi
  int v16; // r14d
  __int64 v17; // rbx
  int v18; // eax
  __int64 v19; // rsi
  OLECHAR *v20; // rcx
  signed __int64 v21; // rdx
  OLECHAR v22; // ax
  _QWORD *v23; // r15
  DWORD v24; // eax
  unsigned int v25; // r14d
  int v26; // eax
  __int64 v27; // r8
  int v28; // ecx
  int v29; // eax
  unsigned int v30; // ecx
  int v31; // ecx
  __int64 v32; // rcx
  __int64 *v33; // rdi
  _DWORD *v34; // rax
  int i; // ebx
  __int64 v36; // rax
  int v38; // eax
  unsigned int v39; // ecx
  int v40; // ecx
  __int64 **v41; // rax
  int v42; // eax
  LPCWSTR v43; // rsi
  __int64 v44; // rax
  __int64 v45; // rax
  __int64 *v46; // rcx
  __int64 v47; // rax
  int v48; // eax
  int v49; // ecx
  __int64 v50; // r8
  __int64 v51; // rbx
  __int64 v52; // rcx
  __int64 v53; // r8
  int v54; // eax
  int v55; // ecx
  __int64 v56; // r8
  __int64 v57; // rsi
  __int64 v58; // rcx
  __int64 v59; // r8
  int v60; // eax
  int v61; // ecx
  LPCWSTR pszFile2; // [rsp+38h] [rbp-C8h] BYREF
  _QWORD *v64; // [rsp+40h] [rbp-C0h] BYREF
  OLECHAR *v65; // [rsp+48h] [rbp-B8h]
  LPVOID ppv; // [rsp+50h] [rbp-B0h] BYREF
  OLECHAR *v67; // [rsp+58h] [rbp-A8h]
  __int128 v68; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v69; // [rsp+70h] [rbp-90h]
  __int128 v70; // [rsp+80h] [rbp-80h]
  int v71; // [rsp+90h] [rbp-70h]
  __int64 v72; // [rsp+94h] [rbp-6Ch]
  __int64 v73; // [rsp+9Ch] [rbp-64h]
  int v74; // [rsp+A4h] [rbp-5Ch]
  __int64 v75; // [rsp+A8h] [rbp-58h]
  unsigned int v76; // [rsp+B0h] [rbp-50h]
  PWSTR ppszPath; // [rsp+C0h] [rbp-40h] BYREF
  OLECHAR *v78; // [rsp+C8h] [rbp-38h]
  LPITEMIDLIST ppidl[2]; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE v80[16]; // [rsp+E0h] [rbp-20h] BYREF
  OLECHAR sz[2088]; // [rsp+F0h] [rbp-10h] BYREF

  pszFile2 = a4;
  LODWORD(ppv) = a3;
  v64 = a1;
  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790((__int64)a1, &stru_18064BA20, a3, 1u, (PEVENT_DATA_DESCRIPTOR)ppidl);
  if ( !dword_1807027B4 && !(unsigned int)SHCORE_190(&unk_180625610) )
  {
    v7 = a2;
    v8 = 0x4A6ABE216B2FC80BLL - *a2;
    if ( !v8 )
      v8 = 0x6E0395B27911C497LL - a2[1];
    if ( !v8 )
    {
      if ( SHParseDisplayName(a4, 0LL, ppidl, 0x10000u, (SFGAOF *)&ppszPath) < 0
        || (CoTaskMemFree(ppidl[0]), v7 = (__int64 *)&unk_18062ED48, ((unsigned int)ppszPath & 0x10000) == 0) )
      {
        v7 = &qword_18062E900;
      }
    }
    v9 = 0;
    v10 = &unk_1806FEEF8;
    v11 = 0LL;
    v12 = 0;
    while ( 1 )
    {
      a1 = (_QWORD *)*(v10 - 1);
      v13 = *v7 - *a1;
      if ( *v7 == *a1 )
        v13 = v7[1] - a1[1];
      if ( !v13 && *(_BYTE *)v10 )
      {
        a1 = (_QWORD *)v10[2];
        v14 = *a1;
        if ( !*a1 )
          v14 = a1[1];
        if ( !v14 || !(unsigned int)SHCORE_190(a1) )
          break;
      }
      ++v12;
      v10 += 4;
      if ( v12 >= 9 )
        goto LABEL_18;
    }
    v11 = qword_1807032F0[v12];
LABEL_18:
    if ( v11 )
    {
      v15 = 0;
      v16 = 0;
      v17 = 2084LL;
      while ( v15 < 4 )
      {
        ppszPath = 0LL;
        if ( SHGetKnownFolderPath_0((const KNOWNFOLDERID *const)&unk_180700A80 + v15, 0x5000u, 0LL, &ppszPath) >= 0 )
        {
          v18 = PathCommonPrefixW(ppszPath, pszFile2, 0LL);
          v19 = v18;
          if ( v18 && v18 == lstrlenW(ppszPath) )
          {
            StringFromGUID2((const GUID *const)&unk_180700A80 + v15, sz, 2084);
            sub_1800AF960(sz, 2084LL, (__int64)&pszFile2[v19]);
            v16 = 1;
          }
          CoTaskMemFree(ppszPath);
        }
        ++v15;
        if ( v16 )
        {
          v43 = pszFile2;
          goto LABEL_32;
        }
      }
      v43 = pszFile2;
      v20 = sz;
      v21 = (char *)pszFile2 - (char *)sz;
      while ( v17 != -2147481562 )
      {
        v22 = *(OLECHAR *)((char *)v20 + v21);
        if ( !v22 )
          break;
        *v20++ = v22;
        if ( !--v17 )
        {
          --v20;
          break;
        }
      }
      *v20 = 0;
LABEL_32:
      v23 = v64;
      v24 = WaitForSingleObject((HANDLE)v64[3], 0);
      if ( !v24 || v24 == 128 )
      {
        v25 = (unsigned int)ppv;
        if ( (_DWORD)ppv == 2 )
        {
          EnterCriticalSection((LPCRITICAL_SECTION)(v11 + 48));
          if ( TryEnterCriticalSection((LPCRITICAL_SECTION)(v11 + 8)) )
          {
            LeaveCriticalSection((LPCRITICAL_SECTION)(v11 + 8));
            v76 &= 0xFFFFFFF8;
            v69 = xmmword_180630DB0;
            v70 = xmmword_180630DB0;
            v68 = 0uLL;
            v73 = 0LL;
            v74 = 0;
            v72 = -1082130432LL;
            v71 = -1082130432;
            if ( *(_DWORD *)(v11 + 1220) )
            {
              ppv = (LPVOID)v11;
              v67 = L"UEME_CTLSESSION";
              v54 = ((__int64 (__fastcall *)(__int64, __int64, LPVOID *))off_1806FF1D0[0])(v11 + 1232, 1612LL, &ppv);
              v55 = *(_DWORD *)(v11 + 2844);
              if ( v54 < 0 )
              {
                if ( (v55 & 1) == 0 )
                {
                  memset((void *)(v11 + 1232), 0, 0x64CuLL);
                  *(_DWORD *)(v11 + 2844) |= 3u;
                }
              }
              else
              {
                *(_DWORD *)(v11 + 2844) = v55 | 1;
              }
              v43 = pszFile2;
              *(_DWORD *)(v11 + 1220) = 0;
            }
            v64 = (_QWORD *)v11;
            v65 = sz;
            if ( ((int (__fastcall *)(__int128 *, __int64, _QWORD **))off_1806FF1D0[0])(&v68, 72LL, &v64) < 0 )
            {
              v65 = L"UEME_CTLCUACount:ctor";
              if ( ((int (__fastcall *)(__int128 *, __int64, _QWORD **))off_1806FF1D0[0])(&v68, 72LL, &v64) < 0 )
              {
                sub_1800B7480(&v68, v11 + 1224);
                LODWORD(v68) = -1;
                sub_18005D0D0((__int64)&v68, 1, v56, (__int64)&v64);
                v26 = v76;
              }
              else
              {
                v26 = v76 | 1;
                v76 |= 1u;
              }
            }
            else
            {
              v26 = v76 | 1;
              v76 |= 1u;
            }
            v27 = v11 + 1224;
            v75 = v11 + 1224;
            if ( (v26 & 1) != 0 )
            {
              v28 = v68;
              if ( (_DWORD)v68 != -1 )
                goto LABEL_40;
            }
            else
            {
              v28 = -1;
              v68 = 0xFFFFFFFFuLL;
              v26 |= 1u;
              v74 = 0;
            }
            v76 = v26 | 2;
LABEL_40:
            if ( v28 < 0 )
            {
              v42 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v27 + 8LL))(v11 + 1224);
              v27 = v75;
              v28 = v42;
            }
            HIDWORD(v68) += a5;
            LODWORD(v68) = v28;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 48LL))(v27);
            sub_1800B6C60(v11, sz, &v68);
            v78 = sz;
            ppszPath = (PWSTR)v11;
            if ( (v76 & 4) != 0 && off_1806FF1E0 )
            {
              v29 = off_1806FF1E0();
              if ( v29 < 0 )
                goto LABEL_49;
              v30 = v76 & 0xFFFFFFFB;
              v76 &= ~4u;
            }
            else
            {
              v29 = ((__int64 (__fastcall *)(__int128 *, __int64, PWSTR *))off_1806FF1D8[0])(&v68, 72LL, &ppszPath);
              v30 = v76;
            }
            if ( v29 >= 0 )
            {
              v64 = (_QWORD *)v11;
              v76 = v30 & 0xFFFFFFFD;
              v31 = *(_DWORD *)(v11 + 2844);
              v65 = L"UEME_CTLSESSION";
              *(_DWORD *)(v11 + 2844) = v31 & 0xFFFFFFFB;
              if ( (v31 & 4) != 0 )
              {
                v57 = sub_18051007C(v11);
                if ( v57 )
                {
                  if ( CoCreateInstance(&stru_180620918, 0LL, 1u, &stru_180620928, &ppv) >= 0 )
                  {
                    if ( (*(int (__fastcall **)(LPVOID, __int64, void *, _QWORD, int))(*(_QWORD *)ppv + 24LL))(
                           ppv,
                           v57,
                           &unk_18062E920,
                           0LL,
                           0x10000000) >= 0
                      && (qword_180705B40 & 1) != 0 )
                    {
                      sub_180085790(v58, &stru_1806275D8, v59, 1u, (PEVENT_DATA_DESCRIPTOR)v80);
                    }
                    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
                  }
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v57 + 16LL))(v57);
                }
                v43 = pszFile2;
              }
              if ( (*(_BYTE *)(v11 + 2844) & 2) != 0
                && ((int (__fastcall *)(__int64, __int64, _QWORD **))off_1806FF1D8[0])(v11 + 1232, 1612LL, &v64) >= 0 )
              {
                *(_DWORD *)(v11 + 2844) &= ~2u;
              }
            }
LABEL_49:
            if ( *(_DWORD *)(v11 + 1220) )
            {
              v64 = (_QWORD *)v11;
              v65 = L"UEME_CTLSESSION";
              v60 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD **))off_1806FF1D0[0])(v11 + 1232, 1612LL, &v64);
              v61 = *(_DWORD *)(v11 + 2844);
              if ( v60 < 0 )
              {
                if ( (v61 & 1) == 0 )
                {
                  memset((void *)(v11 + 1232), 0, 0x64CuLL);
                  *(_DWORD *)(v11 + 2844) |= 3u;
                }
              }
              else
              {
                *(_DWORD *)(v11 + 2844) = v61 | 1;
              }
              *(_DWORD *)(v11 + 1220) = 0;
            }
            if ( *(_DWORD *)(v11 + 1244) >= (unsigned int)dword_180700D3C )
            {
              sub_1805111CC(v11);
              v9 = 1;
            }
            LeaveCriticalSection((LPCRITICAL_SECTION)(v11 + 48));
            if ( v9 )
            {
              v33 = a2;
              sub_18050FCEC(v32, a2);
LABEL_54:
              v34 = (_DWORD *)v23[4];
              if ( v34 )
              {
                for ( i = *v34 - 1; i >= 0; --i )
                {
                  v36 = sub_180040E20(v23[4], i);
                  if ( v36 && *(_QWORD *)v36 )
                    (*(void (__fastcall **)(_QWORD, __int64 *, LPCWSTR, _QWORD))v36)(
                      *(_QWORD *)(v36 + 8),
                      v33,
                      v43,
                      v25);
                }
              }
              ReleaseMutex((HANDLE)v23[3]);
              goto LABEL_61;
            }
LABEL_53:
            v33 = a2;
            goto LABEL_54;
          }
LABEL_77:
          LeaveCriticalSection((LPCRITICAL_SECTION)(v11 + 48));
          goto LABEL_53;
        }
        if ( !(_DWORD)ppv )
        {
          sub_18005CE50(v11, (__int64)sz, 0);
          v33 = a2;
          v41 = sub_180068320(a2);
          if ( v41 && *((_BYTE *)v41 + 9) )
            sub_18050FF6C(v11, sz, 1LL, &ppv);
          goto LABEL_54;
        }
        if ( (_DWORD)ppv != 1 )
        {
          if ( (_DWORD)ppv == 3 )
          {
            v33 = a2;
            v44 = *a2 - 0x4A6ABE216B2FC80BLL;
            if ( *a2 == 0x4A6ABE216B2FC80BLL )
              v44 = a2[1] - 0x6E0395B27911C497LL;
            if ( v44 )
            {
              v46 = a2;
            }
            else
            {
              v45 = sub_1800B3C34(&qword_18062E900);
              if ( v45 )
                *(_DWORD *)(v45 + 1220) = 1;
              v46 = (__int64 *)&unk_18062ED48;
            }
            v47 = sub_1800B3C34(v46);
            if ( v47 )
              *(_DWORD *)(v47 + 1220) = 1;
            goto LABEL_54;
          }
          if ( (_DWORD)ppv == 4 )
            sub_1805102FC(v11, sz, 1LL);
          goto LABEL_53;
        }
        EnterCriticalSection((LPCRITICAL_SECTION)(v11 + 48));
        if ( !TryEnterCriticalSection((LPCRITICAL_SECTION)(v11 + 8)) )
          goto LABEL_77;
        LeaveCriticalSection((LPCRITICAL_SECTION)(v11 + 8));
        v76 &= 0xFFFFFFF8;
        v69 = xmmword_180630DB0;
        v70 = xmmword_180630DB0;
        v68 = 0uLL;
        v73 = 0LL;
        v74 = 0;
        v72 = -1082130432LL;
        v71 = -1082130432;
        if ( *(_DWORD *)(v11 + 1220) )
        {
          ppszPath = (PWSTR)v11;
          v78 = L"UEME_CTLSESSION";
          v48 = ((__int64 (__fastcall *)(__int64, __int64, PWSTR *))off_1806FF1D0[0])(v11 + 1232, 1612LL, &ppszPath);
          v49 = *(_DWORD *)(v11 + 2844);
          if ( v48 < 0 )
          {
            if ( (v49 & 1) == 0 )
            {
              memset((void *)(v11 + 1232), 0, 0x64CuLL);
              *(_DWORD *)(v11 + 2844) |= 3u;
            }
          }
          else
          {
            *(_DWORD *)(v11 + 2844) = v49 | 1;
          }
          v43 = pszFile2;
          *(_DWORD *)(v11 + 1220) = 0;
        }
        v64 = (_QWORD *)v11;
        v65 = sz;
        if ( ((int (__fastcall *)(__int128 *, __int64, _QWORD **))off_1806FF1D0[0])(&v68, 72LL, &v64) < 0 )
        {
          v65 = L"UEME_CTLCUACount:ctor";
          if ( ((int (__fastcall *)(__int128 *, __int64, _QWORD **))off_1806FF1D0[0])(&v68, 72LL, &v64) < 0 )
          {
            sub_1800B7480(&v68, v11 + 1224);
            LODWORD(v68) = -1;
            sub_18005D0D0((__int64)&v68, 1, v50, (__int64)&v64);
          }
          else
          {
            v76 |= 1u;
          }
        }
        else
        {
          v76 |= 1u;
        }
        sub_1800B7480(&v68, v11 + 1224);
        ++DWORD2(v68);
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v75 + 32LL))(v75, 1LL);
        sub_1800B6C60(v11, sz, &v68);
        v67 = sz;
        ppv = (LPVOID)v11;
        if ( (v76 & 4) != 0 && off_1806FF1E0 )
        {
          v38 = off_1806FF1E0();
          if ( v38 < 0 )
            goto LABEL_77;
          v39 = v76 & 0xFFFFFFFB;
          v76 &= ~4u;
        }
        else
        {
          v38 = ((__int64 (__fastcall *)(__int128 *, __int64, LPVOID *))off_1806FF1D8[0])(&v68, 72LL, &ppv);
          v39 = v76;
        }
        if ( v38 >= 0 )
        {
          v64 = (_QWORD *)v11;
          v76 = v39 & 0xFFFFFFFD;
          v40 = *(_DWORD *)(v11 + 2844);
          v65 = L"UEME_CTLSESSION";
          *(_DWORD *)(v11 + 2844) = v40 & 0xFFFFFFFB;
          if ( (v40 & 4) != 0 )
          {
            v51 = sub_18051007C(v11);
            if ( v51 )
            {
              if ( CoCreateInstance(&stru_180620918, 0LL, 1u, &stru_180620928, (LPVOID *)&pszFile2) >= 0 )
              {
                if ( (*(int (__fastcall **)(LPCWSTR, __int64, void *, _QWORD, int))(*(_QWORD *)pszFile2 + 24LL))(
                       pszFile2,
                       v51,
                       &unk_18062E920,
                       0LL,
                       0x10000000) >= 0
                  && (qword_180705B40 & 1) != 0 )
                {
                  sub_180085790(v52, &stru_1806275D8, v53, 1u, (PEVENT_DATA_DESCRIPTOR)&ppszPath);
                }
                (*(void (__fastcall **)(LPCWSTR))(*(_QWORD *)pszFile2 + 16LL))(pszFile2);
              }
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v51 + 16LL))(v51);
            }
          }
          if ( (*(_BYTE *)(v11 + 2844) & 2) != 0
            && ((int (__fastcall *)(__int64, __int64, _QWORD **))off_1806FF1D8[0])(v11 + 1232, 1612LL, &v64) >= 0 )
          {
            *(_DWORD *)(v11 + 2844) &= ~2u;
          }
        }
        goto LABEL_77;
      }
    }
  }
LABEL_61:
  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790((__int64)a1, &stru_18064A6E0, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v80);
  return 0LL;
}
