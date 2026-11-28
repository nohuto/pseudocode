/*
 * XREFs of sub_1800967E0 @ 0x1800967E0
 * Callers:
 *     sub_180097C9C @ 0x180097C9C (sub_180097C9C.c)
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_1800358A8 @ 0x1800358A8 (sub_1800358A8.c)
 *     SHCloneSpecialIDList @ 0x180069B10 (SHCloneSpecialIDList.c)
 *     sub_18008EA54 @ 0x18008EA54 (sub_18008EA54.c)
 *     sub_180093FF0 @ 0x180093FF0 (sub_180093FF0.c)
 *     SHRestricted @ 0x180097710 (SHRestricted.c)
 *     sub_1800D8AE8 @ 0x1800D8AE8 (sub_1800D8AE8.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_180121B74 @ 0x180121B74 (sub_180121B74.c)
 *     sub_180121BCC @ 0x180121BCC (sub_180121BCC.c)
 *     memcmp @ 0x180153C7B (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802969EC @ 0x1802969EC (sub_1802969EC.c)
 */

// Hidden C++ exception states: #wind=2
LPITEMIDLIST __fastcall sub_1800967E0(char *Src, int *a2, __int64 (__fastcall ***a3)(_QWORD, const IID *, __int64 *))
{
  int *v3; // r13
  LPVOID v5; // rsi
  int v6; // ebx
  __int64 v7; // rdi
  WCHAR *v8; // rbx
  HRESULT v9; // eax
  const WCHAR *v10; // r15
  int v11; // r12d
  int v12; // edi
  __int64 v13; // rdx
  __int64 v14; // r8
  int v15; // esi
  int (__fastcall ***v16)(_QWORD, const IID *, __int64 **); // rdi
  int v17; // esi
  __int64 v18; // rdi
  HRESULT v19; // edi
  LPBC v20; // r14
  HRESULT v21; // edi
  __int64 v22; // rdx
  IBindCtx *v23; // r15
  void *v24; // rdi
  __int64 (__fastcall *v25)(void *, HWND, LPBC, LPWSTR, _QWORD, LPVOID *, _QWORD); // r13
  LPWSTR v26; // r12
  unsigned __int16 *v27; // r15
  unsigned __int16 *v28; // r14
  int v29; // esi
  IBindCtx *v30; // rdi
  __int64 v31; // rsi
  unsigned __int16 *v32; // rcx
  int v33; // r11d
  unsigned int v34; // r9d
  __int64 v35; // rdx
  unsigned __int16 *v36; // rcx
  int v37; // r10d
  int v38; // r8d
  __int64 v39; // rdx
  LPCWSTR psz; // [rsp+40h] [rbp-C0h] BYREF
  void *Buf2; // [rsp+48h] [rbp-B8h] BYREF
  LPBC ppbc; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v44; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v45; // [rsp+60h] [rbp-A0h] BYREF
  LPVOID pv; // [rsp+68h] [rbp-98h] BYREF
  __int64 v47; // [rsp+70h] [rbp-90h] BYREF
  int (__fastcall ***v48)(_QWORD, const IID *, __int64 **); // [rsp+78h] [rbp-88h] BYREF
  __int64 v49; // [rsp+80h] [rbp-80h] BYREF
  LPWSTR ppwsz; // [rsp+88h] [rbp-78h] BYREF
  int *v51; // [rsp+90h] [rbp-70h] BYREF
  __int64 v52; // [rsp+98h] [rbp-68h] BYREF
  IUnknown *punk; // [rsp+A0h] [rbp-60h] BYREF
  HWND phwnd; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v55; // [rsp+B0h] [rbp-50h] BYREF
  IBindCtx *v56; // [rsp+B8h] [rbp-48h] BYREF
  void *v57; // [rsp+C0h] [rbp-40h] BYREF
  int v58; // [rsp+C8h] [rbp-38h] BYREF
  _QWORD v59[2]; // [rsp+D0h] [rbp-30h] BYREF
  PWSTR pszPath[2]; // [rsp+E0h] [rbp-20h] BYREF
  _DWORD v61[148]; // [rsp+F0h] [rbp-10h] BYREF
  void *retaddr; // [rsp+388h] [rbp+288h]

  v3 = a2;
  v51 = a2;
  v5 = 0LL;
  v57 = 0LL;
  if ( !Src )
    return SHCloneSpecialIDList(0LL, 16, 0);
  if ( a3 )
  {
    v6 = (**a3)(a3, &riid, &v44);
  }
  else
  {
    v44 = 0LL;
    v6 = CShellItem_CreateInstance(0LL, &unk_18061F078, &psz);
    if ( v6 >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(LPCWSTR, char *))(*(_QWORD *)psz + 32LL))(psz, Src);
      if ( v6 >= 0 )
        v6 = (**(__int64 (__fastcall ***)(LPCWSTR, const IID *, __int64 *))psz)(psz, &riid, &v44);
      (*(void (__fastcall **)(LPCWSTR))(*(_QWORD *)psz + 16LL))(psz);
    }
  }
  if ( v6 >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, _QWORD, void *, const IID *, __int64 *))(*(_QWORD *)v44 + 24LL))(
           v44,
           0LL,
           &unk_18061F3F0,
           &stru_18061F400,
           &v55) >= 0 )
    {
      sub_1800358A8(Src, &v57);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v55 + 16LL))(v55);
      v5 = v57;
LABEL_73:
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v44 + 16LL))(v44);
      return (LPITEMIDLIST)v5;
    }
    if ( (*(int (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v44 + 48LL))(v44, 1077936128LL, &v58) < 0
      || v58 != 0x40000000
      || (*(int (__fastcall **)(__int64, __int64, LPCWSTR *))(*(_QWORD *)v44 + 40LL))(v44, 2147844096LL, &psz) < 0 )
    {
      goto LABEL_73;
    }
    v7 = -1LL;
    sub_180121BCC(pszPath, psz, -1LL);
    v8 = pszPath[0];
    if ( pszPath[0] )
    {
      do
        ++v7;
      while ( pszPath[0][v7] );
      v9 = PathCchStripToRoot(pszPath[0], v7 + 1);
      if ( v9 < 0 )
      {
        sub_180121B74(
          retaddr,
          3196LL,
          "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\scnotify.cpp",
          (unsigned int)v9);
      }
      else if ( !(unsigned int)SHRestrictionLookup(
                                 1073741969LL,
                                 0LL,
                                 &unk_1805BE1B0,
                                 &unk_180702E50,
                                 156,
                                 &unk_180700AE4)
             || !PathIsUNCW(psz) && GetDriveTypeW(v8) != 4 )
      {
        v10 = psz;
        memset(&v61[1], 0, 0x24CuLL);
        v61[0] = 16;
        Buf2 = 0LL;
        v49 = 0LL;
        v11 = 1;
        if ( (int)CShellItem_CreateInstance(0LL, &unk_18061F078, &v47) < 0 )
          goto LABEL_69;
        v12 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v47 + 32LL))(v47, Src);
        if ( v12 >= 0 )
          v12 = (**(__int64 (__fastcall ***)(__int64, const IID *, __int64 *))v47)(v47, &riid, &v49);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v47 + 16LL))(v47);
        if ( v12 < 0 )
          goto LABEL_69;
        v15 = sub_180093FF0(v49, v13, v14, &v48);
        if ( v15 >= 0 )
        {
          v16 = v48;
          v15 = -2147467262;
          if ( v48 )
          {
            v15 = sub_18008EA54(v48, (LPITEMIDLIST *)&Buf2);
            if ( v15 < 0 )
            {
              v15 = sub_1800D8AE8(v16, &unk_18061F078, &v52);
              if ( v15 >= 0 )
              {
                v15 = (*(__int64 (__fastcall **)(__int64, void **))(*(_QWORD *)v52 + 40LL))(v52, &Buf2);
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v52 + 16LL))(v52);
              }
            }
            v16 = v48;
          }
          ((void (__fastcall *)(int (__fastcall ***)(_QWORD, const IID *, __int64 **)))(*v16)[2])(v16);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v49 + 16LL))(v49);
        if ( v15 < 0 )
          goto LABEL_69;
        v5 = 0LL;
        pv = 0LL;
        if ( *v10 )
        {
          ppbc = 0LL;
          v45 = 0LL;
          v17 = -2147024882;
          v18 = sub_180114470(632LL, &unk_180704D38);
          ppwsz = (LPWSTR)v18;
          if ( v18 )
          {
            *(_QWORD *)v18 = &off_1805BE108;
            *(_DWORD *)(v18 + 8) = 1;
            memset((void *)(v18 + 40), 0, 0x250uLL);
            *(_QWORD *)(v18 + 16) = 0LL;
            *(_OWORD *)(v18 + 24) = xmmword_18061F238;
            v17 = (**(__int64 (__fastcall ***)(__int64, void *, __int64 *))v18)(v18, &unk_18061F228, &v45);
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
          }
          if ( v17 < 0 )
          {
            v5 = 0LL;
          }
          else
          {
            (*(void (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v45 + 24LL))(v45, v61);
            v19 = CreateBindCtx(0, &ppbc);
            v5 = 0LL;
            if ( v19 >= 0 )
            {
              v59[0] = 16LL;
              v59[1] = 4096LL;
              v19 = ((__int64 (__fastcall *)(LPBC, _QWORD *))ppbc->lpVtbl->SetBindOptions)(ppbc, v59);
              if ( v19 < 0 )
                sub_180034C40((__int64 *)&ppbc);
            }
            if ( v19 >= 0 )
              ((void (__fastcall *)(LPBC, const wchar_t *, __int64))ppbc->lpVtbl->RegisterObjectParam)(
                ppbc,
                L"File System Bind Data",
                v45);
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v45 + 16LL))(v45);
            if ( v19 >= 0 )
            {
              v20 = ppbc;
              v21 = SHStrDupW(v10, &ppwsz);
              if ( v21 >= 0 )
              {
                v57 = 0LL;
                v21 = STORAGE_SHGetDesktopFolderWorker(&v57);
                if ( v21 >= 0 )
                {
                  v56 = 0LL;
                  v23 = 0LL;
                  if ( !v20 )
                  {
                    v21 = sub_1802969EC(0LL, v22, &v56);
                    v5 = v56;
                    v20 = v56;
                    v23 = v56;
                  }
                  if ( v21 >= 0 )
                  {
                    v24 = v57;
                    v25 = *(__int64 (__fastcall **)(void *, HWND, LPBC, LPWSTR, _QWORD, LPVOID *, _QWORD))(*(_QWORD *)v57 + 24LL);
                    v26 = ppwsz;
                    phwnd = 0LL;
                    if ( v20
                      && ((int (__fastcall *)(LPBC, const wchar_t *, IUnknown **))v20->lpVtbl->GetObjectParam)(
                           v20,
                           L"UI During Binding",
                           &punk) >= 0 )
                    {
                      IUnknown_GetWindow(punk, &phwnd);
                      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
                    }
                    v21 = v25(v24, phwnd, v20, v26, 0LL, &pv, 0LL);
                    v11 = 1;
                    v3 = v51;
                  }
                  if ( v23 )
                    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v5 + 16LL))(v5);
                  v5 = 0LL;
                }
                CoTaskMemFree(ppwsz);
                if ( v57 )
                  (*(void (__fastcall **)(void *))(*(_QWORD *)v57 + 16LL))(v57);
              }
              ((void (__fastcall *)(LPBC))ppbc->lpVtbl->Release)(ppbc);
              if ( v21 >= 0 )
              {
                v27 = (unsigned __int16 *)Buf2;
                v28 = (unsigned __int16 *)pv;
                v56 = 0LL;
                v29 = STORAGE_SHGetDesktopFolderWorker(&v56);
                v30 = v56;
                if ( v29 >= 0 )
                {
                  v31 = 0x10000000LL;
                  if ( v28 == v27 )
                  {
                    v29 = 0;
                  }
                  else
                  {
                    v32 = v28;
                    v33 = 0;
                    v34 = 0;
                    if ( v28 )
                    {
                      v34 = 2;
                      do
                      {
                        v35 = *v32;
                        if ( !(_WORD)v35 )
                          break;
                        v34 += v35;
                        ++v33;
                        v32 = (unsigned __int16 *)((char *)v32 + v35);
                      }
                      while ( v32 );
                    }
                    v36 = v27;
                    v37 = 0;
                    v38 = 0;
                    if ( v27 )
                    {
                      v38 = 2;
                      do
                      {
                        v39 = *v36;
                        if ( !(_WORD)v39 )
                          break;
                        v38 += v39;
                        ++v37;
                        v36 = (unsigned __int16 *)((char *)v36 + v39);
                      }
                      while ( v36 );
                    }
                    if ( v34 == v38 && v33 == v37 && !memcmp(v28, v27, v34) )
                    {
                      v29 = 0;
                    }
                    else
                    {
                      if ( ((__int64 (__fastcall *)(IBindCtx *, const IID *, int **))v30->lpVtbl->QueryInterface)(
                             v30,
                             &stru_18061F098,
                             &v51) < 0 )
                        v31 = 0LL;
                      else
                        (*(void (__fastcall **)(int *))(*(_QWORD *)v51 + 16LL))(v51);
                      v29 = ((__int64 (__fastcall *)(IBindCtx *, __int64, unsigned __int16 *, unsigned __int16 *))v30->lpVtbl->GetBindOptions)(
                              v30,
                              v31,
                              v28,
                              v27);
                      v30 = v56;
                    }
                  }
                }
                if ( v30 )
                {
                  v56 = 0LL;
                  ((void (__fastcall *)(IBindCtx *))v30->lpVtbl->Release)(v30);
                }
                if ( v29 )
                {
                  CoTaskMemFree(Buf2);
                  v5 = pv;
                  goto LABEL_70;
                }
                CoTaskMemFree(pv);
LABEL_69:
                v5 = Buf2;
LABEL_70:
                if ( v3 && *v3 && SHRestricted(REST_NOREMOTERECURSIVEEVENTS) )
                {
                  if ( PathIsUNCW(v8) || (GetDriveTypeW(v8) & 4) != 0 )
                    v11 = 0;
                  *v3 = v11;
                }
                goto LABEL_71;
              }
            }
          }
        }
        CoTaskMemFree(Buf2);
        goto LABEL_70;
      }
    }
LABEL_71:
    CoTaskMemFree((LPVOID)psz);
    if ( v8 )
      CoTaskMemFree(v8);
    goto LABEL_73;
  }
  return 0LL;
}
