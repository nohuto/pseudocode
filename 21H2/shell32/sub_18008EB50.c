/*
 * XREFs of sub_18008EB50 @ 0x18008EB50
 * Callers:
 *     sub_18008F520 @ 0x18008F520 (sub_18008F520.c)
 *     sub_180099120 @ 0x180099120 (sub_180099120.c)
 * Callees:
 *     sub_180011A70 @ 0x180011A70 (sub_180011A70.c)
 *     ILCloneFirst @ 0x180044CD0 (ILCloneFirst.c)
 *     sub_180044DB8 @ 0x180044DB8 (sub_180044DB8.c)
 *     sub_180049370 @ 0x180049370 (sub_180049370.c)
 *     sub_180054C10 @ 0x180054C10 (sub_180054C10.c)
 *     sub_180060BC8 @ 0x180060BC8 (sub_180060BC8.c)
 *     sub_18008D800 @ 0x18008D800 (sub_18008D800.c)
 *     sub_18008D930 @ 0x18008D930 (sub_18008D930.c)
 *     SHCreateItemFromIDList @ 0x18008E9A0 (SHCreateItemFromIDList.c)
 *     sub_18008EA54 @ 0x18008EA54 (sub_18008EA54.c)
 *     sub_180091210 @ 0x180091210 (sub_180091210.c)
 *     sub_1800914A0 @ 0x1800914A0 (sub_1800914A0.c)
 *     sub_180094660 @ 0x180094660 (sub_180094660.c)
 *     sub_180097750 @ 0x180097750 (sub_180097750.c)
 *     sub_1800D8AE8 @ 0x1800D8AE8 (sub_1800D8AE8.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18029B404 @ 0x18029B404 (sub_18029B404.c)
 *     sub_18029BA58 @ 0x18029BA58 (sub_18029BA58.c)
 */

__int64 __fastcall sub_18008EB50(
        __int64 a1,
        int a2,
        const ITEMIDLIST *a3,
        _DWORD *a4,
        unsigned int a5,
        int a6,
        __int64 a7)
{
  _QWORD *v7; // rbx
  __int64 *v8; // r15
  __int64 v12; // r14
  _QWORD *v13; // rdi
  __int64 v14; // rax
  _QWORD *v15; // rdi
  __int64 v16; // rbx
  __int64 v17; // rdi
  __int64 v18; // rsi
  HRESULT v19; // ebx
  IUnknown *v20; // rbx
  _QWORD *v21; // rbx
  __int64 v22; // rdi
  int v23; // r14d
  unsigned __int16 *v24; // rsi
  __int64 v25; // rax
  int v26; // eax
  int v27; // ebx
  unsigned __int16 *v28; // rbx
  _QWORD *v29; // rax
  __int64 v30; // rax
  __int64 v31; // rsi
  const ITEMIDLIST *v32; // rbx
  __int64 v33; // r14
  _QWORD *v34; // r15
  int v35; // ebx
  IUnknown *v36; // rcx
  LPITEMIDLIST v38; // rax
  __int64 v39; // r14
  __int64 v40; // r15
  int v41; // eax
  __int64 v42; // rcx
  int v43; // ebx
  _WORD *v44; // rax
  int v45; // eax
  __int64 v46; // rax
  LPITEMIDLIST v47; // rax
  __int64 **v48; // [rsp+20h] [rbp-A1h]
  __int64 **v50; // [rsp+38h] [rbp-89h] BYREF
  __int64 v51; // [rsp+40h] [rbp-81h]
  _QWORD *v52; // [rsp+48h] [rbp-79h] BYREF
  IUnknown *punk; // [rsp+50h] [rbp-71h] BYREF
  IUnknown *ppunk; // [rsp+58h] [rbp-69h] BYREF
  LPVOID pv; // [rsp+60h] [rbp-61h] BYREF
  __int64 v56; // [rsp+68h] [rbp-59h] BYREF
  __int64 v57; // [rsp+70h] [rbp-51h] BYREF
  __int64 *v58; // [rsp+78h] [rbp-49h] BYREF
  IUnknown *v59; // [rsp+80h] [rbp-41h] BYREF
  __int64 v60; // [rsp+88h] [rbp-39h] BYREF
  int v61; // [rsp+90h] [rbp-31h] BYREF
  int v62; // [rsp+94h] [rbp-2Dh] BYREF
  int v63; // [rsp+98h] [rbp-29h] BYREF
  _QWORD *v64; // [rsp+A0h] [rbp-21h]
  _QWORD *v65; // [rsp+A8h] [rbp-19h]
  __int64 v66; // [rsp+B0h] [rbp-11h]
  LPVOID lpMem; // [rsp+B8h] [rbp-9h]

  v7 = *(_QWORD **)(a1 + 40);
  v8 = (__int64 *)(a1 + 40);
  v58 = (__int64 *)(a1 + 40);
  v12 = a1;
  if ( !v7 )
  {
    sub_180060BC8((__int64 *)(a1 + 40));
    v7 = (_QWORD *)*v8;
    if ( !*v8 )
      return 0LL;
  }
  if ( !a3 || !a3->mkid.cb )
  {
    v52 = v7;
    goto LABEL_7;
  }
  v52 = 0LL;
  v13 = (_QWORD *)sub_1800914A0(v7, a3);
  if ( !v13 )
  {
    if ( (int)sub_180044DB8((__int64)v7) >= 0 )
    {
      v13 = (_QWORD *)sub_180114470(64LL, &unk_180704D38);
      if ( v13 )
      {
        *v13 = 0LL;
        v13[1] = 0LL;
        v13[2] = 0LL;
        v13[3] = 0LL;
        v13[4] = 0LL;
        v13[7] = 0LL;
        v13[5] = 0LL;
        v13[6] = 0LL;
        v38 = ILCloneFirst(a3);
        v13[2] = v38;
        v13[4] = v7;
        if ( v38 )
        {
          *v13 = v7[4];
          v7[4] = v13;
          goto LABEL_5;
        }
        sub_18029B404(v13);
      }
    }
    return 0LL;
  }
LABEL_5:
  ++*((_DWORD *)v13 + 2);
  if ( (int)sub_180091210((int)v13 + 8, 1, (unsigned int)a3 + a3->mkid.cb, (unsigned int)&v52, 0LL) < 0 )
    return 0LL;
  v7 = v52;
LABEL_7:
  if ( (a2 & 0x10000001) != 0x10000001 )
  {
    v14 = sub_180114470(24LL, &unk_180704D38);
    if ( v14 )
    {
      *(_QWORD *)v14 = 0LL;
      *(_OWORD *)(v14 + 8) = 0LL;
      *(_DWORD *)(v14 + 8) = a2;
      *(_QWORD *)(v14 + 16) = a7;
      *(_QWORD *)v14 = v7[5];
      v7[5] = v14;
      goto LABEL_10;
    }
    return 0LL;
  }
  v7[6] = a7;
LABEL_10:
  v15 = v52;
  punk = 0LL;
  v16 = v52[3];
  if ( v16 )
  {
    if ( !*(_QWORD *)(v16 + 16) )
    {
      v39 = *(_QWORD *)(v16 + 24);
      if ( v39 )
      {
        v40 = *(_QWORD *)(v16 + 8);
        v41 = sub_180044DB8(*(_QWORD *)(v16 + 24));
        if ( v41 >= 0 )
        {
          v42 = *(_QWORD *)(v39 + 16);
          ++*(_DWORD *)v39;
          v48 = (__int64 **)(v16 + 16);
          v41 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, const IID *))(*(_QWORD *)v42 + 40LL))(
                  v42,
                  v40,
                  0LL,
                  &stru_18061F0F8);
        }
        v8 = v58;
      }
      else
      {
        v41 = STORAGE_SHGetDesktopFolderWorker(v16 + 16);
      }
      v12 = a1;
      if ( v41 < 0 )
        goto LABEL_61;
      ++*(_DWORD *)v16;
      v16 = v15[3];
    }
    v17 = v15[1];
    v18 = *(_QWORD *)(v16 + 16);
    v19 = CShellItem_CreateInstance(0LL, &unk_18061F258, &ppunk);
    if ( v19 >= 0 )
    {
      v19 = ((__int64 (__fastcall *)(IUnknown *, _QWORD, __int64, __int64))ppunk->lpVtbl[1].QueryInterface)(
              ppunk,
              0LL,
              v18,
              v17);
      if ( v19 >= 0 )
        v19 = ((__int64 (__fastcall *)(IUnknown *, const IID *, IUnknown **))ppunk->lpVtbl->QueryInterface)(
                ppunk,
                &riid,
                &punk);
      ((void (__fastcall *)(IUnknown *))ppunk->lpVtbl->Release)(ppunk);
    }
  }
  else
  {
    v19 = SHCreateItemFromIDList(&pidl, &riid, (void **)&punk);
  }
  if ( v19 >= 0 )
  {
    sub_18008D930(v12, (int (__fastcall ***)(__int64, void *, __int64 *))punk, 1);
    if ( a6 )
    {
      ppunk = 0LL;
      IUnknown_Set(&ppunk, punk);
      while ( 1 )
      {
        if ( ((int (__fastcall *)(IUnknown *, IUnknown **))ppunk->lpVtbl[1].AddRef)(ppunk, &v59) < 0 )
        {
          ((void (__fastcall *)(IUnknown *))ppunk->lpVtbl->Release)(ppunk);
          goto LABEL_61;
        }
        v20 = v59;
        ((void (__fastcall *)(IUnknown *, __int64, int *))v59->lpVtbl[2].QueryInterface)(v59, 0x20000000LL, &v62);
        if ( v62 )
        {
          v48 = &v58;
          if ( ((int (__fastcall *)(IUnknown *, _QWORD, void *, void *))v20->lpVtbl[1].QueryInterface)(
                 v20,
                 0LL,
                 &unk_18061F088,
                 &unk_18061F068) >= 0 )
            break;
        }
LABEL_59:
        IUnknown_Set(&ppunk, v59);
        ((void (__fastcall *)(IUnknown *))v59->lpVtbl->Release)(v59);
      }
      pv = 0LL;
      if ( (int)sub_18008EA54(v20, (LPITEMIDLIST *)&pv) < 0 )
      {
        if ( (int)sub_1800D8AE8(v20, &unk_18061F078, &v60) < 0
          || (v43 = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v60 + 40LL))(v60, &pv),
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v60 + 16LL))(v60),
              v43 < 0) )
        {
LABEL_58:
          (*(void (__fastcall **)(__int64 *))(*v58 + 16))(v58);
          goto LABEL_59;
        }
      }
      v21 = (_QWORD *)*v8;
      v22 = 0LL;
      v57 = 0LL;
      v23 = 268435457;
      v24 = (unsigned __int16 *)pv;
      if ( pv && *(_WORD *)pv )
      {
        v52 = 0LL;
        v25 = sub_1800914A0(v21, pv);
        if ( v25 )
        {
          ++*(_DWORD *)(v25 + 8);
          v24 = (unsigned __int16 *)((char *)v24 + *v24);
          if ( (int)sub_180091210((int)v25 + 8, 0, (_DWORD)v24, (unsigned int)&v52, (__int64)&v61) >= 0 )
          {
            v26 = v61;
            v21 = v52;
LABEL_28:
            if ( (v26 & 0x10000001) != 0 )
            {
              v23 = v26 & 1 | 0x10000000;
            }
            else
            {
              v21 = 0LL;
              v52 = 0LL;
            }
            if ( v21 )
            {
              v63 = v23;
              v65 = v21 + 5;
              v64 = v21;
              lpMem = 0LL;
              v66 = 0LL;
              v27 = sub_18008D800((unsigned int *)&v63, &v57);
              if ( lpMem )
              {
                sub_180049370(
                  lpMem,
                  (unsigned int (__fastcall *)(_QWORD, __int64))SHELL32_IsGetKeyboardLayoutPresent,
                  0LL);
                sub_180054C10(0LL);
              }
              v22 = v57;
              if ( v27 >= 0 )
              {
                if ( v57 )
                {
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v57 + 8LL))(v57);
                  v28 = (unsigned __int16 *)pv;
                  v29 = (_QWORD *)*v8;
                  if ( pv && *(_WORD *)pv )
                  {
                    v52 = 0LL;
                    v30 = sub_1800914A0(v29, pv);
                    if ( !v30 )
                      goto LABEL_43;
                    ++*(_DWORD *)(v30 + 8);
                    if ( (int)sub_180091210((int)v30 + 8, 0, (unsigned int)v28 + *v28, (unsigned int)&v52, 0LL) < 0 )
                      goto LABEL_43;
                    v29 = v52;
                  }
                  else
                  {
                    v52 = (_QWORD *)*v8;
                  }
                  if ( v22 == v29[6] )
                  {
                    v29[6] = 0LL;
LABEL_42:
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
                  }
                  else
                  {
                    v51 = 0LL;
                    v50 = (__int64 **)(v29 + 5);
                    while ( 1 )
                    {
                      LOBYTE(v45) = sub_180011A70(&v50);
                      if ( !v45 )
                        break;
                      if ( v51 )
                        v46 = v51 + 8;
                      else
                        v46 = 0LL;
                      if ( *(_QWORD *)(v46 + 8) == v22 )
                      {
                        sub_18029BA58(&v50);
                        goto LABEL_42;
                      }
                    }
                  }
                }
              }
            }
LABEL_43:
            if ( (*(int (__fastcall **)(__int64 *, __int64 *))(*v58 + 24))(v58, &v56) < 0 )
              CShellItemArray_CreateInstance(0LL, &stru_18061F048, &v56);
            v31 = v56;
            if ( !v56 )
            {
              v12 = a1;
              goto LABEL_53;
            }
            v32 = (const ITEMIDLIST *)pv;
            v33 = *v8;
            if ( pv && *(_WORD *)pv )
            {
              v57 = 0LL;
              v34 = (_QWORD *)sub_1800914A0(v33, pv);
              if ( !v34 )
              {
                if ( (int)sub_180044DB8(v33) < 0 )
                  goto LABEL_52;
                v34 = (_QWORD *)sub_180114470(64LL, &unk_180704D38);
                if ( !v34 )
                  goto LABEL_52;
                *v34 = 0LL;
                v34[1] = 0LL;
                v34[2] = 0LL;
                v34[3] = 0LL;
                v34[4] = 0LL;
                v34[7] = 0LL;
                v34[5] = 0LL;
                v34[6] = 0LL;
                v47 = ILCloneFirst(v32);
                v34[2] = v47;
                v34[4] = v33;
                if ( !v47 )
                {
                  sub_18029B404(v34);
                  goto LABEL_52;
                }
                *v34 = *(_QWORD *)(v33 + 32);
                *(_QWORD *)(v33 + 32) = v34;
              }
              ++*((_DWORD *)v34 + 2);
              if ( (int)sub_180091210((int)v34 + 8, 1, (unsigned int)v32 + v32->mkid.cb, (unsigned int)&v57, 0LL) < 0 )
              {
LABEL_52:
                v12 = a1;
                sub_180094660(a1, pv, v22, v56);
                v31 = v56;
                v8 = (__int64 *)(a1 + 40);
LABEL_53:
                v56 = 0LL;
                if ( v31 )
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v31 + 16LL))(v31);
                if ( v22 )
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
                CoTaskMemFree(pv);
                goto LABEL_58;
              }
              v33 = v57;
            }
            *(_QWORD *)(v33 + 48) = v31;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v56 + 8LL))(v56);
            goto LABEL_52;
          }
        }
        v52 = v21;
        v44 = (unsigned __int16 *)((char *)v24 + *v24);
        if ( v44 && *v44 )
          v26 = 4;
        else
          v26 = 6;
      }
      else
      {
        v52 = v21;
        v26 = 15;
      }
      v61 = v26;
      goto LABEL_28;
    }
  }
LABEL_61:
  if ( a4 )
  {
    v35 = 0;
    if ( a3 )
    {
      v36 = punk;
      if ( !punk )
      {
LABEL_78:
        if ( !*a4 && !v35 )
          goto LABEL_67;
        goto LABEL_65;
      }
      if ( *a4 )
      {
LABEL_65:
        *a4 = (int)sub_180097750(v12, a3, a5, v36, v48) >= 0;
        goto LABEL_66;
      }
      v48 = &v58;
      if ( ((int (__fastcall *)(IUnknown *, _QWORD, void *, const IID *))punk->lpVtbl[1].QueryInterface)(
             punk,
             0LL,
             &unk_18061F3F0,
             &stru_18061F400) >= 0 )
      {
        v35 = 1;
        (*(void (__fastcall **)(__int64 *))(*v58 + 16))(v58);
      }
    }
    v36 = punk;
    goto LABEL_78;
  }
LABEL_66:
  v36 = punk;
LABEL_67:
  punk = 0LL;
  if ( v36 )
    ((void (__fastcall *)(IUnknown *))v36->lpVtbl->Release)(v36);
  return 1LL;
}
