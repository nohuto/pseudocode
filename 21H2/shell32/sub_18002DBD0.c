/*
 * XREFs of sub_18002DBD0 @ 0x18002DBD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_18002E360 @ 0x18002E360 (sub_18002E360.c)
 *     sub_18002E3B8 @ 0x18002E3B8 (sub_18002E3B8.c)
 *     sub_18002E6CC @ 0x18002E6CC (sub_18002E6CC.c)
 *     sub_18002EA14 @ 0x18002EA14 (sub_18002EA14.c)
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 *     sub_1800586A4 @ 0x1800586A4 (sub_1800586A4.c)
 *     sub_18008AEDC @ 0x18008AEDC (sub_18008AEDC.c)
 *     SHCreateItemFromIDList @ 0x18008E9A0 (SHCreateItemFromIDList.c)
 *     SHCreateItemInKnownFolder @ 0x18008F230 (SHCreateItemInKnownFolder.c)
 *     sub_180092F10 @ 0x180092F10 (sub_180092F10.c)
 *     SHBindToFolderIDListParentEx @ 0x1800BB700 (SHBindToFolderIDListParentEx.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803CEE1C @ 0x1803CEE1C (sub_1803CEE1C.c)
 *     sub_1803CF0B0 @ 0x1803CF0B0 (sub_1803CF0B0.c)
 *     sub_1803CF3DC @ 0x1803CF3DC (sub_1803CF3DC.c)
 */

// Hidden C++ exception states: #wind=12
__int64 __fastcall sub_18002DBD0(
        __int64 a1,
        ITEMIDLIST *a2,
        __int64 a3,
        int a4,
        _QWORD *a5,
        _QWORD *a6,
        _QWORD *a7,
        void **a8)
{
  char v8; // bl
  unsigned int v11; // r14d
  int v12; // r15d
  int v13; // eax
  __int64 v14; // rcx
  HRESULT v15; // r15d
  void *v16; // rbx
  int (__fastcall *v17)(void *, const IID *, LPVOID *); // rsi
  LPVOID v18; // rbx
  int (__fastcall *v19)(LPVOID, void *, WCHAR *); // rsi
  __int64 v20; // rcx
  const ITEMIDLIST *v21; // rcx
  ITEMIDLIST *v22; // rsi
  void *v23; // rbx
  int (__fastcall *v24)(void *, _QWORD, void *, const IID *, __int64 *); // rdi
  WCHAR *v25; // rcx
  __int64 v26; // rax
  int v27; // eax
  __int64 v28; // rcx
  int v29; // ecx
  const WCHAR *v30; // rcx
  __int64 v32; // rax
  void *v33; // rcx
  bool v34; // bl
  void *v35; // rcx
  ITEMIDLIST *v36; // rcx
  __int64 v37; // rcx
  char v38; // bl
  ITEMIDLIST *v39; // rcx
  void *v40; // rcx
  const ITEMIDLIST *v42; // rbx
  void **v43; // rdi
  int v44; // eax
  int v45; // eax
  __int64 v46; // rax
  void *v47; // rax
  char v48; // [rsp+40h] [rbp-C0h]
  char v49; // [rsp+41h] [rbp-BFh]
  unsigned int v50; // [rsp+44h] [rbp-BCh] BYREF
  int v51; // [rsp+48h] [rbp-B8h]
  int v52; // [rsp+4Ch] [rbp-B4h]
  int v53; // [rsp+50h] [rbp-B0h]
  __int64 v54; // [rsp+58h] [rbp-A8h]
  ITEMIDLIST *v55; // [rsp+60h] [rbp-A0h]
  void **v56; // [rsp+68h] [rbp-98h]
  _QWORD *v57; // [rsp+70h] [rbp-90h]
  void *ppv; // [rsp+78h] [rbp-88h] BYREF
  LPVOID v59; // [rsp+80h] [rbp-80h] BYREF
  LPCITEMIDLIST pidl; // [rsp+88h] [rbp-78h] BYREF
  WCHAR pszStr2[12]; // [rsp+90h] [rbp-70h] BYREF
  __int64 v62; // [rsp+A8h] [rbp-58h] BYREF
  void *v63; // [rsp+B0h] [rbp-50h] BYREF
  LPCITEMIDLIST ppidlLast; // [rsp+B8h] [rbp-48h] BYREF
  void *v65; // [rsp+C0h] [rbp-40h] BYREF
  LPCITEMIDLIST v66; // [rsp+C8h] [rbp-38h]
  _WORD v67[264]; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE v68[528]; // [rsp+2E0h] [rbp+1E0h] BYREF
  WCHAR pszStr1[264]; // [rsp+4F0h] [rbp+3F0h] BYREF

  v8 = a4;
  v51 = a4;
  v55 = a2;
  v54 = a1;
  v57 = a7;
  v56 = a8;
  v11 = 0;
  if ( a8 )
    *a8 = 0LL;
  if ( a6 )
    *a6 = 0LL;
  if ( a5 )
    *a5 = 0LL;
  *a7 = 0LL;
  v12 = a4 & 4;
  v52 = v12;
  v13 = 0x40000000;
  if ( (a4 & 4) != 0 )
    v13 = 1614807040;
  v50 = v13;
  if ( (int)sub_18008AEDC(a2, (__int64)&v50) >= 0 )
  {
    v53 = v8 & 2;
    if ( (v8 & 2) == 0 || v12 || (unsigned int)sub_18002E360(v14, v68) || (v50 & 0x40000000) == 0 )
    {
      ppv = 0LL;
      sub_180018090((__int64 *)&ppv);
      v15 = SHCreateItemFromIDList(a2, &riid, &ppv);
      if ( v15 < 0 )
        goto LABEL_59;
      v59 = 0LL;
      v16 = ppv;
      v17 = **(int (__fastcall ***)(void *, const IID *, LPVOID *))ppv;
      sub_18001757C((__int64 *)&v59);
      if ( v17(v16, &stru_18061F1E8, &v59) >= 0 )
      {
        memset(pszStr2, 0, sizeof(pszStr2));
        v18 = v59;
        v19 = *(int (__fastcall **)(LPVOID, void *, WCHAR *))(*(_QWORD *)v59 + 136LL);
        sub_180055200(pszStr2);
        *(_QWORD *)&pszStr2[4] = -1LL;
        *(_QWORD *)&pszStr2[8] = -1LL;
        if ( v19(v18, &unk_180626718, pszStr2) >= 0 && *(_QWORD *)pszStr2 && **(_WORD **)pszStr2 )
          v15 = -2147467259;
        if ( (v51 & 0x10) == 0 && !(unsigned __int8)sub_18002E6CC(v20, v59) )
          v15 = -2147467259;
        sub_180055200(pszStr2);
      }
      if ( v15 >= 0 )
      {
        pidl = 0LL;
        sub_180018090((__int64 *)&pidl);
        if ( (int)sub_18002E3B8(ppv, &pidl) >= 0 )
        {
          v21 = (const ITEMIDLIST *)ppv;
          ppv = (void *)pidl;
          pidl = v21;
        }
        sub_180018090((__int64 *)&pidl);
      }
      sub_18001757C((__int64 *)&v59);
      if ( v15 < 0 )
        goto LABEL_59;
      v59 = 0LL;
      sub_18001757C((__int64 *)&v59);
      v15 = CoCreateInstance(&stru_180620D90, 0LL, 3u, &stru_180620DA0, &v59);
      if ( v15 < 0 )
      {
LABEL_58:
        sub_18001757C((__int64 *)&v59);
LABEL_59:
        sub_180018090((__int64 *)&ppv);
        return v15 >= 0;
      }
      v49 = 0;
      v48 = 0;
      memset(v67, 0, 0x208uLL);
      v62 = a3;
      if ( a3 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)a3 + 8LL))(a3);
        a3 = v62;
      }
      v22 = 0LL;
      v66 = 0LL;
      if ( !a3 )
      {
        v23 = ppv;
        v24 = *(int (__fastcall **)(void *, _QWORD, void *, const IID *, __int64 *))(*(_QWORD *)ppv + 24LL);
        sub_180018090(&v62);
        if ( v24(v23, 0LL, &unk_180620D70, &stru_180620D80, &v62) < 0 )
          goto LABEL_31;
        a3 = v62;
      }
      pidl = 0LL;
      v32 = *(_QWORD *)a3;
      *(_QWORD *)pszStr2 = &pidl;
      *(_QWORD *)&pszStr2[4] = 0LL;
      LOBYTE(pszStr2[8]) = 1;
      v15 = (*(__int64 (__fastcall **)(__int64, WCHAR *))(v32 + 32))(a3, &pszStr2[4]);
      if ( LOBYTE(pszStr2[8]) )
      {
        v33 = **(void ***)pszStr2;
        **(_QWORD **)pszStr2 = *(_QWORD *)&pszStr2[4];
        if ( v33 )
          CoTaskMemFree(v33);
      }
      if ( v15 >= 0 )
      {
        v65 = 0LL;
        sub_18001757C((__int64 *)&v65);
        if ( SHBindToFolderIDListParentEx(0LL, pidl, 0LL, &stru_18061F0F8, &v65, &ppidlLast) >= 0 )
        {
          ppidlLast = 0LL;
          *(_QWORD *)pszStr2 = &ppidlLast;
          *(_QWORD *)&pszStr2[4] = 0LL;
          LOBYTE(pszStr2[8]) = 1;
          v34 = SHGetKnownFolderIDList_0(&stru_180619860, 0x4000u, 0LL, (LPITEMIDLIST *)&pszStr2[4]) >= 0;
          if ( LOBYTE(pszStr2[8]) )
          {
            v35 = **(void ***)pszStr2;
            **(_QWORD **)pszStr2 = *(_QWORD *)&pszStr2[4];
            if ( v35 )
              CoTaskMemFree(v35);
          }
          if ( v34 && sub_180092F10((void *)ppidlLast, (void *)pidl) )
          {
            v63 = 0LL;
            sub_180018090((__int64 *)&v63);
            if ( SHCreateItemFromIDList(pidl, &riid, &v63) >= 0 )
            {
              sub_180018090(&v62);
              v40 = ppv;
              ppv = v63;
              v63 = v40;
            }
            sub_180018090((__int64 *)&v63);
          }
          v36 = (ITEMIDLIST *)ppidlLast;
          ppidlLast = 0LL;
          if ( v36 )
            CoTaskMemFree(v36);
        }
        if ( v62 )
        {
          v49 = 1;
          if ( (int)sub_1800586A4(v62, (_DWORD)ppv, 0x8000, (unsigned int)v67, 260) >= 0 )
          {
            if ( v53 )
            {
              if ( v67[0] != 58 || v67[1] != 58 || v67[2] != 123 || (v38 = 1, !v67[3]) )
                v38 = 0;
              v48 = v38;
              if ( v52 || (unsigned int)sub_18002E360(v37, v67) || v38 )
              {
                v22 = (ITEMIDLIST *)pidl;
                v66 = pidl;
                pidl = 0LL;
              }
            }
          }
        }
        sub_18001757C((__int64 *)&v65);
      }
      v39 = (ITEMIDLIST *)pidl;
      pidl = 0LL;
      if ( v39 )
        CoTaskMemFree(v39);
LABEL_31:
      if ( v15 < 0 )
        goto LABEL_55;
      if ( !v49 || (int)sub_1800586A4(v62, (_DWORD)ppv, 0x4000, (unsigned int)pszStr1, 260) >= 0 )
      {
        wcscpy(pszStr2, L"search-ms:");
        v25 = (WCHAR *)v68;
        if ( v49 )
          v25 = pszStr1;
        if ( !StrCmpNICW(v25, pszStr2, 10) )
          v15 = -2147467259;
      }
      if ( v15 < 0 )
        goto LABEL_55;
      v26 = *(_QWORD *)v59;
      v27 = v62
          ? (*(__int64 (__fastcall **)(LPVOID, __int64, void *))(v26 + 88))(v59, v62, ppv)
          : (*(unsigned __int64 (__fastcall **)(LPVOID, void *))(v26 + 80))(v59, ppv);
      v15 = v27;
      if ( !v52 && (v51 & 8) == 0 )
        goto LABEL_55;
      if ( v27 < 0 )
      {
        if ( (v51 & 8) != 0 )
          goto LABEL_55;
        if ( !(unsigned int)SHCORE_190(&unk_180662110) )
        {
          v42 = v55;
          if ( v22 )
            v42 = v22;
          if ( !v49 || v67[0] )
          {
            v43 = v56;
            if ( v56 )
            {
              if ( (v50 & 0x20000000) == 0 || (v50 & 0x400000) != 0 )
                v44 = sub_1803CF0B0(v54, v59, v42, v50, a5, a6, v57);
              else
                v44 = sub_1803CF3DC(v54, v59, v42);
              v15 = v44;
              if ( v44 >= 0 )
                v15 = SHCreateItemFromIDList(v42, &riid, v43);
            }
            else
            {
              v15 = -2147418113;
            }
          }
          goto LABEL_55;
        }
      }
      else if ( !(unsigned int)SHCORE_190(&unk_180625650) )
      {
        if ( v49 )
        {
          if ( a5 || a6 )
          {
            if ( ((v50 & 0x40000000) == 0 || (unsigned int)sub_18002E360(v28, v68))
              && ((unsigned int)sub_18002E360(v28, v67) || v48) )
            {
              v15 = 0;
              if ( !a5
                || (v15 = (**(__int64 (__fastcall ***)(void *, const IID *, _QWORD *))ppv)(ppv, &riid, a5), v15 >= 0) )
              {
                if ( a6 )
                {
                  v45 = (*(__int64 (__fastcall **)(LPVOID, __int64, void *, _QWORD *))(*(_QWORD *)v59 + 32LL))(
                          v59,
                          v62,
                          ppv,
                          a6);
                  v15 = v45;
                  if ( v45 < 0 )
                  {
                    if ( a5 )
                      sub_180034C18(a5);
                  }
                }
              }
            }
            else
            {
              v15 = -2147467259;
            }
          }
          goto LABEL_55;
        }
        memset(pszStr2, 0, sizeof(pszStr2));
        sub_180055200(pszStr2);
        *(_QWORD *)&pszStr2[4] = -1LL;
        *(_QWORD *)&pszStr2[8] = -1LL;
        v15 = sub_18002EA14(ppv, &xmmword_1806205D0, pszStr2);
        if ( v15 < 0 )
        {
          v15 = sub_1803CEE1C(v29, (_DWORD)v59, (unsigned int)v68, (_DWORD)a5, (__int64)a6, 0LL);
        }
        else
        {
          if ( CompareStringOrdinal(*(LPCWCH *)pszStr2, -1, L"Microsoft.Windows.Cortana_cw5n1h2txyewy!CortanaUI", -1, 1) == 2 )
            goto LABEL_134;
          v30 = &pszStart;
          if ( *(_QWORD *)pszStr2 )
            v30 = *(const WCHAR **)pszStr2;
          if ( CompareStringOrdinal(v30, -1, L"Microsoft.WindowsStore_8wekyb3d8bbwe!App", -1, 1) == 2
            && (unsigned int)SHCORE_190(&unk_180625630) )
          {
LABEL_134:
            v15 = -2147467259;
LABEL_54:
            sub_180055200(pszStr2);
LABEL_55:
            if ( v22 )
              CoTaskMemFree(v22);
            sub_180018090(&v62);
            goto LABEL_58;
          }
          if ( a6 )
          {
            sub_180018090((__int64 *)&ppv);
            v15 = SHCreateItemInKnownFolder(&stru_180619860, 0x4000u, *(PCWSTR *)pszStr2, &riid, &ppv);
            if ( v15 < 0 )
              goto LABEL_54;
            v46 = *(_QWORD *)pszStr2;
            memset(pszStr2, 0, sizeof(pszStr2));
            *a6 = v46;
          }
        }
        if ( v15 >= 0 && a5 )
        {
          v47 = ppv;
          ppv = 0LL;
          *a5 = v47;
        }
        goto LABEL_54;
      }
      v15 = -2147024891;
      goto LABEL_55;
    }
  }
  return v11;
}
