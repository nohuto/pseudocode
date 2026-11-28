/*
 * XREFs of sub_1804C58D4 @ 0x1804C58D4
 * Callers:
 *     sub_1804C7164 @ 0x1804C7164 (sub_1804C7164.c)
 *     sub_1804C75B8 @ 0x1804C75B8 (sub_1804C75B8.c)
 * Callees:
 *     sub_180005BB0 @ 0x180005BB0 (sub_180005BB0.c)
 *     sub_180006ED0 @ 0x180006ED0 (sub_180006ED0.c)
 *     sub_180026FF8 @ 0x180026FF8 (sub_180026FF8.c)
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 *     SHELL32_850 @ 0x180080310 (SHELL32_850.c)
 *     sub_1800AEBD0 @ 0x1800AEBD0 (sub_1800AEBD0.c)
 *     sub_1800CFBD4 @ 0x1800CFBD4 (sub_1800CFBD4.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180121B74 @ 0x180121B74 (sub_180121B74.c)
 *     sub_180138DC8 @ 0x180138DC8 (sub_180138DC8.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180220B24 @ 0x180220B24 (sub_180220B24.c)
 *     sub_18023273C @ 0x18023273C (sub_18023273C.c)
 *     sub_1802A7404 @ 0x1802A7404 (sub_1802A7404.c)
 *     sub_1803B1060 @ 0x1803B1060 (sub_1803B1060.c)
 *     sub_180455FFC @ 0x180455FFC (sub_180455FFC.c)
 *     sub_1804C5784 @ 0x1804C5784 (sub_1804C5784.c)
 *     sub_1804C63D4 @ 0x1804C63D4 (sub_1804C63D4.c)
 *     sub_1804C6538 @ 0x1804C6538 (sub_1804C6538.c)
 *     sub_1804C678C @ 0x1804C678C (sub_1804C678C.c)
 *     sub_1804C6AF4 @ 0x1804C6AF4 (sub_1804C6AF4.c)
 *     sub_1804C6C54 @ 0x1804C6C54 (sub_1804C6C54.c)
 *     sub_1804C6D84 @ 0x1804C6D84 (sub_1804C6D84.c)
 *     sub_1804C6DA8 @ 0x1804C6DA8 (sub_1804C6DA8.c)
 *     sub_1804C757C @ 0x1804C757C (sub_1804C757C.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall sub_1804C58D4(__int64 a1)
{
  IUnknown *v2; // rax
  IUnknown *v3; // rsi
  int v4; // eax
  signed int v5; // r14d
  HCURSOR CursorW; // rax
  HCURSOR v7; // r12
  int v8; // ecx
  struct IUnknownVtbl *lpVtbl; // rax
  int v10; // eax
  __int64 v11; // r15
  char *v12; // rax
  int v13; // ebx
  unsigned int v14; // r13d
  unsigned __int64 v15; // r12
  char v16; // al
  const WCHAR *v17; // rbx
  BOOL v18; // r15d
  int v19; // eax
  __int64 v20; // rax
  __int64 v21; // rax
  UINT v22; // edx
  const WCHAR *v23; // r8
  const WCHAR *v24; // r8
  __int64 v25; // r9
  DWORD FileAttributesW; // r15d
  DWORD v27; // r15d
  int v28; // eax
  __int64 v29; // r15
  int v30; // eax
  HGLOBAL v31; // rcx
  int v33; // [rsp+38h] [rbp-D0h]
  int v34; // [rsp+3Ch] [rbp-CCh]
  HCURSOR v35; // [rsp+40h] [rbp-C8h]
  int v36; // [rsp+48h] [rbp-C0h]
  __int64 v37; // [rsp+50h] [rbp-B8h]
  __int128 v38; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v39; // [rsp+68h] [rbp-A0h]
  unsigned __int64 v40; // [rsp+70h] [rbp-98h]
  unsigned __int64 v41; // [rsp+78h] [rbp-90h]
  __int64 v42; // [rsp+80h] [rbp-88h]
  HGLOBAL v43[2]; // [rsp+88h] [rbp-80h] BYREF
  HGLOBAL v44[2]; // [rsp+98h] [rbp-70h]
  __int128 v45; // [rsp+A8h] [rbp-60h]
  HWND phwnd; // [rsp+B8h] [rbp-50h] BYREF
  const WCHAR *v47; // [rsp+C0h] [rbp-48h] BYREF
  __int64 v48; // [rsp+C8h] [rbp-40h]
  unsigned __int64 v49; // [rsp+D0h] [rbp-38h]
  int v50; // [rsp+D8h] [rbp-30h]
  __int64 v51; // [rsp+E0h] [rbp-28h] BYREF
  STGMEDIUM hMem; // [rsp+E8h] [rbp-20h] BYREF
  __int16 v53; // [rsp+100h] [rbp-8h] BYREF
  __int64 v54; // [rsp+108h] [rbp+0h]
  int v55; // [rsp+110h] [rbp+8h]
  int v56; // [rsp+114h] [rbp+Ch]
  int v57; // [rsp+118h] [rbp+10h]
  int v58; // [rsp+120h] [rbp+18h] BYREF
  LPCWSTR lpFileName; // [rsp+128h] [rbp+20h] BYREF
  STGMEDIUM v60; // [rsp+130h] [rbp+28h] BYREF
  __int128 v61; // [rsp+148h] [rbp+40h]
  int v62; // [rsp+158h] [rbp+50h]
  int v63; // [rsp+15Ch] [rbp+54h]
  int v64; // [rsp+160h] [rbp+58h]
  _BYTE v65[36]; // [rsp+168h] [rbp+60h] BYREF
  DWORD v66; // [rsp+18Ch] [rbp+84h]
  unsigned int v67; // [rsp+1A8h] [rbp+A0h]
  unsigned int v68; // [rsp+1ACh] [rbp+A4h]
  WCHAR pszStart[260]; // [rsp+1B0h] [rbp+A8h] BYREF
  WCHAR Buffer[264]; // [rsp+3B8h] [rbp+2B0h] BYREF
  _UNKNOWN *retaddr; // [rsp+600h] [rbp+4F8h]

  v37 = 0LL;
  v38 = 0LL;
  v39 = 0LL;
  v2 = (IUnknown *)sub_18023273C(5954 - (unsigned int)(*(_DWORD *)(a1 + 48) != 1));
  v3 = v2;
  *(_QWORD *)&v38 = v2;
  if ( v2 )
  {
    ((void (__fastcall *)(IUnknown *, _QWORD, _QWORD, __int64, _QWORD))v2->lpVtbl[1].QueryInterface)(
      v2,
      *(_QWORD *)(a1 + 16),
      0LL,
      2LL,
      0LL);
    LoadStringW(hInstance, 5978 - (*(_DWORD *)(a1 + 48) != 1), Buffer, 260);
    ((void (__fastcall *)(IUnknown *, __int64, WCHAR *, _QWORD, _QWORD))v3->lpVtbl[3].AddRef)(v3, 2LL, Buffer, 0LL, 0LL);
  }
  sub_1800CFBD4(*(_DWORD *)(a1 + 56), (__int64)&stru_18061CBB8, &v51);
  v4 = *(_DWORD *)(a1 + 48);
  v61 = 0LL;
  v62 = 1;
  v63 = v4;
  v64 = 1;
  memset(&v60, 0, sizeof(v60));
  v5 = sub_1804C678C(&v60);
  if ( v5 >= 0 )
  {
    v36 = 0;
    CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F02);
    v7 = SetCursor(CursorW);
    v35 = v7;
    if ( v3 )
    {
      v37 = sub_1804C6538(&v60);
      v39 = v37;
      if ( (_QWORD)v61 )
        v8 = *(_DWORD *)(v61 + 4);
      else
        v8 = *(_DWORD *)(*((_QWORD *)&v61 + 1) + 4LL);
      lpVtbl = v3->lpVtbl;
      if ( (v8 & 0x4000) != 0 )
      {
        ((void (__fastcall *)(IUnknown *, __int64, _QWORD))lpVtbl[4].QueryInterface)(v3, 1LL, 0LL);
      }
      else
      {
        ((void (__fastcall *)(IUnknown *))lpVtbl[1].AddRef)(v3);
        ((void (__fastcall *)(IUnknown *))v3->lpVtbl->Release)(v3);
        v3 = 0LL;
        *(_QWORD *)&v38 = 0LL;
      }
    }
    if ( IUnknown_GetWindow(v3, &phwnd) < 0 )
      phwnd = *(HWND *)(a1 + 16);
    *(_OWORD *)v43 = 0LL;
    *(_OWORD *)v44 = 0LL;
    v45 = 0LL;
    memset(&hMem, 0, sizeof(hMem));
    v53 = word_180700720;
    v54 = 0LL;
    v55 = 1;
    v56 = -1;
    v57 = 1;
    v10 = (*(__int64 (__fastcall **)(_QWORD, __int16 *, STGMEDIUM *))(**(_QWORD **)(a1 + 32) + 24LL))(
            *(_QWORD *)(a1 + 32),
            &v53,
            &hMem);
    v11 = v10;
    v34 = v10;
    if ( v10 >= 0 )
    {
      v12 = (char *)GlobalLock(hMem.hBitmap);
      *(_QWORD *)(a1 + 112) = v12;
      if ( v12 )
        *(_QWORD *)(a1 + 112) = v12 + 8;
    }
    v13 = 0;
    v33 = 0;
    v14 = 0;
    if ( (unsigned int)sub_1804C6D84(&v60) )
    {
      v42 = v11;
      v15 = *((_QWORD *)&v38 + 1);
      while ( 1 )
      {
        v5 = sub_1804C63D4(&v60, *(_QWORD *)(a1 + 24), v14, v65);
        if ( v5 < 0 )
        {
LABEL_87:
          v7 = v35;
          LODWORD(v11) = v34;
          v13 = v33;
          break;
        }
        lpFileName = 0LL;
        if ( (int)sub_1803B1060(*(_QWORD *)(a1 + 24), (__int64)pszStart, (void **)&lpFileName) < 0 )
        {
          v5 = -2147024774;
          goto LABEL_86;
        }
        v16 = sub_180138DC8(dword_180704510);
        v17 = lpFileName;
        if ( v16 && !(unsigned int)SHCORE_190(&unk_1806256D0) && (SHELL32_850(*(WCHAR **)(a1 + 24), v17) & 8) == 0 )
        {
          v5 = -2147024773;
          sub_1802A7404(
            (int)retaddr,
            690,
            (int)"shell\\shell32\\copyfgd.cpp",
            0x8007007B,
            "virtual file descriptor resolved outside the transfer destination");
LABEL_83:
          *(_DWORD *)(a1 + 48) = 0;
LABEL_86:
          sub_1800AEBD0((void **)&lpFileName);
          goto LABEL_87;
        }
        v58 = !StrChrW_0(pszStart, 0x5Cu) && !StrChrW_0(pszStart, 0x2Fu);
        v18 = (v65[0] & 4) != 0 && (v66 & 0x10) != 0;
        v5 = STORAGE_SHPathPrepareForWriteW(phwnd, 0LL, v17, 5u);
        v19 = sub_1804C6D84(&v60);
        v20 = sub_1804C6DA8(phwnd, v65, v19 - v14 - 1, v17, v43) - 2;
        if ( !v20 )
        {
          *(_DWORD *)(a1 + 48) = 0;
          v14 = sub_1804C6D84(&v60) - 1;
          v5 = -2147023673;
          goto LABEL_80;
        }
        v21 = v20 - 4;
        if ( v21 )
        {
          if ( v21 == 1 )
          {
            *(_DWORD *)(a1 + 48) = 0;
            goto LABEL_80;
          }
        }
        else
        {
          ++v33;
        }
        if ( v3 )
        {
          v22 = 5974;
          if ( *(_DWORD *)(a1 + 48) != 1 )
            v22 = 5976;
          LoadStringW(hInstance, v22, Buffer, 260);
          v47 = 0LL;
          v48 = 0LL;
          v49 = 0LL;
          sub_180026FF8((__int64)&v47, (__int64)Buffer, pszStart);
          v23 = &::pszStart;
          if ( v47 )
            v23 = v47;
          ((void (__fastcall *)(IUnknown *, __int64, const WCHAR *, __int64, _QWORD))v3->lpVtbl[3].AddRef)(
            v3,
            1LL,
            v23,
            1LL,
            0LL);
          sub_180055200((__int64)&v47);
          v48 = -1LL;
          v49 = -1LL;
          sub_1804C5784(*(_QWORD *)(a1 + 24), (char **)&v47);
          v24 = &::pszStart;
          if ( v47 )
            v24 = v47;
          ((void (__fastcall *)(IUnknown *, __int64, const WCHAR *, __int64, _QWORD))v3->lpVtbl[3].AddRef)(
            v3,
            2LL,
            v24,
            1LL,
            0LL);
          sub_180055200((__int64)&v47);
        }
        if ( v18 )
        {
          v5 = STORAGE_SHPathPrepareForWriteW(phwnd, 0LL, v17, 1u);
          if ( v5 < 0 )
            goto LABEL_83;
          if ( (v65[0] & 4) != 0 )
          {
            FileAttributesW = GetFileAttributesW(v17);
            if ( FileAttributesW == -1 )
            {
              sub_180220B24((int)retaddr, 764, (int)"shell\\shell32\\copyfgd.cpp", v25);
              v27 = v66;
            }
            else
            {
              v27 = v66 | FileAttributesW;
            }
            SetFileAttributesW(v17, v27);
          }
          if ( *(_QWORD *)(a1 + 128) )
          {
            if ( !(unsigned __int8)sub_1804C757C(v17) )
            {
              v28 = ProtectFileToIdentity(v17, *(_QWORD *)(a1 + 128), 1LL);
              if ( v28 < 0 )
                sub_180121B74((int)retaddr, 772, (int)"shell\\shell32\\copyfgd.cpp", v28);
            }
          }
          v29 = v37;
        }
        else
        {
          if ( v5 < 0 )
            goto LABEL_84;
          IUnknown_SetSite(*(IUnknown **)(a1 + 32), v3);
          LOWORD(v47) = word_180700716;
          v48 = 0LL;
          v49 = __PAIR64__(v14, v62);
          v50 = 13;
          v5 = sub_180455FFC(*(__int64 **)(a1 + 32), (__int64)&v47, v17, (__int64)v65, &v38);
          if ( v5 >= 0 )
          {
            if ( *(_QWORD *)(a1 + 128) )
            {
              if ( !(unsigned __int8)sub_1804C757C(v17) )
              {
                v30 = ProtectFileToIdentity(v17, *(_QWORD *)(a1 + 128), 1LL);
                if ( v30 < 0 )
                  sub_180121B74((int)retaddr, 797, (int)"shell\\shell32\\copyfgd.cpp", v30);
              }
            }
          }
          IUnknown_SetSite(*(IUnknown **)(a1 + 32), 0LL);
          v3 = (IUnknown *)v38;
          if ( v5 == -2147023673 )
          {
            v37 = v39;
            v15 = *((_QWORD *)&v38 + 1);
            if ( (_QWORD)v38 )
            {
              v40 = __PAIR64__(v67, v68);
              v15 = __PAIR64__(v67, v68) + *((_QWORD *)&v38 + 1);
              *((_QWORD *)&v38 + 1) = v15;
              (*(void (__fastcall **)(_QWORD, unsigned __int64, __int64))(*(_QWORD *)v38 + 72LL))(v38, v15, v39);
              if ( ((unsigned int (__fastcall *)(IUnknown *))v3->lpVtbl[2].AddRef)(v3) )
                goto LABEL_86;
            }
            v5 = 0;
            goto LABEL_80;
          }
          if ( v5 < 0 )
          {
LABEL_84:
            sub_1804C6AF4(v5);
            *(_DWORD *)(a1 + 48) = 0;
            goto LABEL_86;
          }
          v29 = v39;
          v37 = v39;
          v15 = *((_QWORD *)&v38 + 1);
        }
        if ( v58 && *(_BYTE *)(a1 + 52) )
        {
          *(_DWORD *)(a1 + 120) = v36;
          if ( v42 >= 0 && 8 * (unsigned __int64)(unsigned int)(*(_DWORD *)(a1 + 120) + 1) > GlobalSize(hMem.hBitmap) )
            *(_QWORD *)(a1 + 112) = 0LL;
          if ( v51 )
            sub_1804C6C54(a1, v51, v17);
          ++v36;
        }
        if ( v3 )
        {
          v41 = __PAIR64__(v67, v68);
          v15 += __PAIR64__(v67, v68);
          *((_QWORD *)&v38 + 1) = v15;
          ((void (__fastcall *)(IUnknown *, unsigned __int64, __int64))v3->lpVtbl[3].QueryInterface)(v3, v15, v29);
          if ( ((unsigned int (__fastcall *)(IUnknown *))v3->lpVtbl[2].AddRef)(v3) )
          {
            v5 = -2147023673;
            goto LABEL_86;
          }
        }
LABEL_80:
        sub_1800AEBD0((void **)&lpFileName);
        if ( ++v14 >= (unsigned int)sub_1804C6D84(&v60) )
          goto LABEL_87;
      }
    }
    if ( v43[0] )
      GlobalFree(v43[0]);
    v31 = v44[1];
    if ( v44[1] )
      GlobalFree(v44[1]);
    if ( (int)v11 >= 0 )
      sub_180006ED0((__int64)v31, &hMem);
    if ( !v5 )
      v5 = v13 == 0;
    SetCursor(v7);
    if ( v5 >= 0 )
    {
      v58 = *(_DWORD *)(a1 + 48);
      sub_180005BB0(*(__int64 **)(a1 + 32), word_18070072E, &v58, 4u);
      v58 = *(_DWORD *)(a1 + 48);
      sub_180005BB0(*(__int64 **)(a1 + 32), word_180700740, &v58, 4u);
    }
  }
  if ( v51 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v51 + 16LL))(v51);
  if ( v3 )
  {
    ((void (__fastcall *)(IUnknown *))v3->lpVtbl[1].AddRef)(v3);
    ((void (__fastcall *)(IUnknown *))v3->lpVtbl->Release)(v3);
  }
  if ( v60.tymed == 1 && v60.hBitmap )
    GlobalUnlock(v60.hBitmap);
  ReleaseStgMedium(&v60);
  return (unsigned int)v5;
}
