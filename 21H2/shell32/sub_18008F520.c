/*
 * XREFs of sub_18008F520 @ 0x18008F520
 * Callers:
 *     sub_180039B88 @ 0x180039B88 (sub_180039B88.c)
 *     sub_180039EBC @ 0x180039EBC (sub_180039EBC.c)
 * Callees:
 *     sub_18004BD38 @ 0x18004BD38 (sub_18004BD38.c)
 *     sub_18004CCAC @ 0x18004CCAC (sub_18004CCAC.c)
 *     sub_18004CCF4 @ 0x18004CCF4 (sub_18004CCF4.c)
 *     sub_1800580CC @ 0x1800580CC (sub_1800580CC.c)
 *     sub_18005B3D0 @ 0x18005B3D0 (sub_18005B3D0.c)
 *     sub_180060BC8 @ 0x180060BC8 (sub_180060BC8.c)
 *     sub_18008A09C @ 0x18008A09C (sub_18008A09C.c)
 *     sub_18008EB50 @ 0x18008EB50 (sub_18008EB50.c)
 *     sub_180091210 @ 0x180091210 (sub_180091210.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     memcmp @ 0x180153C7B (memcmp.c)
 *     memcpy @ 0x180153C87 (memcpy.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802A2514 @ 0x1802A2514 (sub_1802A2514.c)
 */

__int64 __fastcall sub_18008F520(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  _QWORD *v5; // rdi
  _QWORD *v6; // r12
  unsigned __int16 *v7; // r14
  unsigned __int16 *v8; // rbp
  int v9; // eax
  _QWORD *v10; // rsi
  int v11; // ebx
  __int64 v12; // rbx
  size_t v13; // r8
  unsigned __int16 *v14; // rdx
  int v15; // r9d
  __int64 v16; // rax
  unsigned __int16 *v17; // rdx
  int v18; // r11d
  int v19; // r10d
  __int64 v20; // rcx
  int v21; // eax
  __int64 **v22; // r8
  __int64 *v23; // rdi
  void *v24; // r14
  const ITEMIDLIST *v25; // rbp
  unsigned __int16 *v26; // rcx
  unsigned __int16 *i; // rsi
  __int64 v28; // rax
  __int64 v29; // rdx
  __int64 v30; // rbx
  ITEMIDLIST *v31; // rax
  ITEMIDLIST *v32; // r15
  size_t v33; // r12
  int v34; // eax
  __int64 v35; // rbx
  int v36; // r12d
  __int64 v37; // r12
  ITEMIDLIST *v38; // rcx
  int v39; // r11d
  unsigned int v40; // r10d
  __int64 cb; // rdx
  const ITEMIDLIST *v42; // rcx
  int v43; // r8d
  int v44; // r9d
  __int64 v45; // rdx
  int v46; // eax
  char *v48; // rax
  char *v49; // rsi
  int v50; // ebx
  unsigned int v51; // [rsp+40h] [rbp-78h]
  __int64 v52; // [rsp+48h] [rbp-70h]
  LPMALLOC ppMalloc; // [rsp+50h] [rbp-68h] BYREF
  __int64 **v54; // [rsp+58h] [rbp-60h] BYREF
  _QWORD *v55; // [rsp+60h] [rbp-58h] BYREF
  __int64 v56; // [rsp+68h] [rbp-50h] BYREF

  v2 = *(_QWORD *)(a1 + 56);
  v54 = (__int64 **)a1;
  if ( !v2 )
  {
    sub_180060BC8((__int64 *)(a1 + 56));
    v2 = *(_QWORD *)(a1 + 56);
  }
  if ( !v2 )
    return 0LL;
  *(_QWORD *)a2 = *(_QWORD *)(a1 + 80);
  *(_QWORD *)(a1 + 80) = a2;
  v52 = a2 + 8;
  if ( (int)sub_180091210(*(_QWORD *)(a1 + 56), 1, *(_QWORD *)(a2 + 96), (unsigned int)&ppMalloc, 0LL) < 0
    || (int)sub_1800580CC((__int64)ppMalloc, 7, a2 + 8) < 0 )
  {
    sub_1802A2514(a1 + 80, a2);
    return 0LL;
  }
  v51 = sub_18008EB50(a1, 7, *(const ITEMIDLIST **)(a2 + 16), 0LL, 0, 0, a2 + 8);
  if ( !v51 )
  {
    sub_1802A2514(a1 + 80, a2);
    return (int)sub_18008A09C(*(_QWORD *)(a1 + 56), *(_WORD **)(a2 + 96), a2 + 8) < 0;
  }
  v5 = 0LL;
  v6 = (_QWORD *)(a1 + 80);
  while ( 1 )
  {
    if ( v5 )
    {
      v5 = (_QWORD *)*v5;
      goto LABEL_10;
    }
    if ( !v6 )
      break;
    v5 = (_QWORD *)*v6;
LABEL_10:
    if ( !v5 )
      break;
    v7 = (unsigned __int16 *)v5[12];
    v55 = 0LL;
    v8 = *(unsigned __int16 **)(v52 + 8);
    v9 = STORAGE_SHGetDesktopFolderWorker(&v55);
    v10 = v55;
    v11 = v9;
    if ( v9 >= 0 )
    {
      v12 = 0x10000000LL;
      if ( v8 == v7 )
      {
        v11 = 0;
      }
      else
      {
        v13 = 0LL;
        v14 = v8;
        v15 = 0;
        if ( v8 )
        {
          v13 = 2LL;
          do
          {
            v16 = *v14;
            if ( !(_WORD)v16 )
              break;
            v13 = (unsigned int)(v16 + v13);
            ++v15;
            v14 = (unsigned __int16 *)((char *)v14 + v16);
          }
          while ( v14 );
        }
        v17 = v7;
        v18 = 0;
        v19 = 0;
        if ( v7 )
        {
          v19 = 2;
          do
          {
            v20 = *v17;
            if ( !(_WORD)v20 )
              break;
            v19 += v20;
            ++v18;
            v17 = (unsigned __int16 *)((char *)v17 + v20);
          }
          while ( v17 );
        }
        if ( v15 == v18 && (_DWORD)v13 == v19 && !memcmp(v8, v7, v13) )
        {
          v11 = 0;
        }
        else
        {
          if ( (*(int (__fastcall **)(_QWORD *, const IID *, LPMALLOC *))*v10)(v10, &stru_18061F098, &ppMalloc) < 0 )
            v12 = 0LL;
          else
            ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
          v21 = (*(__int64 (__fastcall **)(_QWORD *, __int64, unsigned __int16 *, unsigned __int16 *))(*v10 + 56LL))(
                  v10,
                  v12,
                  v8,
                  v7);
          v10 = v55;
          v11 = v21;
        }
      }
    }
    if ( v10 )
    {
      v55 = 0LL;
      (*(void (__fastcall **)(_QWORD *))(*v10 + 16LL))(v10);
    }
    if ( !v11 && sub_18004CCF4((__int64)v8, (__int64)v7, -1) )
      sub_18005B3D0((__int64)(v5 + 1), *(_QWORD *)(v52 + 8), 1u);
  }
  if ( v54[5] )
  {
    v22 = v54 + 9;
    v23 = 0LL;
    v55 = v54 + 9;
    while ( 1 )
    {
LABEL_32:
      if ( v23 )
      {
        v23 = (__int64 *)*v23;
      }
      else
      {
        if ( !v22 )
          return v51;
        v23 = *v22;
      }
      if ( !v23 )
        return v51;
      v24 = (void *)v23[2];
      v25 = *(const ITEMIDLIST **)(v52 + 88);
      if ( v25 && v24 )
      {
        v26 = *(unsigned __int16 **)(v52 + 88);
        for ( i = (unsigned __int16 *)v23[2]; v26; i = (unsigned __int16 *)((char *)i + v29) )
        {
          v28 = *v26;
          if ( !(_WORD)v28 )
            break;
          if ( !i )
            goto LABEL_32;
          v29 = *i;
          if ( !(_WORD)v29 )
            goto LABEL_32;
          v26 = (unsigned __int16 *)((char *)v26 + v28);
        }
        v30 = (unsigned int)((_DWORD)i - (_DWORD)v24);
        if ( (int)v30 + 2 >= (unsigned int)v30 )
        {
          v31 = (ITEMIDLIST *)CoTaskMemAlloc((unsigned int)(v30 + 2));
          v22 = (__int64 **)v55;
          v32 = v31;
          if ( v31 )
          {
            v33 = 0LL;
            if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
            {
              v33 = ((__int64 (__fastcall *)(LPMALLOC, ITEMIDLIST *))ppMalloc->lpVtbl[2].QueryInterface)(ppMalloc, v32);
              ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
            }
            memset(v32, 0, v33);
            memcpy(v32, v24, (unsigned int)((_DWORD)i - (_DWORD)v24));
            *(USHORT *)((char *)&v32->mkid.cb + v30) = 0;
            v56 = 0LL;
            v34 = STORAGE_SHGetDesktopFolderWorker(&v56);
            v35 = v56;
            v36 = v34;
            if ( v34 >= 0 )
            {
              v37 = 0x10000000LL;
              if ( v32 == v25 )
              {
                v36 = 0;
              }
              else
              {
                v38 = v32;
                v39 = 0;
                v40 = 2;
                do
                {
                  cb = v38->mkid.cb;
                  if ( !(_WORD)cb )
                    break;
                  v40 += cb;
                  ++v39;
                  v38 = (ITEMIDLIST *)((char *)v38 + cb);
                }
                while ( v38 );
                v42 = v25;
                v43 = 0;
                v44 = 2;
                do
                {
                  v45 = v42->mkid.cb;
                  if ( !(_WORD)v45 )
                    break;
                  v44 += v45;
                  ++v43;
                  v42 = (const ITEMIDLIST *)((char *)v42 + v45);
                }
                while ( v42 );
                if ( v40 == v44 && v39 == v43 && !memcmp(v32, v25, v40) )
                {
                  v36 = 0;
                }
                else
                {
                  if ( (**(int (__fastcall ***)(__int64, const IID *, __int64 ***))v35)(v35, &stru_18061F098, &v54) < 0 )
                    v37 = 0LL;
                  else
                    ((void (__fastcall *)(__int64 **))(*v54)[2])(v54);
                  v46 = (*(__int64 (__fastcall **)(__int64, __int64, ITEMIDLIST *, const ITEMIDLIST *))(*(_QWORD *)v35 + 56LL))(
                          v35,
                          v37,
                          v32,
                          v25);
                  v35 = v56;
                  v36 = v46;
                }
              }
            }
            if ( v35 )
            {
              v56 = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v35 + 16LL))(v35);
            }
            CoTaskMemFree(v32);
            v22 = (__int64 **)v55;
            if ( !v36 )
            {
              if ( i )
              {
                v48 = sub_18004BD38(v24, (unsigned int)((_DWORD)i - (_DWORD)v24));
                v22 = (__int64 **)v55;
                v49 = v48;
                if ( v48 )
                {
                  v50 = sub_18004CCAC((const ITEMIDLIST *)v48, v25, 0xFFFFFFFE);
                  CoTaskMemFree(v49);
                  v22 = (__int64 **)v55;
                  if ( v50 )
                  {
                    sub_18005B3D0(v52, v23[2], *((_DWORD *)v23 + 11));
                    v22 = (__int64 **)v55;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return v51;
}
