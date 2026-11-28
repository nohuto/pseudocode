/*
 * XREFs of sub_18002C8E0 @ 0x18002C8E0
 * Callers:
 *     sub_18002C810 @ 0x18002C810 (sub_18002C810.c)
 *     sub_18003D430 @ 0x18003D430 (sub_18003D430.c)
 *     sub_180496350 @ 0x180496350 (sub_180496350.c)
 *     sub_180496400 @ 0x180496400 (sub_180496400.c)
 *     sub_180497438 @ 0x180497438 (sub_180497438.c)
 *     sub_180498790 @ 0x180498790 (sub_180498790.c)
 *     sub_180499080 @ 0x180499080 (sub_180499080.c)
 *     sub_180499F00 @ 0x180499F00 (sub_180499F00.c)
 * Callees:
 *     sub_18002D2B0 @ 0x18002D2B0 (sub_18002D2B0.c)
 *     sub_18002D5E8 @ 0x18002D5E8 (sub_18002D5E8.c)
 *     sub_18002E80C @ 0x18002E80C (sub_18002E80C.c)
 *     sub_180035558 @ 0x180035558 (sub_180035558.c)
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     sub_180043CB0 @ 0x180043CB0 (sub_180043CB0.c)
 *     sub_18004C7D0 @ 0x18004C7D0 (sub_18004C7D0.c)
 *     SHGetPathFromIDListEx @ 0x180051F70 (SHGetPathFromIDListEx.c)
 *     SHELL32_850 @ 0x180080310 (SHELL32_850.c)
 *     sub_18008A528 @ 0x18008A528 (sub_18008A528.c)
 *     sub_18008A584 @ 0x18008A584 (sub_18008A584.c)
 *     sub_18008A5DC @ 0x18008A5DC (sub_18008A5DC.c)
 *     ILFindLastID @ 0x18008DDF0 (ILFindLastID.c)
 *     SHELL32_853 @ 0x180092290 (SHELL32_853.c)
 *     sub_1800C51B0 @ 0x1800C51B0 (sub_1800C51B0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     memcmp @ 0x180153C7B (memcmp.c)
 *     memcpy @ 0x180153C87 (memcpy.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     SHRemoveLocalizedName @ 0x180251940 (SHRemoveLocalizedName.c)
 *     sub_18049BB88 @ 0x18049BB88 (sub_18049BB88.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18002C8E0(__int64 *a1, __int64 a2)
{
  __int64 *v3; // r13
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 result; // rax
  size_t v7; // rsi
  __int64 v8; // rdx
  LPCITEMIDLIST v9; // r12
  __int64 v10; // rdx
  const void **v11; // r15
  int v12; // ecx
  unsigned int v13; // r14d
  const void **v14; // r15
  LPCITEMIDLIST v15; // rsi
  int v16; // ebx
  __int64 v17; // rdi
  __int64 v18; // rbx
  unsigned __int16 *p_cb; // rcx
  int v20; // r11d
  unsigned int v21; // r10d
  __int64 v22; // rdx
  unsigned __int16 *v23; // rcx
  int v24; // r9d
  int v25; // r8d
  __int64 v26; // rdx
  void *v27; // rcx
  int v28; // ebx
  void *v29; // rcx
  BOOL v30; // ebx
  LPITEMIDLIST ID; // rax
  __int64 v32; // rax
  unsigned __int16 *v33; // r10
  char *v34; // r10
  const void *v35; // rdi
  size_t v36; // rsi
  const WCHAR *v37; // rbx
  size_t v38; // r14
  unsigned __int64 v39; // rdx
  WCHAR *v40; // r12
  size_t v41; // rbx
  int v42; // ecx
  int i; // r15d
  unsigned __int16 **v44; // r13
  unsigned __int16 *v45; // rcx
  unsigned __int16 *v46; // r9
  __int64 v47; // r8
  char *v48; // r11
  __int64 v49; // r10
  unsigned int v50; // ecx
  const void *v51; // rsi
  SIZE_T v52; // r14
  void *v53; // rdi
  BOOL v54; // ebx
  LPVOID v55; // rcx
  void *v56; // rbx
  unsigned __int16 *v57; // rdx
  unsigned int v58; // r8d
  __int64 v59; // rcx
  size_t v60; // rdi
  __int64 v61; // r8
  WCHAR *v62; // rax
  signed __int64 v63; // r9
  int v64; // ebx
  __int64 v65; // rax
  unsigned int j; // ebx
  _DWORD *v67; // rcx
  int v68; // eax
  __int64 v69; // rdi
  unsigned int k; // ebx
  int v71; // eax
  const void *v72; // rbx
  __int64 v73; // rcx
  _DWORD *v74; // rcx
  int v75; // eax
  __int64 v76; // rax
  unsigned int v77; // [rsp+30h] [rbp-D0h]
  int v78; // [rsp+34h] [rbp-CCh]
  const void **v79; // [rsp+38h] [rbp-C8h]
  const void **v80; // [rsp+38h] [rbp-C8h]
  LPCITEMIDLIST v83; // [rsp+50h] [rbp-B0h]
  LPCWCH lpString2; // [rsp+58h] [rbp-A8h] BYREF
  LPCITEMIDLIST pidl; // [rsp+60h] [rbp-A0h] BYREF
  LPMALLOC ppMalloc; // [rsp+68h] [rbp-98h] BYREF
  LPMALLOC v87; // [rsp+70h] [rbp-90h] BYREF
  LPMALLOC v88; // [rsp+78h] [rbp-88h] BYREF
  __int64 v89; // [rsp+80h] [rbp-80h] BYREF
  __int64 v90; // [rsp+88h] [rbp-78h] BYREF
  LPVOID v91; // [rsp+90h] [rbp-70h] BYREF
  __int128 v92; // [rsp+98h] [rbp-68h]
  __int64 v93; // [rsp+A8h] [rbp-58h]
  LPVOID ppv; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v95; // [rsp+B8h] [rbp-48h] BYREF
  LPVOID pv; // [rsp+C0h] [rbp-40h]
  WCHAR FileName[264]; // [rsp+D0h] [rbp-30h] BYREF
  WCHAR String2[264]; // [rsp+2E0h] [rbp+1E0h] BYREF
  WCHAR pszPath[264]; // [rsp+4F0h] [rbp+3F0h] BYREF

  v3 = a1;
  v4 = sub_1800C51B0(32LL);
  *v3 = v4;
  if ( !v4 )
    return 2147942414LL;
  LOBYTE(v5) = 1;
  sub_18002D2B0(&unk_180706F80, v5);
  result = sub_18002D5E8(a2, &v89);
  v78 = result;
  if ( (int)result >= 0 )
  {
    v7 = 0LL;
    v77 = result;
    while ( 1 )
    {
      if ( (*(unsigned int (__fastcall **)(__int64, __int64, LPCITEMIDLIST *, _QWORD))(*(_QWORD *)v89 + 24LL))(
             v89,
             1LL,
             &pidl,
             0LL) )
      {
        v64 = v78;
        goto LABEL_95;
      }
      v9 = pidl;
      v83 = pidl;
      LOBYTE(v8) = 1;
      sub_18002D2B0(&unk_180706F80, v8);
      v11 = 0LL;
      v79 = 0LL;
      if ( *v3 )
        v12 = *(_DWORD *)*v3;
      else
        v12 = 0;
      v13 = v12 - 1;
      if ( v12 - 1 >= 0 )
      {
        while ( 1 )
        {
          v14 = (const void **)sub_180040E20(*v3, v13);
          v15 = (LPCITEMIDLIST)*v14;
          v95 = 0LL;
          v16 = STORAGE_SHGetDesktopFolderWorker(&v95);
          v17 = v95;
          if ( v16 < 0 )
            goto LABEL_23;
          v18 = 0x10000000LL;
          if ( v15 == v9 )
          {
            v7 = 0LL;
            v16 = 0;
          }
          else
          {
            p_cb = &v15->mkid.cb;
            v20 = 0;
            v21 = 0;
            if ( v15 )
            {
              v21 = 2;
              do
              {
                v22 = *p_cb;
                if ( !(_WORD)v22 )
                  break;
                v21 += v22;
                ++v20;
                p_cb = (unsigned __int16 *)((char *)p_cb + v22);
              }
              while ( p_cb );
            }
            v23 = &v9->mkid.cb;
            v24 = 0;
            v25 = 0;
            if ( v9 )
            {
              v25 = 2;
              do
              {
                v26 = *v23;
                if ( !(_WORD)v26 )
                  break;
                v25 += v26;
                ++v24;
                v23 = (unsigned __int16 *)((char *)v23 + v26);
              }
              while ( v23 );
            }
            if ( v20 != v24 || v21 != v25 || memcmp(v15, v9, v21) )
            {
              if ( (**(int (__fastcall ***)(__int64, const IID *, __int64 *))v17)(v17, &stru_18061F098, &v90) < 0 )
                v18 = 0LL;
              else
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v90 + 16LL))(v90);
              v16 = (*(__int64 (__fastcall **)(__int64, __int64, LPCITEMIDLIST, LPCITEMIDLIST))(*(_QWORD *)v17 + 56LL))(
                      v17,
                      v18,
                      v15,
                      v9);
              v17 = v95;
LABEL_23:
              v7 = 0LL;
              goto LABEL_24;
            }
            v7 = 0LL;
            v16 = 0;
          }
LABEL_24:
          if ( v17 )
          {
            v95 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
          }
          if ( !v16 )
            goto LABEL_116;
          v27 = (void *)*v14;
          String2[0] = 0;
          if ( v27 )
          {
            pv = 0LL;
            v28 = SHELL32_853(v27);
            v29 = pv;
            if ( v28 >= 0 )
            {
              v61 = 260LL;
              v62 = String2;
              v28 = 0;
              v63 = (_BYTE *)pv - (_BYTE *)String2;
              while ( 1 )
              {
                v10 = v61 + 2147483386;
                if ( v61 == -2147483386 )
                  break;
                v10 = *(WCHAR *)((char *)v62 + v63);
                if ( !(_WORD)v10 )
                  break;
                *v62++ = v10;
                if ( !--v61 )
                {
                  --v62;
                  v28 = -2147024774;
                  break;
                }
              }
              *v62 = 0;
            }
            v30 = v28 >= 0;
            if ( v29 )
              CoTaskMemFree(v29);
          }
          else
          {
            v30 = 0;
          }
          if ( v30 )
          {
            if ( SHGetPathFromIDListEx(v9, pszPath, 0x104u, 2) )
            {
              v71 = SHELL32_850(String2, pszPath);
              if ( v71 == 2 )
              {
LABEL_116:
                v77 = v13;
                v79 = v14;
              }
            }
          }
          if ( (--v13 & 0x80000000) != 0 )
          {
            v11 = v79;
            break;
          }
        }
      }
      if ( !v11 )
      {
        lpString2 = 0LL;
        ppv = 0LL;
        if ( !v9 )
          goto LABEL_117;
        if ( !v9->mkid.cb )
          goto LABEL_117;
        ID = ILFindLastID(v9);
        v32 = sub_18008A5DC(ID);
        v34 = (char *)v33 + *v33;
        if ( !v32 )
          goto LABEL_117;
        while ( *(_DWORD *)(v32 + 4) != -1091633123 )
        {
          v32 = sub_18008A584(v32, v34);
          if ( !v32 )
            goto LABEL_117;
        }
        if ( *(_WORD *)(v32 + 8) == 2
          && (v35 = (const void *)(v32 + 10),
              v36 = 2 * SHCORE_213(v32 + 10) + 2,
              v37 = (const WCHAR *)CoTaskMemAlloc(v36),
              (lpString2 = v37) != 0LL) )
        {
          v38 = 0LL;
          if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
          {
            v38 = ((__int64 (__fastcall *)(LPMALLOC, const WCHAR *))ppMalloc->lpVtbl[2].QueryInterface)(ppMalloc, v37);
            ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
          }
          memset((void *)lpString2, 0, v38);
          memcpy((void *)lpString2, v35, v36);
        }
        else
        {
LABEL_117:
          if ( CoCreateInstance(&stru_180620D90, 0LL, 3u, &stru_180620DA0, &ppv) >= 0 )
            sub_18002E80C(ppv, v9, &lpString2, 0LL);
        }
        v40 = (WCHAR *)lpString2;
        if ( lpString2 )
        {
          v41 = 0LL;
          v80 = 0LL;
          if ( *v3 )
            v42 = *(_DWORD *)*v3;
          else
            v42 = 0;
          for ( i = v42 - 1; i >= 0; v3 = a1 )
          {
            v44 = (unsigned __int16 **)sub_180040E20(*v3, (unsigned int)i);
            v45 = *v44;
            if ( *v44 )
            {
              v39 = *v45;
              if ( (_WORD)v39 )
              {
                do
                {
                  v46 = v45;
                  v45 = (unsigned __int16 *)((char *)v45 + (unsigned __int16)v39);
                  LOWORD(v39) = *v45;
                }
                while ( *v45 );
                v47 = 0LL;
                v39 = *v46;
                v48 = (char *)v46 + v39;
                v49 = *(unsigned __int16 *)((char *)v46 + v39 - 2);
                if ( (_WORD)v49 )
                {
                  if ( v49 + 8 < v39 )
                  {
                    v47 = (__int64)v46 + v49;
                    v50 = *(unsigned __int16 *)((char *)v46 + v49);
                    if ( v50 < 8
                      || HIWORD(*(_DWORD *)(v47 + 4)) != 0xBEEF
                      || (unsigned int)v49 + v50 > (unsigned int)v39 )
                    {
                      v47 = 0LL;
                    }
                  }
                }
                if ( v47 )
                {
                  while ( *(_DWORD *)(v47 + 4) != -1091633123 )
                  {
                    v47 = sub_18008A584(v47, v48);
                    if ( !v47 )
                      goto LABEL_69;
                  }
                  if ( *(_WORD *)(v47 + 8) == 2 )
                  {
                    v51 = (const void *)(v47 + 10);
                    v52 = 2 * SHCORE_213(v47 + 10) + 2;
                    v53 = CoTaskMemAlloc(v52);
                    if ( v53 )
                    {
                      if ( CoGetMalloc(1u, &v87) >= 0 )
                      {
                        v41 = ((__int64 (__fastcall *)(LPMALLOC, void *))v87->lpVtbl[2].QueryInterface)(v87, v53);
                        ((void (__fastcall *)(LPMALLOC))v87->lpVtbl->Release)(v87);
                      }
                      memset(v53, 0, v41);
                      memcpy(v53, v51, v52);
                      v54 = CompareStringOrdinal((LPCWCH)v53, -1, v40, -1, 1) == 2;
                      CoTaskMemFree(v53);
                      if ( v54 )
                      {
                        v77 = i;
                        v80 = (const void **)v44;
                      }
                      v41 = 0LL;
                    }
                  }
                }
              }
            }
LABEL_69:
            --i;
          }
          LOBYTE(v39) = 1;
          sub_18002D2B0(&unk_180706F80, v39);
          v40 = (WCHAR *)lpString2;
          v11 = v80;
        }
        v55 = ppv;
        v7 = 0LL;
        ppv = 0LL;
        if ( v55 )
        {
          (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v55 + 16LL))(v55);
          v40 = (WCHAR *)lpString2;
        }
        CoTaskMemFree(v40);
        v9 = v83;
      }
      LOBYTE(v10) = 1;
      sub_18002D2B0(&unk_180706F80, v10);
      if ( v11 )
      {
        v72 = *v11;
        if ( sub_18008A528(*v11, 3203334188LL) )
        {
          memset(FileName, 0, 0x208uLL);
          sub_18049BB88(v73, a2, v72, FileName);
          sub_18004C7D0(*v3, v77);
          if ( FileName[0] )
          {
            SHRemoveLocalizedName(FileName);
            DeleteFileW(FileName);
          }
        }
      }
      v56 = 0LL;
      if ( v9 )
      {
        v57 = &v9->mkid.cb;
        v58 = 2;
        do
        {
          v59 = *v57;
          if ( !(_WORD)v59 )
            break;
          v58 += v59;
          v57 = (unsigned __int16 *)((char *)v57 + v59);
        }
        while ( v57 );
        v60 = v58;
        v56 = CoTaskMemAlloc(v58);
        if ( v56 )
        {
          if ( CoGetMalloc(1u, &v88) >= 0 )
          {
            v7 = ((__int64 (__fastcall *)(LPMALLOC, void *))v88->lpVtbl[2].QueryInterface)(v88, v56);
            ((void (__fastcall *)(LPMALLOC))v88->lpVtbl->Release)(v88);
          }
          memset(v56, 0, v7);
          memcpy(v56, v9, v60);
          v7 = 0LL;
        }
      }
      v91 = v56;
      v92 = 0LL;
      v93 = 0LL;
      if ( !v56 )
        break;
      if ( (int)sub_180043CB0(*v3, 0x7FFFFFFFLL, &v91) < 0 )
      {
        CoTaskMemFree(v91);
        break;
      }
      CoTaskMemFree((LPVOID)pidl);
    }
    CoTaskMemFree((LPVOID)pidl);
    v64 = -2147024882;
LABEL_95:
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v89 + 16LL))(v89);
    if ( v64 < 0 )
    {
      return (unsigned int)v64;
    }
    else
    {
      v65 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a2 + 48LL))(a2, 0LL);
      v3[1] = v65;
      if ( v65 )
      {
        for ( j = 0; ; ++j )
        {
          v67 = (_DWORD *)*v3;
          v68 = *v3 ? *v67 : 0;
          if ( (int)j >= v68 )
            break;
          v69 = sub_180040E20(v67, j);
          ppv = 0LL;
          if ( IStream_Read((IStream *)v3[1], &ppv, 4u) < 0
            || (*(int (__fastcall **)(__int64, _QWORD, __int64, __int64))(*(_QWORD *)v3[1] + 40LL))(
                 v3[1],
                 0LL,
                 1LL,
                 v69 + 16) < 0
            || (*(int (__fastcall **)(__int64, LPVOID, __int64, _QWORD))(*(_QWORD *)v3[1] + 40LL))(v3[1], ppv, 1LL, 0LL) < 0 )
          {
            goto LABEL_107;
          }
          *(_DWORD *)(v69 + 24) = (_DWORD)ppv;
        }
      }
      else
      {
LABEL_107:
        for ( k = 0; ; ++k )
        {
          v74 = (_DWORD *)*v3;
          v75 = *v3 ? *v74 : 0;
          if ( (int)k >= v75 )
            break;
          v76 = sub_180040E20(v74, k);
          *(_DWORD *)(v76 + 24) = 0;
          sub_180035558(v76 + 8);
        }
      }
      return 0LL;
    }
  }
  return result;
}
