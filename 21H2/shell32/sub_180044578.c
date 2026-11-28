/*
 * XREFs of sub_180044578 @ 0x180044578
 * Callers:
 *     sub_180043DC0 @ 0x180043DC0 (sub_180043DC0.c)
 *     sub_18004445C @ 0x18004445C (sub_18004445C.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_1800406C8 @ 0x1800406C8 (sub_1800406C8.c)
 *     ILCloneFirst @ 0x180044CD0 (ILCloneFirst.c)
 *     sub_180044DB8 @ 0x180044DB8 (sub_180044DB8.c)
 *     sub_18008EA54 @ 0x18008EA54 (sub_18008EA54.c)
 *     sub_180091210 @ 0x180091210 (sub_180091210.c)
 *     sub_1800914A0 @ 0x1800914A0 (sub_1800914A0.c)
 *     sub_1800D8AE8 @ 0x1800D8AE8 (sub_1800D8AE8.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_180121B74 @ 0x180121B74 (sub_180121B74.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18029B404 @ 0x18029B404 (sub_18029B404.c)
 *     sub_1802A0044 @ 0x1802A0044 (sub_1802A0044.c)
 *     sub_1802A01CC @ 0x1802A01CC (sub_1802A01CC.c)
 *     sub_1802A0868 @ 0x1802A0868 (sub_1802A0868.c)
 *     sub_1802A2AF0 @ 0x1802A2AF0 (sub_1802A2AF0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180044578(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, unsigned int a5)
{
  __int64 v8; // r14
  int v9; // edi
  _QWORD *v10; // rsi
  _QWORD *v11; // r13
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rbx
  const ITEMIDLIST *v15; // r15
  __int64 v16; // r14
  __int64 v17; // rbx
  _QWORD *v18; // rbx
  int v19; // r12d
  __int64 v20; // rax
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v24; // rax
  LPITEMIDLIST v25; // rax
  int v26; // eax
  __int64 v27; // [rsp+30h] [rbp-40h] BYREF
  _QWORD *v28; // [rsp+38h] [rbp-38h]
  __int64 v29; // [rsp+40h] [rbp-30h]
  __int64 v30; // [rsp+48h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-20h] BYREF
  __int64 v32; // [rsp+58h] [rbp-18h] BYREF
  void *retaddr; // [rsp+A8h] [rbp+38h]

  v8 = a1;
  v27 = a1;
  v9 = -2147024882;
  v10 = (_QWORD *)sub_180114470(16LL, &unk_180704D38);
  if ( v10 )
  {
    *v10 = 0LL;
    v10[1] = 0LL;
  }
  else
  {
    v10 = 0LL;
  }
  if ( !v10 )
    return (unsigned int)v9;
  v11 = v10 + 1;
  v12 = v10[1];
  if ( v12 != a2 )
  {
    v13 = v10[1];
    if ( a2 )
    {
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 8LL))(a2, v13);
      v13 = *v11;
    }
    *v11 = a2;
    v12 = a2;
    if ( v13 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
      v12 = *v11;
    }
  }
  v9 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD))(*(_QWORD *)v12 + 24LL))(v12, v8, a3, a4);
  if ( v9 >= 0 )
  {
    v32 = 0LL;
    if ( a5 != -1 )
    {
      v26 = sub_1802A0044(v10 + 1, &v32);
      if ( v26 >= 0 )
      {
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v32 + 88LL))(v32, a5);
        sub_1802A01CC(&a5);
      }
      else
      {
        sub_180121B74(
          retaddr,
          3272LL,
          "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\scnotify.cpp",
          (unsigned int)v26);
      }
    }
    *v10 = *(_QWORD *)(v8 + 64);
    *(_QWORD *)(v8 + 64) = v10;
    v14 = *v11;
    v15 = 0LL;
    pv = 0LL;
    v9 = -2147467262;
    if ( v14 )
    {
      v9 = sub_18008EA54(v14, &pv);
      if ( v9 < 0 )
      {
        v9 = sub_1800D8AE8(v14, &unk_18061F078, &v30);
        if ( v9 >= 0 )
        {
          v9 = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v30 + 40LL))(v30, &pv);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v30 + 16LL))(v30);
        }
      }
      v15 = (const ITEMIDLIST *)pv;
    }
    if ( v9 < 0 )
      goto LABEL_55;
    v16 = *(_QWORD *)(v8 + 48);
    v17 = *v11;
    v29 = *v11;
    v9 = -2147418113;
    if ( !v15 || !v15->mkid.cb )
    {
      v30 = v16;
      goto LABEL_21;
    }
    v30 = 0LL;
    v18 = (_QWORD *)sub_1800914A0(v16, v15);
    if ( v18 )
      goto LABEL_18;
    v19 = sub_180044DB8(v16);
    if ( v19 < 0 )
      goto LABEL_25;
    v24 = sub_180114470(64LL, &unk_180704D38);
    v18 = (_QWORD *)v24;
    if ( v24 )
    {
      *(_QWORD *)v24 = 0LL;
      *(_OWORD *)(v24 + 8) = 0LL;
      *(_OWORD *)(v24 + 24) = 0LL;
      *(_OWORD *)(v24 + 40) = 0LL;
      *(_QWORD *)(v24 + 56) = 0LL;
    }
    else
    {
      v18 = 0LL;
    }
    if ( v18 )
    {
      v25 = ILCloneFirst(v15);
      v18[2] = v25;
      v18[4] = v16;
      if ( v25 )
      {
        *v18 = *(_QWORD *)(v16 + 32);
        *(_QWORD *)(v16 + 32) = v18;
        goto LABEL_39;
      }
      sub_18029B404(v18);
      v18 = 0LL;
    }
    v19 = -2147024882;
LABEL_39:
    if ( !v18 )
    {
LABEL_19:
      if ( v19 >= 0 )
      {
        v16 = v30;
        v17 = v29;
LABEL_21:
        v20 = sub_180114470(24LL, &unk_180704D38);
        v21 = v20;
        if ( v20 )
        {
          *(_QWORD *)v20 = 0LL;
          *(_OWORD *)(v20 + 8) = 0LL;
        }
        else
        {
          v21 = 0LL;
        }
        if ( v21 )
        {
          *(_DWORD *)(v21 + 8) = 11;
          *(_QWORD *)(v21 + 16) = v17;
          *(_QWORD *)v21 = *(_QWORD *)(v16 + 40);
          *(_QWORD *)(v16 + 40) = v21;
          v9 = 0;
        }
        else
        {
          v9 = -2147467259;
        }
      }
LABEL_25:
      if ( v9 >= 0 )
      {
        (*(void (__fastcall **)(_QWORD, __int64 *))(*(_QWORD *)*v11 + 72LL))(*v11, &v30);
        (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v11 + 80LL))(*v11, (unsigned int)(v30 + 1));
        v10 = 0LL;
      }
      CoTaskMemFree(pv);
      if ( v9 >= 0 )
      {
LABEL_28:
        v22 = v32;
        if ( v32 )
        {
          v32 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
        }
        goto LABEL_30;
      }
      v8 = v27;
LABEL_55:
      v27 = v8 + 64;
      v28 = 0LL;
      while ( (unsigned int)sub_1802A2AF0(&v27) )
      {
        if ( v28 == v10 )
        {
          sub_1800406C8((__int64)&v27);
          goto LABEL_28;
        }
      }
      goto LABEL_28;
    }
LABEL_18:
    ++*((_DWORD *)v18 + 2);
    v19 = sub_180091210((int)v18 + 8, 1, (unsigned int)v15 + v15->mkid.cb, (unsigned int)&v30, 0LL);
    goto LABEL_19;
  }
LABEL_30:
  if ( v10 )
  {
    sub_18001757C(v10 + 1);
    sub_1802A0868(v10);
  }
  return (unsigned int)v9;
}
