/*
 * XREFs of sub_18008FA70 @ 0x18008FA70
 * Callers:
 *     <none>
 * Callees:
 *     sub_18000FC84 @ 0x18000FC84 (sub_18000FC84.c)
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_1800358A8 @ 0x1800358A8 (sub_1800358A8.c)
 *     sub_180043CB0 @ 0x180043CB0 (sub_180043CB0.c)
 *     sub_180049370 @ 0x180049370 (sub_180049370.c)
 *     sub_18004BD38 @ 0x18004BD38 (sub_18004BD38.c)
 *     sub_18004CC38 @ 0x18004CC38 (sub_18004CC38.c)
 *     sub_180054C10 @ 0x180054C10 (sub_180054C10.c)
 *     sub_180064E8C @ 0x180064E8C (sub_180064E8C.c)
 *     sub_18008A634 @ 0x18008A634 (sub_18008A634.c)
 *     sub_18008A660 @ 0x18008A660 (sub_18008A660.c)
 *     sub_18008CE80 @ 0x18008CE80 (sub_18008CE80.c)
 *     sub_18008D2E0 @ 0x18008D2E0 (sub_18008D2E0.c)
 *     sub_18008D930 @ 0x18008D930 (sub_18008D930.c)
 *     SHELL32_20 @ 0x18008DE20 (SHELL32_20.c)
 *     ILCombine @ 0x18008DF20 (ILCombine.c)
 *     sub_18008E000 @ 0x18008E000 (sub_18008E000.c)
 *     sub_18008E6E0 @ 0x18008E6E0 (sub_18008E6E0.c)
 *     SHCreateItemFromIDList @ 0x18008E9A0 (SHCreateItemFromIDList.c)
 *     sub_1800902C0 @ 0x1800902C0 (sub_1800902C0.c)
 *     sub_1800904A0 @ 0x1800904A0 (sub_1800904A0.c)
 *     SHBindToObject @ 0x180090AC0 (SHBindToObject.c)
 *     sub_180091210 @ 0x180091210 (sub_180091210.c)
 *     sub_1800914A0 @ 0x1800914A0 (sub_1800914A0.c)
 *     sub_1800916E0 @ 0x1800916E0 (sub_1800916E0.c)
 *     sub_180092F10 @ 0x180092F10 (sub_180092F10.c)
 *     ILIsEqual @ 0x180094D20 (ILIsEqual.c)
 *     sub_1800C51B0 @ 0x1800C51B0 (sub_1800C51B0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     memset @ 0x18011552C (memset.c)
 *     memcpy @ 0x180153C87 (memcpy.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18029D448 @ 0x18029D448 (sub_18029D448.c)
 *     sub_1802A1820 @ 0x1802A1820 (sub_1802A1820.c)
 *     sub_1802A1BC0 @ 0x1802A1BC0 (sub_1802A1BC0.c)
 *     sub_1802A2DE0 @ 0x1802A2DE0 (sub_1802A2DE0.c)
 *     sub_1802A2EB0 @ 0x1802A2EB0 (sub_1802A2EB0.c)
 *     sub_1802A36E4 @ 0x1802A36E4 (sub_1802A36E4.c)
 */

// Hidden C++ exception states: #wind=11
void __fastcall sub_18008FA70(__int64 a1, IMalloc *a2)
{
  LPMALLOC v2; // r14
  __int64 v4; // rcx
  ITEMIDLIST *v5; // r12
  ITEMIDLIST *v6; // r15
  struct IUnknownVtbl *lpVtbl; // rsi
  LPITEMIDLIST v8; // rdi
  int v9; // ebx
  __int64 v10; // rax
  __int64 v11; // r8
  int v12; // eax
  ITEMIDLIST *v13; // rbx
  ITEMIDLIST *v14; // r12
  ITEMIDLIST *v15; // rbx
  int v16; // r15d
  LPITEMIDLIST v17; // rsi
  int v18; // ebx
  ITEMIDLIST *v19; // r15
  unsigned __int16 *p_cb; // rax
  ITEMIDLIST *v21; // rbx
  __int64 v22; // rax
  char *v23; // rax
  BOOL v24; // r12d
  unsigned int v25; // r15d
  __int64 (__fastcall **v26)(); // rbx
  __int64 v27; // r12
  int v28; // ebx
  int v29; // r13d
  size_t v30; // r15
  _WORD *v31; // r14
  __int64 v32; // rax
  unsigned int *v33; // r12
  unsigned __int16 *v34; // r8
  unsigned int v35; // r9d
  __int64 v36; // rdx
  size_t v37; // r14
  void *v38; // rbx
  size_t v39; // r8
  int v40; // eax
  __int64 v41; // rax
  __int64 v42; // rdi
  int v43; // esi
  int v44; // eax
  unsigned __int16 *v45; // rbx
  __int64 v46; // rax
  char *v47; // rax
  __int64 v48; // r8
  char *v49; // rbx
  __int64 v50; // rdx
  int v51; // eax
  __int64 *v52; // rcx
  __int64 v53; // rcx
  __int64 v54; // rdi
  int v55; // ecx
  __int64 v56; // rax
  void *v57; // rcx
  __int64 v58; // rbx
  LPITEMIDLIST v59; // rcx
  unsigned int v60; // ecx
  _WORD *v61; // rax
  __int64 v62; // rdx
  __int64 v63; // r8
  int v64; // eax
  void *v65; // rbx
  __int64 v66; // rax
  _DWORD *v67; // rax
  __int64 v69; // [rsp+50h] [rbp-B0h]
  char *v70; // [rsp+58h] [rbp-A8h]
  char *pv; // [rsp+60h] [rbp-A0h]
  char *pva; // [rsp+60h] [rbp-A0h]
  __int64 v73; // [rsp+68h] [rbp-98h] BYREF
  void *v74; // [rsp+70h] [rbp-90h] BYREF
  LPVOID v75; // [rsp+78h] [rbp-88h]
  LPVOID v76; // [rsp+80h] [rbp-80h]
  LPVOID v77; // [rsp+88h] [rbp-78h]
  LPMALLOC ppMalloc; // [rsp+90h] [rbp-70h] BYREF
  _DWORD v79[2]; // [rsp+98h] [rbp-68h] BYREF
  __int128 v80; // [rsp+A0h] [rbp-60h]
  int v81; // [rsp+B0h] [rbp-50h]
  int v82; // [rsp+B4h] [rbp-4Ch]
  void *Src; // [rsp+B8h] [rbp-48h]
  int v84; // [rsp+C0h] [rbp-40h] BYREF
  unsigned int v85; // [rsp+C4h] [rbp-3Ch] BYREF
  LPITEMIDLIST v86; // [rsp+C8h] [rbp-38h] BYREF
  ITEMIDLIST *v87; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v88; // [rsp+D8h] [rbp-28h] BYREF
  void *v89; // [rsp+E0h] [rbp-20h] BYREF
  void *v90; // [rsp+E8h] [rbp-18h] BYREF
  void *v91; // [rsp+F0h] [rbp-10h] BYREF
  void *ppv; // [rsp+F8h] [rbp-8h] BYREF
  LPCITEMIDLIST pidl2; // [rsp+100h] [rbp+0h] BYREF
  LPVOID v94; // [rsp+108h] [rbp+8h] BYREF

  v2 = a2;
  ppMalloc = a2;
  if ( !sub_18008E6E0(a1, (__int64)a2) && ((__int64)v2->lpVtbl & 0xC0581E0) == 0 )
  {
    if ( !*(_DWORD *)(a1 + 108) )
    {
      SHBindToObject(0LL, *(LPCITEMIDLIST *)(a1 + 88), 0LL, &stru_180619830, (void **)(a1 + 96));
      *(_DWORD *)(a1 + 108) = 1;
    }
    v4 = *(_QWORD *)(a1 + 96);
    if ( !v4 )
    {
      v5 = *(ITEMIDLIST **)(a1 + 88);
      v6 = *(ITEMIDLIST **)(a1 + 8);
      lpVtbl = v2[1].lpVtbl;
      LODWORD(Src) = v2->lpVtbl;
      v8 = 0LL;
      v87 = 0LL;
      if ( lpVtbl )
      {
        v88 = 0LL;
        sub_18001757C(&v88);
        v9 = STORAGE_SHGetDesktopFolderWorker(&v88);
        if ( v9 >= 0 )
          v9 = sub_1800902C0(v88, 0x10000000LL, lpVtbl, v6, 0LL);
        sub_18001757C(&v88);
        if ( v9 )
        {
          ppv = 0LL;
          if ( SHBindToObject(0LL, v6, 0LL, &stru_18061F0F8, &ppv) >= 0 )
          {
            v91 = 0LL;
            if ( SHBindToObject(0LL, v5, 0LL, &stru_18061F0F8, &v91) >= 0 )
            {
              v10 = sub_180092F10(v6, lpVtbl);
              if ( v10 )
              {
                pidl2 = 0LL;
                v12 = sub_1800916E0(ppv, v10, v11, v91, 1, 0LL, &pidl2);
                v13 = (ITEMIDLIST *)pidl2;
                if ( v12 >= 0 )
                {
                  v8 = ILCombine(v5, pidl2);
                  v87 = v8;
                }
                CoTaskMemFree(v13);
              }
            }
            sub_18001757C((__int64 *)&v91);
          }
          sub_18001757C((__int64 *)&ppv);
        }
        else if ( !(_DWORD)Src || ((unsigned __int16)Src & 0x3000) != 0 )
        {
          sub_1800358A8((char *)v5, &v87);
          v8 = v87;
        }
      }
      CoTaskMemFree(0LL);
      pv = *(char **)(a1 + 88);
      v14 = *(ITEMIDLIST **)(a1 + 8);
      v15 = (ITEMIDLIST *)v2[2].lpVtbl;
      v16 = (int)v2->lpVtbl;
      v17 = 0LL;
      v86 = 0LL;
      if ( v15 )
      {
        if ( ILIsEqual(v15, v14) )
        {
          if ( !v16 || (v16 & 0x3000) != 0 )
          {
            sub_1800358A8(pv, &v86);
            v17 = v86;
          }
        }
        else
        {
          v90 = 0LL;
          sub_18001757C((__int64 *)&v90);
          if ( SHBindToObject(0LL, v14, 0LL, &stru_18061F0F8, &v90) >= 0 )
          {
            v89 = 0LL;
            sub_18001757C((__int64 *)&v89);
            if ( SHBindToObject(0LL, (LPCITEMIDLIST)pv, 0LL, &stru_18061F0F8, &v89) >= 0 )
            {
              v62 = sub_180092F10(v14, v15);
              if ( v62 )
              {
                v94 = 0LL;
                v64 = sub_1800916E0(v90, v62, v63, v89, 1, 0LL, &v94);
                v65 = v94;
                if ( v64 >= 0 )
                {
                  sub_18008A634((const ITEMIDLIST *)pv, (const ITEMIDLIST *)v94, &v86);
                  v17 = v86;
                }
                CoTaskMemFree(v65);
              }
            }
            sub_18001757C((__int64 *)&v89);
          }
          sub_18001757C((__int64 *)&v90);
        }
      }
      CoTaskMemFree(0LL);
      v18 = (int)v2->lpVtbl;
      if ( ((__int64)v2->lpVtbl & 0x20001) != 0 )
      {
        if ( !v8 || !v17 )
          goto LABEL_105;
      }
      else if ( !v8 )
      {
        if ( !v17 )
          goto LABEL_105;
        v19 = (ITEMIDLIST *)v2[1].lpVtbl;
        Src = v19;
LABEL_22:
        if ( v17 )
          p_cb = &v17->mkid.cb;
        else
          p_cb = (unsigned __int16 *)v2[2].lpVtbl;
        v70 = (char *)p_cb;
        if ( *(_DWORD *)(a1 + 112) && *(_DWORD *)(a1 + 120) == 5 && (v18 == 0x20000 || v18 == 16) )
        {
          if ( ILIsEqual(v19, *(LPCITEMIDLIST *)(a1 + 88)) )
            goto LABEL_105;
          p_cb = (unsigned __int16 *)v70;
        }
        if ( (HIDWORD(v2[3].lpVtbl) & 0x4000) == 0 || v18 != LODWORD(v2->lpVtbl) )
          goto LABEL_40;
        if ( v19 )
        {
          v21 = *(ITEMIDLIST **)(a1 + 8);
          v74 = v21;
          v22 = sub_180092F10(v21, v19);
          if ( v22 )
          {
            v23 = sub_18004BD38(v19, (unsigned int)(v22 - (_DWORD)v19));
            pva = v23;
            if ( v23 )
            {
              v24 = ILIsEqual((LPCITEMIDLIST)v23, v21);
              if ( v24 )
              {
                v24 = 1;
                v25 = 0;
                v26 = &off_1805D40F8;
                do
                {
                  if ( !v24 )
                    break;
                  if ( ((_DWORD)v26[1] & 0xFFFFFFFE) != 0 )
                    v24 = ((__int64 (__fastcall *)(char *, void *, _QWORD))*v26)(pva, v74, *((unsigned int *)v26 - 2)) == 0;
                  ++v25;
                  v26 += 3;
                }
                while ( v25 < 9 );
                v17 = v86;
                v2 = ppMalloc;
              }
              CoTaskMemFree(pva);
              if ( v24 )
                goto LABEL_105;
            }
          }
          p_cb = (unsigned __int16 *)v70;
        }
        if ( !p_cb )
        {
LABEL_40:
          v27 = *(_QWORD *)(a1 + 48);
          v69 = v27;
          v28 = (int)v2[3].lpVtbl;
          v29 = (int)v2->lpVtbl;
          v30 = 0LL;
          v31 = Src;
          if ( *(_DWORD *)(v27 + 136) )
          {
            v80 = 0LL;
            v82 = 0;
            v79[0] = v29;
            v79[1] = 0x4000;
            v81 = v28;
            if ( Src )
            {
              *(_QWORD *)&v80 = SHELL32_20((unsigned __int16 *)Src);
              p_cb = (unsigned __int16 *)v70;
            }
            if ( p_cb )
              *((_QWORD *)&v80 + 1) = SHELL32_20(p_cb);
            v66 = *(_QWORD *)(v27 + 168);
            if ( (v66 || (v66 = sub_1800C51B0(32LL), (*(_QWORD *)(v27 + 168) = v66) != 0LL))
              && (unsigned int)sub_180043CB0(v66, 0x7FFFFFFF, v79) != -1 )
            {
              v67 = *(_DWORD **)(v27 + 168);
              if ( v67 && *v67 == 1 )
                PostMessageW(*(HWND *)(v27 + 24), 0x40Au, 0LL, 0LL);
            }
            else
            {
              sub_1802A2EB0(v79, 0LL);
            }
          }
          if ( !v29 )
            goto LABEL_105;
          if ( (v29 & 0x600) != 0 )
            sub_1802A1BC0(v31);
          v32 = sub_180114470(40LL, &unk_180704D38);
          v33 = (unsigned int *)v32;
          if ( v32 )
          {
            *(_DWORD *)v32 = v29;
            *(_QWORD *)(v32 + 8) = 0LL;
            *(_QWORD *)(v32 + 16) = 0LL;
            *(_DWORD *)(v32 + 24) = v28;
            *(_DWORD *)(v32 + 28) = 0x4000;
            *(_DWORD *)(v32 + 32) = 1;
          }
          else
          {
            v33 = 0LL;
          }
          if ( v33 )
          {
            if ( !v31 )
              goto LABEL_58;
            v34 = v31;
            v35 = 2;
            do
            {
              v36 = *v34;
              if ( !(_WORD)v36 )
                break;
              v35 += v36;
              v34 = (unsigned __int16 *)((char *)v34 + v36);
            }
            while ( v34 );
            v37 = v35;
            v38 = CoTaskMemAlloc(v35);
            if ( v38 )
            {
              if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
              {
                v30 = ((__int64 (__fastcall *)(LPMALLOC, void *))ppMalloc->lpVtbl[2].QueryInterface)(ppMalloc, v38);
                ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
              }
              memset(v38, 0, v30);
              v39 = v37;
              v31 = Src;
              memcpy(v38, Src, v39);
            }
            else
            {
              v31 = Src;
            }
            *((_QWORD *)v33 + 1) = v38;
            if ( v38 )
            {
LABEL_58:
              v40 = 0;
              if ( v70 )
                v40 = sub_1800358A8(v70, (_QWORD *)v33 + 2);
              if ( v40 >= 0 )
              {
                if ( (v29 & 0xC0581E0) != 0 )
                {
                  v58 = v69;
                  sub_18008A660(v69, (volatile signed __int32 *)v33);
LABEL_97:
                  if ( _InterlockedExchangeAdd((volatile signed __int32 *)v33 + 8, 0xFFFFFFFF) == 1 )
                  {
                    CoTaskMemFree(*((LPVOID *)v33 + 1));
                    CoTaskMemFree(*((LPVOID *)v33 + 2));
                    sub_18011498C(v33);
                  }
                  v8 = v87;
                  v17 = v86;
                  goto LABEL_100;
                }
                v41 = v69;
                v42 = *(_QWORD *)(v69 + 40);
                if ( !v42 )
                {
LABEL_94:
                  if ( v70 )
                    sub_18008CE80(v41, (__int64)v70, v33);
                  v58 = v69;
                  goto LABEL_97;
                }
                v43 = 7;
                v44 = 15;
                if ( (v33[7] & 0x10000) != 0 )
                  v43 = 15;
                v45 = v31;
                if ( v31 && *v31 )
                {
                  v73 = 0LL;
                  v46 = sub_1800914A0(v42, v31);
                  if ( v46 )
                  {
                    ++*(_DWORD *)(v46 + 8);
                    v45 = (_WORD *)((char *)v31 + (unsigned __int16)*v31);
                    if ( (int)sub_180091210(
                                (int)v46 + 8,
                                0,
                                (unsigned int)v31 + (unsigned __int16)*v31,
                                (unsigned int)&v73,
                                (__int64)&v84) >= 0 )
                    {
                      v44 = v84;
                      v42 = v73;
LABEL_68:
                      if ( (v44 & v43) != 0 )
                      {
                        v43 &= v44 | 0x10000008;
                      }
                      else
                      {
                        v42 = 0LL;
                        v73 = 0LL;
                      }
                      if ( !v42 )
                        goto LABEL_93;
                      v47 = (char *)sub_180114470(40LL, &unk_180704D38);
                      v49 = v47;
                      v74 = v47;
                      if ( v47 )
                      {
                        *(_DWORD *)v47 = v43;
                        *((_QWORD *)v47 + 1) = v42;
                        *((_QWORD *)v47 + 2) = 0LL;
                        *((_QWORD *)v47 + 4) = 0LL;
                        *((_QWORD *)v47 + 2) = v42 + 40;
                        *((_QWORD *)v47 + 3) = 0LL;
                      }
                      else
                      {
                        v49 = 0LL;
                      }
                      if ( !v49 )
                        goto LABEL_93;
                      if ( (*v49 & 8) != 0 && (int)sub_1802A1820(v49 + 32, *((_QWORD *)v49 + 1), v48) < 0 )
                      {
                        sub_18000FC84(v49);
LABEL_93:
                        v41 = v69;
                        goto LABEL_94;
                      }
LABEL_75:
                      v50 = *((_QWORD *)v49 + 1);
                      if ( !v50 )
                      {
LABEL_90:
                        v57 = (void *)*((_QWORD *)v49 + 4);
                        if ( v57 )
                        {
                          sub_180049370(
                            v57,
                            (unsigned int (__fastcall *)(_QWORD, __int64))SHELL32_IsGetKeyboardLayoutPresent,
                            0LL);
                          *((_QWORD *)v49 + 4) = 0LL;
                          sub_180054C10(0LL);
                          *((_QWORD *)v49 + 4) = 0LL;
                        }
                        sub_18011498C(v49);
                        goto LABEL_93;
                      }
                      while ( 1 )
                      {
                        v51 = *(_DWORD *)v49 & 0x10000001;
                        if ( (*(_DWORD *)v49 & 0xF) == 0 && v51 != 268435457 )
                          goto LABEL_90;
                        if ( v51 == 268435457 )
                        {
                          v54 = *(_QWORD *)(v50 + 48);
                          *(_DWORD *)v49 &= 0xEFFFFFFE;
LABEL_82:
                          if ( (*(unsigned int (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v54 + 24LL))(v54, *v33) )
                            sub_1800904A0(v54, v33);
                          goto LABEL_75;
                        }
                        v52 = (__int64 *)*((_QWORD *)v49 + 3);
                        if ( (v52 || (v52 = (__int64 *)*((_QWORD *)v49 + 2)) != 0LL)
                          && (v53 = *v52, (*((_QWORD *)v49 + 3) = v53) != 0LL) )
                        {
                          if ( (*(_DWORD *)(v53 + 8) & *(_DWORD *)v49) != 0 )
                          {
                            v54 = *(_QWORD *)(v53 + 16);
                            goto LABEL_82;
                          }
                        }
                        else
                        {
                          v55 = *(_DWORD *)v49;
                          if ( (*(_DWORD *)v49 & 7) == 0 )
                          {
                            if ( (v55 & 8) == 0 )
                              goto LABEL_89;
                            if ( (unsigned int)sub_18029D448(v49 + 32, v49 + 8, v48) )
                            {
                              *(_DWORD *)v49 &= ~8u;
                              goto LABEL_89;
                            }
LABEL_182:
                            *((_QWORD *)v49 + 2) = *((_QWORD *)v49 + 1) + 40LL;
                            *((_QWORD *)v49 + 3) = 0LL;
                            goto LABEL_89;
                          }
                          v56 = *(_QWORD *)(*((_QWORD *)v49 + 1) + 24LL);
                          *((_QWORD *)v49 + 1) = v56;
                          if ( v56 )
                          {
                            *((_QWORD *)v49 + 2) = v56 + 40;
                            *((_QWORD *)v49 + 3) = 0LL;
                            if ( (v55 & 1) != 0 )
                            {
                              *(_DWORD *)v49 = v55 & 0xFFFFFFFE;
                            }
                            else if ( (v55 & 3) != 0 )
                            {
                              *(_DWORD *)v49 = v55 & 0xFFFFFFFC;
                            }
                            goto LABEL_89;
                          }
                          v60 = v55 & 0xFFFFFFF8;
                          *(_DWORD *)v49 = v60;
                          if ( (v60 & 8) != 0 && !(unsigned int)sub_18029D448(v49 + 32, v49 + 8, v48) )
                            goto LABEL_182;
                        }
LABEL_89:
                        v50 = *((_QWORD *)v49 + 1);
                        if ( !v50 )
                          goto LABEL_90;
                      }
                    }
                  }
                  v73 = v42;
                  v61 = (unsigned __int16 *)((char *)v45 + *v45);
                  if ( v61 && *v61 )
                    v44 = 4;
                  else
                    v44 = 6;
                }
                else
                {
                  v73 = *(_QWORD *)(v69 + 40);
                }
                v84 = v44;
                goto LABEL_68;
              }
            }
            sub_180064E8C(v33);
          }
          v58 = v69;
LABEL_100:
          if ( (v29 & 0x2381F) != 0 && (v29 & 0x80001000) == 0 )
          {
            sub_18008D2E0(v58, v31);
            if ( v70 )
              sub_18008D2E0(v58, (unsigned __int16 *)v70);
          }
          if ( v29 == 0x4000000 && v31 && *(_DWORD *)(v31 + 1) == 12 )
            sub_1802A2DE0(v58, *(unsigned int *)(v31 + 3));
          if ( (v29 & 0x3000) != 0
            && *(_QWORD *)(v69 + 40)
            && SHCreateItemFromIDList((LPCITEMIDLIST)v31, &riid, &v74) >= 0 )
          {
            sub_18008D930(v69, (int (__fastcall ***)(__int64, void *, __int64 *))v74, 0);
            (*(void (__fastcall **)(void *))(*(_QWORD *)v74 + 16LL))(v74);
          }
          goto LABEL_105;
        }
        if ( !(unsigned int)sub_18004CC38(*(void **)(a1 + 8), p_cb) )
        {
          p_cb = (unsigned __int16 *)v70;
          goto LABEL_40;
        }
LABEL_105:
        CoTaskMemFree(v8);
        v59 = v17;
LABEL_106:
        CoTaskMemFree(v59);
        return;
      }
      v19 = v8;
      Src = v8;
      goto LABEL_22;
    }
    v75 = v2[1].lpVtbl;
    v76 = v2[2].lpVtbl;
    v77 = 0LL;
    v85 = (__int64)v2->lpVtbl & 0x7FFFFFFF;
    LODWORD(Src) = -1;
    if ( (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v4 + 24LL))(v4, &v85) >= 0 )
    {
      if ( (unsigned int)sub_1802A36E4(a1, v2, v85, v75, v76) )
        sub_18008E000(*(_QWORD *)(a1 + 48), v85, 0x4000, (unsigned __int16 *)v75, (ITEMIDLIST *)v76, (int)v2[3].lpVtbl);
      if ( v75 != v2[1].lpVtbl )
        CoTaskMemFree(v75);
      if ( v76 != v2[2].lpVtbl )
        CoTaskMemFree(v76);
      CoTaskMemFree(v77);
      v59 = 0LL;
      goto LABEL_106;
    }
  }
}
