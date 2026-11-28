/*
 * XREFs of sub_18009E470 @ 0x18009E470
 * Callers:
 *     SHELL32_95 @ 0x18009E410 (SHELL32_95.c)
 *     sub_1800E8FE8 @ 0x1800E8FE8 (sub_1800E8FE8.c)
 *     sub_1802AA02C @ 0x1802AA02C (sub_1802AA02C.c)
 *     sub_1803E2E88 @ 0x1803E2E88 (sub_1803E2E88.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_18004F828 @ 0x18004F828 (sub_18004F828.c)
 *     SHELL32_20 @ 0x18008DE20 (SHELL32_20.c)
 *     ILCombine @ 0x18008DF20 (ILCombine.c)
 *     SHCreateItemFromIDList @ 0x18008E9A0 (SHCreateItemFromIDList.c)
 *     sub_1800916E0 @ 0x1800916E0 (sub_1800916E0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     atexit @ 0x18011496C (atexit.c)
 *     _Init_thread_footer @ 0x180114BF8 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x180114C60 (_Init_thread_header.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_18012BB84 @ 0x18012BB84 (sub_18012BB84.c)
 *     sub_18012C108 @ 0x18012C108 (sub_18012C108.c)
 *     memcmp @ 0x180153C7B (memcmp.c)
 *     memcpy @ 0x180153C87 (memcpy.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180200258 @ 0x180200258 (sub_180200258.c)
 *     sub_180233CDC @ 0x180233CDC (sub_180233CDC.c)
 *     sub_18023DEB8 @ 0x18023DEB8 (sub_18023DEB8.c)
 *     sub_1802CF868 @ 0x1802CF868 (sub_1802CF868.c)
 *     sub_1802CF94C @ 0x1802CF94C (sub_1802CF94C.c)
 *     sub_1802CFAB8 @ 0x1802CFAB8 (sub_1802CFAB8.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall sub_18009E470(ITEMIDLIST *a1, __int64 a2, int a3, LPITEMIDLIST *a4)
{
  LPITEMIDLIST *v4; // rdi
  const ITEMIDLIST *v5; // r14
  unsigned int v6; // esi
  int v7; // ebx
  unsigned int v8; // eax
  __int64 v9; // rcx
  __int64 v10; // r13
  unsigned __int16 *v11; // r12
  const ITEMIDLIST *v12; // rdi
  unsigned __int16 *v13; // rcx
  __int64 v14; // rax
  __int64 cb; // rdx
  size_t v16; // rbx
  char *v17; // r15
  size_t v18; // r14
  int v19; // ebx
  __int64 (__fastcall ***v20)(_QWORD, const IID *, IUnknown **); // r14
  __int64 v21; // rbx
  unsigned __int16 *v22; // rcx
  int v23; // r11d
  unsigned int v24; // r10d
  __int64 v25; // rdx
  unsigned __int16 *v26; // rcx
  int v27; // r8d
  __int64 v28; // r9
  __int64 v29; // rdx
  __int64 v30; // rcx
  LPITEMIDLIST v31; // rax
  ITEMIDLIST *v32; // rcx
  _WORD *v33; // rbx
  int v34; // eax
  int v35; // ebx
  LPCITEMIDLIST v36; // rbx
  int v37; // eax
  int v38; // ebx
  __int64 v39; // r8
  int v40; // edi
  const ITEMIDLIST *v41; // r14
  unsigned __int16 *v42; // rcx
  int v43; // edx
  __int64 v44; // rax
  int v45; // eax
  _DWORD *v46; // rbx
  __int64 v47; // rdx
  void *v48; // rbx
  int v49; // eax
  LPCITEMIDLIST v50; // r12
  ITEMIDLIST *v51; // r15
  int v52; // r8d
  LPCITEMIDLIST v53; // rdx
  __int64 v54; // rcx
  __int64 v55; // r13
  unsigned __int16 *v56; // rdx
  unsigned int v57; // r14d
  __int64 v58; // rcx
  ITEMIDLIST *v59; // rax
  IUnknown *v60; // rcx
  __int64 (__fastcall ***v61)(_QWORD, const IID *, IUnknown **); // rcx
  __int64 (__fastcall ***v62)(_QWORD, const IID *, IUnknown **); // rcx
  ITEMIDLIST *v63; // rcx
  void *v64; // rcx
  bool v65; // zf
  LPITEMIDLIST v66; // rax
  ITEMIDLIST **v67; // rax
  ITEMIDLIST *v68; // rcx
  int v70; // eax
  char v71[8]; // [rsp+40h] [rbp-C0h] BYREF
  void *Src; // [rsp+48h] [rbp-B8h]
  LPITEMIDLIST *v73; // [rsp+50h] [rbp-B0h]
  int v74; // [rsp+58h] [rbp-A8h]
  int v75; // [rsp+5Ch] [rbp-A4h]
  __int64 v76; // [rsp+60h] [rbp-A0h]
  __int128 v77; // [rsp+70h] [rbp-90h] BYREF
  char v78[16]; // [rsp+80h] [rbp-80h] BYREF
  LPCITEMIDLIST pidl2; // [rsp+90h] [rbp-70h] BYREF
  __int64 v80; // [rsp+98h] [rbp-68h] BYREF
  __int64 v81; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v82; // [rsp+A8h] [rbp-58h] BYREF
  LPMALLOC ppMalloc; // [rsp+B0h] [rbp-50h] BYREF
  int v84; // [rsp+B8h] [rbp-48h] BYREF
  __int64 (__fastcall ***v85)(_QWORD, const IID *, IUnknown **); // [rsp+C0h] [rbp-40h] BYREF
  LPCITEMIDLIST pidl1; // [rsp+C8h] [rbp-38h] BYREF
  void *ppv; // [rsp+D0h] [rbp-30h] BYREF
  IUnknown *v88; // [rsp+D8h] [rbp-28h] BYREF
  __int64 (__fastcall ***v89)(_QWORD, const IID *, IUnknown **); // [rsp+E0h] [rbp-20h] BYREF
  void *Buf2; // [rsp+E8h] [rbp-18h] BYREF
  int v91; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v92; // [rsp+F8h] [rbp-8h] BYREF
  __int128 v93; // [rsp+100h] [rbp+0h] BYREF
  _DWORD v94[148]; // [rsp+110h] [rbp+10h] BYREF

  v4 = a4;
  v73 = a4;
  v75 = a3;
  v5 = a1;
  Src = a1;
  v6 = 0;
  *a4 = 0LL;
  v7 = 1;
  v84 = 1;
  v8 = 0;
  v74 = 0;
  v9 = 0LL;
  v76 = 0LL;
  while ( v8 < 0xA )
  {
    Buf2 = 0LL;
    v10 = 32 * v9;
    if ( (a3 & *((_DWORD *)&unk_1806FE120 + 8 * v9 + 1)) == 0
      || (unsigned int)SHGetKnownFolderIDList_Internal(
                         *(_QWORD *)((char *)&unk_1806FE120 + v10 + 16),
                         20736LL,
                         0LL,
                         &Buf2) )
    {
      goto LABEL_119;
    }
    v11 = (unsigned __int16 *)Buf2;
    if ( Buf2 && v5 )
    {
      v12 = v5;
      v13 = (unsigned __int16 *)Buf2;
      while ( v13 )
      {
        v14 = *v13;
        if ( !(_WORD)v14 )
          break;
        if ( !v12 || (cb = v12->mkid.cb, !(_WORD)cb) )
        {
          pidl2 = 0LL;
          goto LABEL_118;
        }
        v13 = (unsigned __int16 *)((char *)v13 + v14);
        v12 = (const ITEMIDLIST *)((char *)v12 + cb);
      }
      v16 = (unsigned int)((_DWORD)v12 - (_DWORD)v5);
      if ( (int)v16 + 2 >= (unsigned int)v16 )
      {
        v17 = (char *)CoTaskMemAlloc((unsigned int)(v16 + 2));
        if ( v17 )
        {
          v18 = 0LL;
          if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
          {
            v18 = ((__int64 (__fastcall *)(LPMALLOC, char *))ppMalloc->lpVtbl[2].QueryInterface)(ppMalloc, v17);
            ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
          }
          memset(v17, 0, v18);
          memcpy(v17, Src, v16);
          *(_WORD *)&v17[v16] = 0;
          v85 = 0LL;
          v19 = STORAGE_SHGetDesktopFolderWorker(&v85);
          v20 = v85;
          if ( v19 >= 0 )
          {
            v21 = 0x10000000LL;
            if ( v17 == (char *)v11 )
            {
              v19 = 0;
            }
            else
            {
              v22 = (unsigned __int16 *)v17;
              v23 = 0;
              v24 = 2;
              do
              {
                v25 = *v22;
                if ( !(_WORD)v25 )
                  break;
                v24 += v25;
                ++v23;
                v22 = (unsigned __int16 *)((char *)v22 + v25);
              }
              while ( v22 );
              v26 = v11;
              v27 = 0;
              v28 = 2LL;
              do
              {
                v29 = *v26;
                if ( !(_WORD)v29 )
                  break;
                v28 = (unsigned int)(v29 + v28);
                ++v27;
                v26 = (unsigned __int16 *)((char *)v26 + v29);
              }
              while ( v26 );
              if ( v23 == v27 && v24 == (_DWORD)v28 && !memcmp(v17, v11, v24) )
              {
                v19 = 0;
              }
              else
              {
                if ( ((int (__fastcall *)(__int64 (__fastcall ***)(_QWORD, const IID *, IUnknown **), const IID *, __int64 *, __int64))**v20)(
                       v20,
                       &stru_18061F098,
                       &v82,
                       v28) < 0 )
                  v21 = 0LL;
                else
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v82 + 16LL))(v82);
                v19 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, const IID *, IUnknown **), __int64, char *, unsigned __int16 *))(*v20)[7])(
                        v20,
                        v21,
                        v17,
                        v11);
                v20 = v85;
              }
            }
          }
          if ( v20 )
          {
            v85 = 0LL;
            ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, const IID *, IUnknown **)))(*v20)[2])(v20);
          }
          CoTaskMemFree(v17);
          if ( !v19 )
          {
            v7 = v84;
            goto LABEL_41;
          }
        }
      }
      v7 = v84;
    }
    v12 = 0LL;
LABEL_41:
    pidl2 = v12;
    if ( !v12 )
      goto LABEL_117;
    v93 = *(_OWORD *)*(_QWORD *)((char *)&unk_1806FE120 + v10 + 24);
    if ( (*((_BYTE *)&unk_1806FE120 + v10) & 4) != 0 )
    {
      v92 = 0LL;
      if ( (int)sub_1802CFAB8(&v92, &v93, v71) >= 0 && !v71[0] )
        v93 = *(_OWORD *)sub_180233CDC(v78, &v93);
      v30 = v92;
      if ( v92 )
      {
        v92 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v30 + 16LL))(v30);
      }
      v12 = pidl2;
    }
    if ( v12 && v12->mkid.cb )
    {
      pidl1 = 0LL;
      if ( (*((_BYTE *)&unk_1806FE120 + v10) & 2) == 0 )
      {
        if ( !(unsigned int)SHGetKnownFolderIDList_Internal(&v93, 2147500032LL, 0LL, &pidl1) )
        {
          v33 = Buf2;
          v89 = 0LL;
          if ( (int)CDesktopFolder_CreateInstanceWithBindContext(0LL, 0LL, &stru_18061F0F8, &v80) >= 0 )
          {
            if ( v33 && *v33 )
              v34 = (*(__int64 (__fastcall **)(__int64, _WORD *, _QWORD, const IID *, __int64 (__fastcall ****)(_QWORD, const IID *, IUnknown **)))(*(_QWORD *)v80 + 40LL))(
                      v80,
                      v33,
                      0LL,
                      &stru_18061F0F8,
                      &v89);
            else
              v34 = (**(__int64 (__fastcall ***)(__int64, const IID *, _QWORD))v80)(v80, &stru_18061F0F8, &v89);
            v35 = v34;
            if ( v34 >= 0 && !v89 )
              v35 = -2147467259;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v80 + 16LL))(v80);
            if ( v35 >= 0 )
            {
              v36 = pidl1;
              v85 = 0LL;
              if ( (int)CDesktopFolder_CreateInstanceWithBindContext(0LL, 0LL, &stru_18061F0F8, &v81) >= 0 )
              {
                if ( v36 && v36->mkid.cb )
                  v37 = (*(__int64 (__fastcall **)(__int64, LPCITEMIDLIST, _QWORD, const IID *, __int64 (__fastcall ****)(_QWORD, const IID *, IUnknown **)))(*(_QWORD *)v81 + 40LL))(
                          v81,
                          v36,
                          0LL,
                          &stru_18061F0F8,
                          &v85);
                else
                  v37 = (**(__int64 (__fastcall ***)(__int64, const IID *, _QWORD))v81)(v81, &stru_18061F0F8, &v85);
                v38 = v37;
                if ( v37 >= 0 && !v85 )
                  v38 = -2147467259;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v81 + 16LL))(v81);
                if ( v38 >= 0 )
                {
                  v40 = 0;
                  v88 = 0LL;
                  if ( (*((_BYTE *)&unk_1806FE120 + v10 + 4) & 0x10) != 0 )
                  {
                    v84 = 1107296256;
                    v41 = (const ITEMIDLIST *)Src;
                    v42 = (unsigned __int16 *)Src;
                    v43 = 0;
                    if ( Src )
                    {
                      do
                      {
                        v44 = *v42;
                        if ( !(_WORD)v44 )
                          break;
                        ++v43;
                        v42 = (unsigned __int16 *)((char *)v42 + v44);
                      }
                      while ( v42 );
                      if ( v43 == 2 && (unsigned int)sub_18023DEB8(Src) )
                        v84 |= 0x1000000u;
                    }
                    v45 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, const IID *, IUnknown **), __int64, LPCITEMIDLIST *, int *))(*v89)[9])(
                            v89,
                            1LL,
                            &pidl2,
                            &v84);
                    v40 = v45;
                    if ( v45 == -2147024881 )
                      goto LABEL_86;
                    if ( v45 >= 0 )
                    {
                      if ( (v84 & 0x42000000) != 0x42000000 )
                      {
                        v40 = -2147467259;
                        goto LABEL_93;
                      }
LABEL_86:
                      v46 = 0LL;
                      memset(v94, 0, sizeof(v94));
                      ppv = 0LL;
                      sub_18001757C((__int64 *)&ppv);
                      if ( SHCreateItemFromIDList(v41, &stru_18061F1E8, &ppv) >= 0
                        && (*(int (__fastcall **)(void *, const PROPERTYKEY *, int *))(*(_QWORD *)ppv + 144LL))(
                             ppv,
                             &stru_180621120,
                             &v91) >= 0 )
                      {
                        v94[0] = v91;
                        v46 = v94;
                      }
                      sub_180018090((__int64 *)&v88);
                      v40 = sub_18004F828(0LL, (__int64)v46, (LPBC *)&v88);
                      if ( v40 >= 0 )
                      {
                        v40 = sub_1802CF94C(v88);
                        if ( v40 >= 0 )
                        {
                          v77 = xmmword_180637C00;
                          v40 = sub_1802CF868(v88, v47, &v77);
                        }
                      }
                      sub_18001757C((__int64 *)&ppv);
                    }
                  }
LABEL_93:
                  v48 = 0LL;
                  ppv = 0LL;
                  if ( v40 >= 0 )
                  {
                    v49 = sub_1800916E0(v89, &pidl2->mkid.cb, v39, v85, 1, v88, &ppv);
                    v48 = ppv;
                    if ( v49 >= 0 )
                    {
                      v50 = pidl1;
                      if ( pidl1 )
                      {
                        if ( ppv )
                        {
                          v52 = 2;
                          v53 = pidl1;
                          do
                          {
                            v54 = v53->mkid.cb;
                            if ( !(_WORD)v54 )
                              break;
                            v52 += v54;
                            v53 = (LPCITEMIDLIST)((char *)v53 + v54);
                          }
                          while ( v53 );
                          v55 = (unsigned int)(v52 - 2);
                          v56 = (unsigned __int16 *)ppv;
                          v57 = 2;
                          do
                          {
                            v58 = *v56;
                            if ( !(_WORD)v58 )
                              break;
                            v57 += v58;
                            v56 = (unsigned __int16 *)((char *)v56 + v58);
                          }
                          while ( v56 );
                          v59 = (ITEMIDLIST *)CoTaskMemAlloc(v57 + (unsigned int)v55);
                          v51 = v59;
                          if ( v59 )
                          {
                            memset(v59, 0, v57 + (unsigned int)v55);
                            memcpy(v51, v50, (unsigned int)v55);
                            memcpy((char *)v51 + v55, v48, v57);
                          }
                        }
                        else
                        {
                          v51 = (ITEMIDLIST *)SHELL32_20(&pidl1->mkid.cb);
                        }
                      }
                      else if ( ppv )
                      {
                        v51 = (ITEMIDLIST *)SHELL32_20((unsigned __int16 *)ppv);
                      }
                      else
                      {
                        v51 = 0LL;
                      }
                      *v73 = v51;
                    }
                  }
                  CoTaskMemFree(v48);
                  v60 = v88;
                  if ( v88 )
                  {
                    v88 = 0LL;
                    ((void (__fastcall *)(IUnknown *))v60->lpVtbl->Release)(v60);
                  }
                }
              }
              v61 = v85;
              if ( v85 )
              {
                v85 = 0LL;
                ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, const IID *, IUnknown **)))(*v61)[2])(v61);
              }
            }
          }
          v7 = 0;
          v84 = 0;
          v62 = v89;
          if ( v89 )
          {
            v89 = 0LL;
            ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, const IID *, IUnknown **)))(*v62)[2])(v62);
          }
        }
        v63 = (ITEMIDLIST *)pidl1;
        pidl1 = 0LL;
        CoTaskMemFree(v63);
LABEL_117:
        v5 = (const ITEMIDLIST *)Src;
LABEL_118:
        v4 = v73;
        goto LABEL_119;
      }
      if ( (unsigned int)SHGetKnownFolderIDList_Internal(&v93, 2147500032LL, 0LL, &pidl1) )
      {
        v4 = v73;
      }
      else
      {
        v31 = ILCombine(pidl1, pidl2);
        v4 = v73;
        *v73 = v31;
        v7 = 0;
        v84 = 0;
      }
      v32 = (ITEMIDLIST *)pidl1;
      pidl1 = 0LL;
      CoTaskMemFree(v32);
      v5 = (const ITEMIDLIST *)Src;
    }
    else
    {
      v4 = v73;
      if ( *((_BYTE *)&unk_1806FE120 + v10 + 8) )
      {
        v70 = SHGetKnownFolderIDList_Internal(&v93, 2147500032LL, 0LL, v73);
        v5 = (const ITEMIDLIST *)Src;
        if ( !v70 )
        {
          v84 = 0;
          v7 = 0;
        }
      }
      else
      {
        v84 = 0;
        v7 = 0;
        v5 = (const ITEMIDLIST *)Src;
      }
    }
LABEL_119:
    v64 = Buf2;
    Buf2 = 0LL;
    CoTaskMemFree(v64);
    v8 = ++v74;
    v9 = ++v76;
    a3 = v75;
    if ( !v7 )
      break;
  }
  v65 = *v4 == 0LL;
  if ( !*v4 )
  {
    v66 = 0LL;
    if ( v5 )
    {
      if ( dword_180704278 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)TlsIndex)
                                       + 4LL) )
      {
        Init_thread_header(&dword_180704278);
        if ( dword_180704278 == -1 )
        {
          sub_18012BB84();
          atexit(sub_1801651C0);
          Init_thread_footer(&dword_180704278);
        }
      }
      v67 = (ITEMIDLIST **)sub_18012C108(qword_180704280, &v82, v5);
      v68 = *v67;
      *v67 = 0LL;
      *v4 = v68;
      sub_180200258(&v82);
      v66 = *v4;
    }
    v65 = v66 == 0LL;
  }
  if ( v65 )
    return (unsigned int)-2147467259;
  return v6;
}
