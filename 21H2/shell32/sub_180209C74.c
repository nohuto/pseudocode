/*
 * XREFs of sub_180209C74 @ 0x180209C74
 * Callers:
 *     sub_18020A360 @ 0x18020A360 (sub_18020A360.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180005B54 @ 0x180005B54 (sub_180005B54.c)
 *     sub_180005BB0 @ 0x180005BB0 (sub_180005BB0.c)
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180035558 @ 0x180035558 (sub_180035558.c)
 *     sub_18003577C @ 0x18003577C (sub_18003577C.c)
 *     sub_1800B2248 @ 0x1800B2248 (sub_1800B2248.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18020B8A0 @ 0x18020B8A0 (sub_18020B8A0.c)
 *     sub_18020DF70 @ 0x18020DF70 (sub_18020DF70.c)
 *     sub_18020E994 @ 0x18020E994 (sub_18020E994.c)
 *     sub_18020E9DC @ 0x18020E9DC (sub_18020E9DC.c)
 *     sub_18020F060 @ 0x18020F060 (sub_18020F060.c)
 *     sub_18020F130 @ 0x18020F130 (sub_18020F130.c)
 *     sub_1802149BC @ 0x1802149BC (sub_1802149BC.c)
 *     sub_18021503C @ 0x18021503C (sub_18021503C.c)
 *     sub_18021917C @ 0x18021917C (sub_18021917C.c)
 *     sub_18021D3AC @ 0x18021D3AC (sub_18021D3AC.c)
 *     sub_1802207D4 @ 0x1802207D4 (sub_1802207D4.c)
 *     sub_180224218 @ 0x180224218 (sub_180224218.c)
 *     sub_1802248BC @ 0x1802248BC (sub_1802248BC.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180209C74(__int64 a1, unsigned int a2, __int64 a3, int *a4)
{
  int *v4; // rdi
  unsigned int v6; // r13d
  __int64 v8; // r15
  __int64 v9; // rsi
  bool v10; // r13
  _QWORD *v11; // r12
  __int64 v12; // rdx
  __int64 v13; // rsi
  int (__fastcall *v14)(__int64, void *, const IID *, __int128 *); // rdi
  __int64 v15; // rcx
  __int64 v16; // rax
  unsigned int v17; // esi
  unsigned int *v18; // rdi
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // r9
  int v23; // r8d
  __int128 *v24; // rdx
  int v25; // eax
  __int64 v26; // rcx
  int v29; // [rsp+34h] [rbp-CCh]
  _DWORD v31[264]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v32; // [rsp+460h] [rbp+360h] BYREF
  __int64 v33; // [rsp+468h] [rbp+368h] BYREF
  unsigned int v34; // [rsp+470h] [rbp+370h]
  int v35; // [rsp+478h] [rbp+378h] BYREF
  BOOL v36; // [rsp+480h] [rbp+380h] BYREF
  __int128 v37; // [rsp+488h] [rbp+388h] BYREF
  __int64 v38; // [rsp+498h] [rbp+398h] BYREF
  _BYTE v39[24]; // [rsp+4A0h] [rbp+3A0h] BYREF

  v4 = a4;
  v6 = a2;
  v29 = 0;
  v8 = a1 - 456;
  if ( !*(_QWORD *)a1
    || !(unsigned int)sub_18020F130(a1 - 456, *(_QWORD *)a1, 0LL)
    || *(_DWORD *)(a1 + 32)
    || !*(_QWORD *)(v8 + 1216) )
  {
    *v4 = 0;
    return 0LL;
  }
  if ( !(unsigned int)sub_180224218(v8) )
    *v4 = 0;
  v36 = 1;
  v35 = 0;
  v38 = a3;
  (*(void (__fastcall **)(_QWORD, _QWORD, __int64 *, __int64, __int64 *))(**(_QWORD **)(v8 + 1216) + 112LL))(
    *(_QWORD *)(v8 + 1216),
    0LL,
    &v38,
    1LL,
    &v38);
  (*(void (__fastcall **)(_QWORD, __int64 *, __int64, __int64 *))(**(_QWORD **)(v8 + 1216) + 120LL))(
    *(_QWORD *)(v8 + 1216),
    &v38,
    1LL,
    &v33);
  if ( v33 && (*(_BYTE *)(v8 + 800) & 1) != 0 && (sub_18020DF70(*(_QWORD *)(v8 + 1216), &v33) & 1) != 0 )
  {
    sub_180035558(&v33);
    v34 = -1;
  }
  v9 = a1 + 8;
  if ( !*(_DWORD *)(a1 + 24) || !(unsigned int)sub_18020E9DC(&v33, a1 + 8) )
  {
    sub_1802149BC(v33, v34, a1 + 8);
    v10 = 0;
    v32 = 0LL;
    v11 = (_QWORD *)(a1 + 8);
    v12 = *(_QWORD *)(a1 + 8);
    if ( v12 )
    {
      sub_18021D3AC(a1, v12, &v32);
      if ( v32 )
        goto LABEL_28;
      if ( (int)sub_18020B8A0(v8 + 8, v39, 0LL) >= 0 )
      {
        if ( (unsigned int)sub_1800B2248((__int64)v39, (__int64)&qword_1806264A8) )
        {
          *(_QWORD *)&v37 = 0LL;
          if ( (*(int (__fastcall **)(_QWORD, void *, __int128 *))(*(_QWORD *)*v11 + 80LL))(*v11, &unk_180621110, &v37) >= 0 )
          {
            sub_18021D3AC(a1, v37, &v32);
            v10 = v32 != 0;
          }
          sub_1800056F0((__int64 *)&v37);
        }
        else if ( (unsigned int)sub_1800B2248((__int64)v39, (__int64)&unk_180626418) )
        {
          *(_QWORD *)&v37 = 0LL;
          v13 = *v11;
          v14 = *(int (__fastcall **)(__int64, void *, const IID *, __int128 *))(*(_QWORD *)*v11 + 72LL);
          sub_18001757C((__int64 *)&v37);
          if ( v14(v13, &unk_1806504C0, &stru_18061F0F8, &v37) >= 0
            && (*(int (__fastcall **)(_QWORD, _QWORD, const IID *, __int64 *))(*(_QWORD *)v37 + 64LL))(
                 v37,
                 *(_QWORD *)(v8 + 624),
                 &stru_180620DF0,
                 &v32) >= 0 )
          {
            v10 = 1;
            if ( (unsigned __int8)sub_18020E994() )
            {
              v16 = sub_1802248BC(v15, sub_1802054A0);
              sub_18021503C(v16, *(_QWORD *)a1);
            }
          }
          sub_18001757C((__int64 *)&v37);
          v9 = a1 + 8;
        }
      }
      if ( v32 )
      {
LABEL_28:
        v29 = 1;
      }
      else
      {
        sub_180035558((__int64 *)(a1 + 8));
        *(_DWORD *)(a1 + 16) = -1;
      }
    }
    if ( !*(_DWORD *)(a1 + 24) || !(unsigned int)sub_18020E9DC(v8 + 696, v9) )
    {
      sub_18003577C(a1);
      sub_1802149BC(*v11, *(unsigned int *)(a1 + 16), v8 + 696);
      v19 = *v11;
      if ( *v11 )
      {
        *(_QWORD *)(a1 + 40) = v32;
        v32 = 0LL;
      }
      else
      {
        v20 = *(_QWORD *)(v8 + 712);
        *(_QWORD *)(a1 + 40) = v20;
        if ( v20 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 8LL))(v20);
          v19 = *(_QWORD *)(a1 + 8);
        }
      }
      if ( !v19 || v10 )
        v21 = 0LL;
      else
        v21 = a1 + 8;
      (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(v8 + 1216) + 128LL))(*(_QWORD *)(v8 + 1216), v21);
      v18 = (unsigned int *)a4;
      v6 = a2;
      if ( *(_QWORD *)(a1 + 40) )
      {
        v35 = *a4;
        sub_18021917C(v8, a2, &v35, 1LL);
        v17 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, int *))(**(_QWORD **)(a1 + 40) + 24LL))(
                *(_QWORD *)(a1 + 40),
                *(_QWORD *)a1,
                a2,
                a3,
                &v35);
        v22 = 2LL;
      }
      else
      {
        v22 = 3LL;
        v17 = v36;
      }
      sub_18021917C(v8, a2, &v35, v22);
      *(_DWORD *)(a1 + 28) = *v11 == 0LL;
      goto LABEL_49;
    }
    v4 = a4;
    v6 = a2;
  }
  if ( *(_DWORD *)(a1 + 60) == v6 || !*(_QWORD *)(a1 + 40) )
  {
    v35 = *(_DWORD *)(a1 + 56);
    v17 = 0;
  }
  else
  {
    v35 = *v4;
    sub_18021917C(v8, v6, &v35, 1LL);
    v17 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, int *))(**(_QWORD **)(a1 + 40) + 32LL))(
            *(_QWORD *)(a1 + 40),
            v6,
            a3,
            &v35);
    sub_18021917C(v8, v6, &v35, 2LL);
  }
  v18 = (unsigned int *)a4;
LABEL_49:
  sub_180035558(&v33);
  v34 = -1;
  if ( (unsigned int)sub_1802207D4(v8) )
  {
    v37 = 0LL;
    v23 = -2147467259;
    if ( *(_DWORD *)(a1 + 28) && v35 )
      v23 = (*(__int64 (__fastcall **)(_QWORD, __int64 *, __int128 *))(**(_QWORD **)(v8 + 1216) + 136LL))(
              *(_QWORD *)(v8 + 1216),
              &v38,
              &v37);
    v24 = &v37;
    if ( v23 < 0 )
      v24 = 0LL;
    (*(void (__fastcall **)(_QWORD, __int128 *))(**(_QWORD **)(v8 + 1216) + 144LL))(*(_QWORD *)(v8 + 1216), v24);
    sub_180035558((__int64 *)&v37);
    DWORD2(v37) = -1;
    if ( !(unsigned int)sub_18020F060(v8 + 8) && GetKeyState(18) >= 0 && GetKeyState(16) >= 0 && GetKeyState(17) >= 0 )
    {
      if ( v29 )
      {
        sub_180005B54(*(_QWORD *)a1, (unsigned __int16)word_180701B94);
      }
      else
      {
        v31[0] = 8;
        memset(&v31[1], 0, 0x410uLL);
        sub_180005BB0(*(__int64 **)a1, word_180701B94, v31, 0x414u);
      }
    }
  }
  *(_DWORD *)(a1 + 60) = v6;
  v25 = v35;
  *(_DWORD *)(a1 + 56) = v35;
  *v18 = v25 | 0x80000000;
  v36 = *(_QWORD *)(a1 + 40) == *(_QWORD *)(v8 + 712);
  sub_180005BB0(*(__int64 **)a1, word_180701B90, &v36, 4u);
  v26 = *(_QWORD *)(v8 + 968);
  if ( v26 )
  {
    *(_QWORD *)&v37 = a3;
    (*(void (__fastcall **)(__int64, __int128 *, _QWORD))(*(_QWORD *)v26 + 40LL))(v26, &v37, *v18);
  }
  *(_DWORD *)(a1 + 24) = 1;
  return v17;
}
