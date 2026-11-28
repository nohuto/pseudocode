/*
 * XREFs of sub_180427FA4 @ 0x180427FA4
 * Callers:
 *     sub_180426940 @ 0x180426940 (sub_180426940.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_180020794 @ 0x180020794 (sub_180020794.c)
 *     sub_180051D3C @ 0x180051D3C (sub_180051D3C.c)
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 *     sub_18010802C @ 0x18010802C (sub_18010802C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180205848 @ 0x180205848 (sub_180205848.c)
 *     sub_180224E74 @ 0x180224E74 (sub_180224E74.c)
 *     sub_18042729C @ 0x18042729C (sub_18042729C.c)
 *     sub_180427378 @ 0x180427378 (sub_180427378.c)
 *     sub_18042760C @ 0x18042760C (sub_18042760C.c)
 *     sub_180427EC0 @ 0x180427EC0 (sub_180427EC0.c)
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall sub_180427FA4(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  int v4; // edi
  __int64 v5; // r14
  __int64 v6; // rcx
  __int64 v7; // rcx
  int v8; // eax
  wchar_t **v9; // r15
  __int64 v10; // r13
  __int64 v11; // r12
  int v12; // eax
  bool v13; // r8
  bool v14; // dl
  char v15; // cl
  __int64 v16; // rcx
  int v17; // eax
  char v18; // al
  __int128 v21; // [rsp+40h] [rbp-79h] BYREF
  int v22; // [rsp+50h] [rbp-69h]
  __int128 v23; // [rsp+60h] [rbp-59h] BYREF
  int v24; // [rsp+70h] [rbp-49h]
  __int128 v25; // [rsp+80h] [rbp-39h] BYREF
  int v26; // [rsp+90h] [rbp-29h]
  void *v27; // [rsp+A0h] [rbp-19h] BYREF
  void *ppv; // [rsp+A8h] [rbp-11h] BYREF
  __int64 v29; // [rsp+B0h] [rbp-9h] BYREF
  __int64 v30; // [rsp+B8h] [rbp-1h]
  __int64 v31; // [rsp+C0h] [rbp+7h]
  __int64 v32; // [rsp+C8h] [rbp+Fh] BYREF
  __int64 v33; // [rsp+D0h] [rbp+17h] BYREF

  v2 = a2;
  v4 = sub_18042760C(a1);
  v5 = 0LL;
  if ( v4 < 0 )
    return (unsigned int)v4;
  ppv = 0LL;
  sub_180018090((__int64 *)&ppv);
  v4 = SHCoCreateInstance_0(0LL, &stru_180625B80, 0LL, &stru_180620D80, &ppv);
  if ( v4 < 0 )
    goto LABEL_67;
  if ( (qword_180705B40 & 1) != 0 )
    sub_180051D3C(v6, (__int64)&unk_180649CE0, *(_QWORD *)(a1 + 56));
  if ( !*(_DWORD *)(a1 + 120) )
  {
    v27 = 0LL;
    sub_180018090((__int64 *)&v27);
    v4 = SHCoCreateInstance_0(0LL, &stru_180625B80, 0LL, &stru_180620D80, &v27);
    if ( v4 >= 0 )
    {
      v33 = 0LL;
      v4 = sub_18010802C((__int64 (__fastcall ****)(_QWORD, const IID *, __int64 *))&v27, &v33);
      if ( v4 >= 0 && (*(int (__fastcall **)(__int64, __int64))(*(_QWORD *)v33 + 40LL))(v33, v2) >= 0 )
      {
        v32 = 0LL;
        sub_180020794(&v32);
        v4 = (**(__int64 (__fastcall ***)(void *, const IID *, __int64 *))v27)(v27, &stru_18061F1D8, &v32);
        if ( v4 >= 0 )
          v4 = sub_18042729C(v7, &v32, (__int64 *)(a1 + 80), 2);
        sub_180020794(&v32);
      }
      sub_18001757C(&v33);
    }
    sub_180018090((__int64 *)&v27);
  }
  if ( v4 < 0 )
    goto LABEL_62;
  v27 = 0LL;
  sub_180020794((__int64 *)&v27);
  v4 = (**(__int64 (__fastcall ***)(void *, const IID *, void **))ppv)(ppv, &stru_18061F1D8, &v27);
  if ( v4 < 0 )
    goto LABEL_61;
  v8 = *(_DWORD *)(a1 + 120);
  v9 = &off_1805FBFE0;
  if ( v8 )
    v9 = &off_1805FC220;
  v10 = 18LL;
  if ( v8 )
    v10 = 31LL;
  v11 = 0LL;
  while ( v11 < v10 )
  {
    v12 = (int)v9[v5 + 3];
    v13 = WORD2(v9[v5 + 1]) != 29 || v12 == 13;
    if ( v12 == 8 || (v14 = 1, v12 != 9) )
    {
      v15 = 1;
      v14 = v12 != 8;
      if ( v12 == -1 )
        goto LABEL_55;
    }
    else
    {
      v15 = 0;
    }
    if ( !v13 || !v14 || !v15 )
      goto LABEL_55;
    if ( v12 == 13 )
      v16 = 19LL;
    else
      v16 = WORD2(v9[v5 + 1]);
    if ( v12 == 13 )
    {
      v17 = sub_18042729C(v16, (_QWORD *)(a1 + 80), (__int64 *)&v27, *(_DWORD *)(a1 + 112));
LABEL_54:
      v4 = v17;
      goto LABEL_55;
    }
    if ( v12 == 9 )
    {
      v29 = 0LL;
      v30 = 0LL;
      v31 = 0LL;
      sub_180055200((__int64)&v29);
      v30 = -1LL;
      v31 = -1LL;
      v21 = xmmword_180677F28;
      v22 = 2;
      if ( (int)sub_180205848((_QWORD *)(a1 + 80), &v21, &v29) >= 0 )
        v4 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)ppv + 160LL))(ppv, v29);
LABEL_41:
      sub_180055200((__int64)&v29);
      goto LABEL_55;
    }
    if ( v12 != 10 )
    {
      v18 = v12 == 11 || *(_DWORD *)(a1 + 120) != 3 && v12 == 2;
      v17 = sub_180427378((__int64)v9[v5 + 2], v16, *(_QWORD *)(a1 + 80), (__int64)v27, v18);
      goto LABEL_54;
    }
    v4 = sub_180427378((__int64)v9[v5 + 2], v16, *(_QWORD *)(a1 + 80), (__int64)v27, 0);
    if ( v4 >= 0 )
    {
      v29 = 0LL;
      v30 = 0LL;
      v31 = 0LL;
      sub_180055200((__int64)&v29);
      v30 = -1LL;
      v31 = -1LL;
      v23 = xmmword_180626670;
      v24 = 20;
      if ( (int)sub_180205848((_QWORD *)(a1 + 80), &v23, &v29) >= 0
        || (sub_180055200((__int64)&v29),
            v30 = -1LL,
            v31 = -1LL,
            v25 = xmmword_180626670,
            v26 = 20,
            v4 = sub_180205848((_QWORD *)(a1 + 96), &v25, &v29),
            v4 >= 0) )
      {
        v4 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)ppv + 88LL))(ppv, v29);
      }
      goto LABEL_41;
    }
LABEL_55:
    ++v11;
    v5 += 4LL;
    if ( v4 < 0 )
      break;
  }
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)v27 + 56LL))(v27);
    if ( v4 >= 0 && *(_DWORD *)(a1 + 120) == 3 )
      sub_180427378((__int64)&unk_1806266D0, 31, (__int64)v27, *(_QWORD *)(a1 + 80), 0);
  }
  v2 = a2;
LABEL_61:
  sub_180020794((__int64 *)&v27);
LABEL_62:
  if ( (qword_180705B40 & 1) != 0 )
    sub_180224E74(v6, &stru_18064B480, (unsigned int)v4);
  if ( v4 < 0 || (v4 = sub_180427EC0(a1, (__int64 (__fastcall ***)(_QWORD, const IID *, __int64 *))ppv, v2), v4 < 0) )
    sub_180020794((__int64 *)(a1 + 96));
LABEL_67:
  sub_180018090((__int64 *)&ppv);
  return (unsigned int)v4;
}
