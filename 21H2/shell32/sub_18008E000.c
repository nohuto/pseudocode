/*
 * XREFs of sub_18008E000 @ 0x18008E000
 * Callers:
 *     sub_18008E6E0 @ 0x18008E6E0 (sub_18008E6E0.c)
 *     sub_18008FA70 @ 0x18008FA70 (sub_18008FA70.c)
 * Callees:
 *     sub_18000FC84 @ 0x18000FC84 (sub_18000FC84.c)
 *     sub_1800358A8 @ 0x1800358A8 (sub_1800358A8.c)
 *     SHELL32_IconCacheHandleAssociationChanged_0 @ 0x18003BF50 (SHELL32_IconCacheHandleAssociationChanged_0.c)
 *     sub_18003EE20 @ 0x18003EE20 (sub_18003EE20.c)
 *     sub_180041900 @ 0x180041900 (sub_180041900.c)
 *     sub_180043CB0 @ 0x180043CB0 (sub_180043CB0.c)
 *     sub_180049370 @ 0x180049370 (sub_180049370.c)
 *     sub_18004CC38 @ 0x18004CC38 (sub_18004CC38.c)
 *     sub_180054C10 @ 0x180054C10 (sub_180054C10.c)
 *     sub_180064E8C @ 0x180064E8C (sub_180064E8C.c)
 *     sub_180089930 @ 0x180089930 (sub_180089930.c)
 *     sub_180089A60 @ 0x180089A60 (sub_180089A60.c)
 *     sub_18008A660 @ 0x18008A660 (sub_18008A660.c)
 *     sub_18008BF6C @ 0x18008BF6C (sub_18008BF6C.c)
 *     sub_18008CA8C @ 0x18008CA8C (sub_18008CA8C.c)
 *     sub_18008CE80 @ 0x18008CE80 (sub_18008CE80.c)
 *     sub_18008D2E0 @ 0x18008D2E0 (sub_18008D2E0.c)
 *     sub_18008D6BC @ 0x18008D6BC (sub_18008D6BC.c)
 *     sub_18008D800 @ 0x18008D800 (sub_18008D800.c)
 *     sub_18008D930 @ 0x18008D930 (sub_18008D930.c)
 *     SHELL32_20 @ 0x18008DE20 (SHELL32_20.c)
 *     SHCreateItemFromIDList @ 0x18008E9A0 (SHCreateItemFromIDList.c)
 *     sub_1800902C0 @ 0x1800902C0 (sub_1800902C0.c)
 *     ILIsEqual @ 0x180094D20 (ILIsEqual.c)
 *     sub_180094E58 @ 0x180094E58 (sub_180094E58.c)
 *     sub_1800C51B0 @ 0x1800C51B0 (sub_1800C51B0.c)
 *     SHELL32_PurgeSystemIcon_0 @ 0x18010A490 (SHELL32_PurgeSystemIcon_0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     memset @ 0x18011552C (memset.c)
 *     memcmp @ 0x180153C7B (memcmp.c)
 *     memcpy @ 0x180153C87 (memcpy.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18029D448 @ 0x18029D448 (sub_18029D448.c)
 *     sub_1802A1BC0 @ 0x1802A1BC0 (sub_1802A1BC0.c)
 *     sub_1802A2DE0 @ 0x1802A2DE0 (sub_1802A2DE0.c)
 *     sub_1802A2EB0 @ 0x1802A2EB0 (sub_1802A2EB0.c)
 *     sub_1802A31D0 @ 0x1802A31D0 (sub_1802A31D0.c)
 *     SHHandleUpdateImage @ 0x1802A3C70 (SHHandleUpdateImage.c)
 */

__int64 __fastcall sub_18008E000(__int64 a1, int a2, int a3, unsigned __int16 *a4, ITEMIDLIST *pidlExtra, int a6)
{
  bool v6; // zf
  __int64 v7; // r12
  int v8; // esi
  int v9; // edi
  unsigned __int16 *v10; // r13
  ITEMIDLIST *v11; // r15
  __int64 v12; // rax
  _DWORD *v13; // r14
  unsigned __int16 *v14; // rdx
  unsigned int v15; // r8d
  __int64 v16; // rcx
  size_t v17; // rdi
  void *v18; // rbx
  size_t v19; // rsi
  int v20; // eax
  __int64 v21; // rcx
  int v22; // edx
  __int64 v23; // r8
  _QWORD *v24; // rbx
  char *v25; // rsi
  __int64 v26; // rdi
  int v27; // eax
  __int64 *v28; // rcx
  __int64 v29; // rcx
  __int64 v30; // rdi
  _QWORD *v31; // rbx
  int *v32; // rax
  int v33; // ecx
  int *v34; // rax
  int v35; // r14d
  int v36; // r14d
  __int64 v37; // r12
  __int64 v38; // rsi
  int v39; // ecx
  const void *v40; // r15
  const void *v41; // r13
  int v42; // r15d
  __int64 v43; // rcx
  int v44; // eax
  int v45; // ecx
  __int64 v46; // rax
  void *v47; // rcx
  int *v49; // rax
  int v50; // ecx
  __int64 v51; // rcx
  int v52; // edx
  int v53; // edx
  __int64 v54; // r10
  __int64 v55; // r8
  int v56; // esi
  __int64 v57; // rcx
  const void *v58; // r15
  const void *v59; // r13
  unsigned int v60; // ecx
  __int64 v61; // rax
  _DWORD *v62; // rax
  int *v64; // rax
  int v65; // r9d
  __int64 v66; // rcx
  __int64 v67; // rdx
  const ITEMIDLIST *v68; // rcx
  __int64 v69; // rdx
  int v70; // eax
  HWND DesktopWindow; // rbx
  unsigned int updated; // eax
  __int64 v73; // rcx
  unsigned int *v74; // rbx
  int v75; // [rsp+38h] [rbp-99h]
  int v76; // [rsp+3Ch] [rbp-95h]
  size_t Size; // [rsp+48h] [rbp-89h]
  unsigned int Sizea; // [rsp+48h] [rbp-89h]
  unsigned int Sizeb; // [rsp+48h] [rbp-89h]
  int v81; // [rsp+50h] [rbp-81h]
  LPVOID lpMem; // [rsp+58h] [rbp-79h] BYREF
  _DWORD *v84; // [rsp+60h] [rbp-71h]
  ITEMIDLIST *v85; // [rsp+68h] [rbp-69h]
  char *v86; // [rsp+70h] [rbp-61h]
  unsigned __int16 *v87; // [rsp+78h] [rbp-59h]
  __int64 v88; // [rsp+80h] [rbp-51h]
  LPVOID v89; // [rsp+88h] [rbp-49h] BYREF
  __int64 v90; // [rsp+90h] [rbp-41h] BYREF
  LPMALLOC ppMalloc; // [rsp+98h] [rbp-39h] BYREF
  void *ppv; // [rsp+A0h] [rbp-31h] BYREF
  _DWORD v93[2]; // [rsp+A8h] [rbp-29h] BYREF
  __int128 v94; // [rsp+B0h] [rbp-21h]
  int v95; // [rsp+C0h] [rbp-11h]
  int v96; // [rsp+C4h] [rbp-Dh]
  __int64 v97; // [rsp+C8h] [rbp-9h] BYREF

  v6 = *(_DWORD *)(a1 + 136) == 0;
  v7 = a1;
  v8 = a2;
  v9 = a3;
  v10 = a4;
  v11 = pidlExtra;
  v85 = pidlExtra;
  v87 = a4;
  v88 = a1;
  if ( !v6 )
  {
    v96 = 0;
    v93[0] = a2;
    v93[1] = a3;
    v95 = a6;
    v94 = 0LL;
    if ( a4 )
      *(_QWORD *)&v94 = SHELL32_20(a4);
    if ( pidlExtra )
      *((_QWORD *)&v94 + 1) = SHELL32_20(&pidlExtra->mkid.cb);
    v61 = *(_QWORD *)(v7 + 168);
    if ( (v61 || (v61 = sub_1800C51B0(32LL), (*(_QWORD *)(v7 + 168) = v61) != 0LL))
      && (unsigned int)sub_180043CB0(v61, 0x7FFFFFFF, v93) != -1 )
    {
      v62 = *(_DWORD **)(v7 + 168);
      if ( v62 && *v62 == 1 )
        PostMessageW(*(HWND *)(v7 + 24), 0x40Au, 0LL, 0LL);
    }
    else
    {
      sub_1802A2EB0(v93, 0LL);
    }
  }
  if ( (v9 & 0x8000) == 0 )
  {
    if ( !v8 )
      goto LABEL_91;
    if ( (v8 & 0x600) != 0 )
      sub_1802A1BC0(v10);
    v12 = sub_180114470(40LL, &unk_180704D38);
    v84 = (_DWORD *)v12;
    v13 = (_DWORD *)v12;
    if ( v12 )
    {
      *(_DWORD *)v12 = v8;
      *(_QWORD *)(v12 + 8) = 0LL;
      *(_QWORD *)(v12 + 16) = 0LL;
      *(_DWORD *)(v12 + 24) = a6;
      *(_DWORD *)(v12 + 28) = v9;
      *(_DWORD *)(v12 + 32) = 1;
    }
    else
    {
      v13 = 0LL;
      v84 = 0LL;
    }
    if ( v13 )
    {
      if ( v10 )
      {
        v14 = v10;
        v15 = 2;
        do
        {
          v16 = *v14;
          if ( !(_WORD)v16 )
            break;
          v15 += v16;
          v14 = (unsigned __int16 *)((char *)v14 + v16);
        }
        while ( v14 );
        v17 = v15;
        v18 = CoTaskMemAlloc(v15);
        if ( v18 )
        {
          v19 = 0LL;
          if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
          {
            v19 = ((__int64 (__fastcall *)(LPMALLOC, void *))ppMalloc->lpVtbl[2].QueryInterface)(ppMalloc, v18);
            ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
          }
          memset(v18, 0, v19);
          memcpy(v18, v10, v17);
          v8 = a2;
        }
        *((_QWORD *)v13 + 1) = v18;
        if ( !v18 )
          goto LABEL_130;
      }
      v20 = 0;
      if ( pidlExtra )
        v20 = sub_1800358A8((char *)pidlExtra, (_QWORD *)v13 + 2);
      if ( v20 < 0 )
      {
LABEL_130:
        sub_180064E8C(v13);
      }
      else
      {
        if ( (v8 & 0xC0581E0) != 0 )
        {
          sub_18008A660(v7, v13);
        }
        else
        {
          v21 = *(_QWORD *)(v7 + 40);
          if ( v21 )
          {
            v22 = 7;
            if ( (v13[7] & 0x10000) != 0 )
              v22 = 15;
            if ( (int)sub_18008D6BC(v21, v22, v10, (char **)&lpMem) >= 0 )
            {
              v24 = lpMem;
              v25 = (char *)lpMem + 8;
              v86 = (char *)lpMem + 8;
LABEL_27:
              v26 = *(_QWORD *)v25;
              while ( *(_QWORD *)v25 )
              {
                v27 = *(_DWORD *)v24 & 0x10000001;
                if ( (*(_DWORD *)v24 & 0xF) == 0 && v27 != 268435457 )
                  break;
                if ( v27 == 268435457 )
                {
                  v30 = *(_QWORD *)(v26 + 48);
                  *(_DWORD *)v24 &= 0xEFFFFFFE;
LABEL_34:
                  if ( !(*(unsigned int (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v30 + 24LL))(
                          v30,
                          (unsigned int)*v13) )
                    goto LABEL_27;
                  v31 = v13;
                  _InterlockedIncrement(v13 + 8);
                  if ( (*v13 & 0x2381F) != 0
                    && (*v13 & 0xC0581E0) == 0
                    && ((v32 = *(int **)(v30 + 56)) == 0LL ? (v33 = 0) : (v33 = *v32),
                        v33 >= *(_DWORD *)(v30 + 72)
                     || (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v30 + 48LL))(v30)) )
                  {
                    v81 = 1;
                    sub_180064E8C(v13);
                    v64 = *(int **)(v30 + 56);
                    v65 = v13[6];
                    if ( v64 )
                    {
                      v66 = *v64;
                      if ( (_DWORD)v66 )
                        v65 = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)v64 + 1) + 8 * v66 - 8) + 24LL);
                    }
                    v31 = sub_18008CA8C(4096, *(_WORD **)(v30 + 8), 0LL, v65, 0);
                  }
                  else
                  {
                    v81 = 0;
                  }
                  if ( !v31 )
                  {
LABEL_112:
                    v24 = lpMem;
                    goto LABEL_27;
                  }
                  if ( !*(_DWORD *)(v30 + 32) && (*(_DWORD *)v31 & 0x80001000) == 0x1000 )
                    sub_180089A60(*(_QWORD *)(v30 + 48), 5u, *(unsigned __int16 **)(v30 + 8), 1);
                  v34 = *(int **)(v30 + 56);
                  v76 = -1;
                  v75 = 0;
                  if ( v34 )
                    v35 = *v34;
                  else
                    v35 = 0;
                  v36 = v35 - 1;
                  v37 = 8LL * v36;
                  while ( 2 )
                  {
                    if ( v36 < 0 )
                    {
                      if ( !v75 )
                        goto LABEL_97;
LABEL_64:
                      if ( v76 == -1 )
                        goto LABEL_110;
                      sub_18008BF6C(v30, v76);
LABEL_97:
                      if ( v81
                        || ((v49 = *(int **)(v30 + 56)) == 0LL ? (v50 = 0) : (v50 = *v49),
                            v50 < 2 * *(_DWORD *)(v30 + 72) - 1) )
                      {
                        v51 = *(_QWORD *)(v30 + 56);
                        if ( v51 )
                          v52 = *(_DWORD *)v51;
                        else
                          v52 = 0;
                        v53 = v52 - 1;
                        if ( v53 >= 0 )
                        {
                          v54 = v53;
                          v55 = *(_QWORD *)(v51 + 8) + 8LL * v53;
                          do
                          {
                            if ( *(_DWORD *)(*(_QWORD *)v55 + 24LL) <= *((_DWORD *)v31 + 6) )
                              break;
                            --v53;
                            v55 -= 8LL;
                            --v54;
                          }
                          while ( v54 >= 0 );
                        }
                        v56 = sub_18003EE20(v51, v53 + 1, (__int64)v31);
                        if ( v56 != -1 )
                        {
                          _InterlockedIncrement((volatile signed __int32 *)v31 + 8);
                          v57 = *(_QWORD *)(v30 + 48);
                          *(_DWORD *)(v57 + 100) = 1;
                          SetTimer(*(HWND *)(v57 + 24), 1uLL, 0x1F4u, 0LL);
                          if ( *(_DWORD *)(v30 + 32) )
                          {
                            v70 = *(_DWORD *)(v30 + 64);
                            if ( v56 <= v70 )
                              *(_DWORD *)(v30 + 64) = v70 + 1;
                          }
                          else if ( (*(_DWORD *)v31 & 0x1000) != 0 )
                          {
                            if ( ILIsEqual(*(LPCITEMIDLIST *)(v30 + 8), (LPCITEMIDLIST)v31[1]) )
                            {
                              *(_DWORD *)(v30 + 32) = 1;
                              *(_DWORD *)(v30 + 64) = v56;
                            }
                          }
                        }
                      }
                      ++*(_DWORD *)(v30 + 68);
LABEL_110:
                      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v31 + 8, 0xFFFFFFFF) != 1 )
                      {
                        v13 = v84;
                        v25 = v86;
                        goto LABEL_112;
                      }
                      CoTaskMemFree((LPVOID)v31[1]);
                      CoTaskMemFree((LPVOID)v31[2]);
                      sub_18011498C(v31);
                      v24 = lpMem;
                      v13 = v84;
                      v25 = v86;
                      goto LABEL_27;
                    }
                    v38 = *(_QWORD *)(v37 + *(_QWORD *)(*(_QWORD *)(v30 + 56) + 8LL));
                    if ( v31 == (_QWORD *)v38 )
                    {
                      v44 = 1;
                      v76 = v36;
                      v75 = 1;
                      goto LABEL_63;
                    }
                    v39 = *(_DWORD *)v31;
                    if ( (*(_DWORD *)v31 & 0x6B81F) == 0 || ((v39 ^ *(_DWORD *)v38) & 0x7FFFFFFF) != 0 )
                      goto LABEL_60;
                    v40 = (const void *)v31[1];
                    v41 = *(const void **)(v38 + 8);
                    Size = (size_t)v40;
                    if ( v40 && v41 )
                    {
                      if ( (v39 & 0xC0581E0) != 0 )
                      {
                        Sizea = sub_180094E58(v40, 0LL);
                        if ( Sizea != (unsigned int)sub_180094E58(v41, v67) || memcmp(v40, v41, Sizea) )
                          goto LABEL_60;
                      }
                      else
                      {
                        v97 = 0LL;
                        v42 = STORAGE_SHGetDesktopFolderWorker(&v97);
                        if ( v42 >= 0 )
                          v42 = sub_1800902C0(v97, 0x10000000LL, Size, v41, 0LL);
                        v43 = v97;
                        if ( v97 )
                        {
                          v97 = 0LL;
                          (*(void (__fastcall **)(__int64))(*(_QWORD *)v43 + 16LL))(v43);
                        }
                        if ( v42 )
                        {
LABEL_60:
                          if ( (((*(_DWORD *)v31 & 0x2381F) != 0) & !_bittest((const signed __int32 *)v31, 0x1Au)) != 0
                            && *(_DWORD *)v38 == 4096
                            && (unsigned int)sub_18004CC38(*(void **)(v38 + 8), (void *)v31[1]) )
                          {
                            v44 = 1;
                            v76 = -1;
                            v75 = 1;
                          }
                          else
                          {
                            v44 = v75;
                          }
                          goto LABEL_63;
                        }
                      }
                    }
                    else if ( v40 != v41 )
                    {
                      goto LABEL_60;
                    }
                    v58 = (const void *)v31[2];
                    v59 = *(const void **)(v38 + 16);
                    if ( v58 && v59 )
                    {
                      v68 = (const ITEMIDLIST *)v31[2];
                      if ( (*(_DWORD *)v38 & 0xC0581E0) != 0 )
                      {
                        Sizeb = sub_180094E58(v68, 0LL);
                        if ( Sizeb != (unsigned int)sub_180094E58(v59, v69) || memcmp(v58, v59, Sizeb) )
                          goto LABEL_60;
                      }
                      else if ( !ILIsEqual(v68, *(LPCITEMIDLIST *)(v38 + 16)) )
                      {
                        goto LABEL_60;
                      }
                    }
                    else if ( v58 != v59 )
                    {
                      goto LABEL_60;
                    }
                    v44 = 1;
                    v76 = v36;
                    v75 = 1;
LABEL_63:
                    --v36;
                    v37 -= 8LL;
                    if ( v44 )
                      goto LABEL_64;
                    continue;
                  }
                }
                v28 = (__int64 *)v24[3];
                if ( (v28 || (v28 = (__int64 *)v24[2]) != 0LL) && (v29 = *v28, (v24[3] = v29) != 0LL) )
                {
                  if ( (*(_DWORD *)(v29 + 8) & *(_DWORD *)v24) != 0 )
                  {
                    v30 = *(_QWORD *)(v29 + 16);
                    goto LABEL_34;
                  }
                }
                else
                {
                  v45 = *(_DWORD *)v24;
                  if ( (*(_DWORD *)v24 & 7) == 0 )
                  {
                    if ( (v45 & 8) == 0 )
                      goto LABEL_71;
                    if ( (unsigned int)sub_18029D448(v24 + 4, v25, v23) )
                    {
                      *(_DWORD *)v24 &= ~8u;
                      goto LABEL_71;
                    }
LABEL_136:
                    v24[2] = *(_QWORD *)v25 + 40LL;
                    v24[3] = 0LL;
                    goto LABEL_71;
                  }
                  v46 = *(_QWORD *)(*(_QWORD *)v25 + 24LL);
                  *(_QWORD *)v25 = v46;
                  if ( v46 )
                  {
                    v24[3] = 0LL;
                    v24[2] = v46 + 40;
                    if ( (v45 & 1) != 0 )
                    {
                      *(_DWORD *)v24 = v45 & 0xFFFFFFFE;
                    }
                    else if ( (v45 & 3) != 0 )
                    {
                      *(_DWORD *)v24 = v45 & 0xFFFFFFFC;
                    }
                    goto LABEL_71;
                  }
                  v60 = v45 & 0xFFFFFFF8;
                  *(_DWORD *)v24 = v60;
                  if ( (v60 & 8) != 0 && !(unsigned int)sub_18029D448(v24 + 4, v25, v23) )
                    goto LABEL_136;
                }
LABEL_71:
                v26 = *(_QWORD *)v25;
              }
              v47 = (void *)v24[4];
              if ( v47 )
              {
                sub_180049370(
                  v47,
                  (unsigned int (__fastcall *)(_QWORD, __int64))SHELL32_IsGetKeyboardLayoutPresent,
                  0LL);
                v24[4] = 0LL;
                sub_180054C10(0LL);
                v24[4] = 0LL;
              }
              sub_18011498C(v24);
              v8 = a2;
              v10 = v87;
              v7 = v88;
            }
          }
          if ( v85 )
            sub_18008CE80(v7, (__int64)v85, v13);
        }
        if ( _InterlockedExchangeAdd(v13 + 8, 0xFFFFFFFF) == 1 )
        {
          CoTaskMemFree(*((LPVOID *)v13 + 1));
          CoTaskMemFree(*((LPVOID *)v13 + 2));
          sub_18011498C(v13);
        }
        v11 = v85;
      }
      v9 = a3;
    }
    if ( (v8 & 0x2381F) != 0 && (v8 & 0x80001000) == 0 )
    {
      sub_18008D2E0(v7, v10);
      if ( v11 )
        sub_18008D2E0(v7, &v11->mkid.cb);
    }
  }
  if ( v8 )
  {
    if ( (v9 & 0x4000) != 0 )
      goto LABEL_182;
    if ( v8 == 0x8000000 )
    {
      sub_180041900();
      SHELL32_IconCacheHandleAssociationChanged_0();
      DesktopWindow = GetDesktopWindow();
      if ( IsWindow(DesktopWindow) )
        PostMessageW(DesktopWindow, 0x45Au, 0LL, 0LL);
      goto LABEL_87;
    }
    if ( v8 != 0x8000 )
    {
LABEL_182:
      if ( v8 == 0x4000000 && v10 && *(_DWORD *)(v10 + 1) == 12 )
        sub_1802A2DE0(v7, *(unsigned int *)(v10 + 3));
      goto LABEL_87;
    }
    if ( v11 )
    {
      updated = SHHandleUpdateImage(v11);
    }
    else
    {
      if ( !v10 )
      {
LABEL_87:
        if ( (v8 & 0x3000) != 0 && *(_QWORD *)(v7 + 40) && SHCreateItemFromIDList((LPCITEMIDLIST)v10, &riid, &ppv) >= 0 )
        {
          sub_18008D930(v7, (int (__fastcall ***)(__int64, void *, __int64 *))ppv, 0);
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
        }
        goto LABEL_91;
      }
      updated = *(_DWORD *)(v10 + 1);
    }
    if ( updated != -1 )
      SHELL32_PurgeSystemIcon_0(updated);
    goto LABEL_87;
  }
LABEL_91:
  if ( (v9 & 0x1000) != 0 )
  {
    if ( (v9 & 0x3000) == 0x3000 )
      sub_180089930(v7, 5);
    else
      sub_1802A31D0(v7, 1LL);
  }
  if ( (v9 & 0x20000) != 0 )
  {
    v73 = *(_QWORD *)(v7 + 48);
    if ( v73 )
    {
      if ( (int)sub_18008D6BC(v73, 8, 0LL, (char **)&v89) >= 0 )
      {
        v74 = (unsigned int *)v89;
        while ( !(unsigned int)sub_18008D800(v74, &v90) )
          (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v90 + 56LL))(v90, 4LL);
        if ( v74 )
          sub_18000FC84((char *)v74);
      }
    }
  }
  return 0LL;
}
