/*
 * XREFs of sub_1800BF658 @ 0x1800BF658
 * Callers:
 *     sub_1800BF5EC @ 0x1800BF5EC (sub_1800BF5EC.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180020988 @ 0x180020988 (sub_180020988.c)
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     sub_18004D488 @ 0x18004D488 (sub_18004D488.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180454D88 @ 0x180454D88 (sub_180454D88.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall sub_1800BF658(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rdx
  unsigned int *v7; // rax
  unsigned int v8; // r14d
  unsigned int i; // r15d
  __int64 v10; // rdx
  unsigned int v11; // eax
  __int64 v12; // rcx
  unsigned int v13; // r14d
  unsigned int v14; // eax
  __int64 v15; // rax
  BOOL v16; // r15d
  unsigned int v17; // eax
  __int64 v18; // rcx
  unsigned int v19; // r14d
  unsigned int v20; // eax
  unsigned __int64 v21; // [rsp+30h] [rbp-20h]
  __int64 v22; // [rsp+38h] [rbp-18h] BYREF
  int v23; // [rsp+40h] [rbp-10h] BYREF

  (*(void (__fastcall **)(__int64, __int64, __int64, __int64, _DWORD))(*(_QWORD *)a3 + 160LL))(
    a3,
    0xFFFFFFFFLL,
    0xFFFFFFFFLL,
    3LL,
    0);
  v6 = *(_QWORD *)(a1 + 32);
  if ( v6 )
  {
    v11 = sub_18004D488(a2, v6);
    v13 = v11;
    if ( v11 != -1 )
    {
      v14 = sub_180020988(v12, a2, v11, *(_DWORD *)(a1 + 40));
      *(_DWORD *)(a1 + 40) = v14;
      if ( (*(_DWORD *)(a2 + 888) & 0x200) == 0 || v14 != -1 )
        (*(void (__fastcall **)(__int64, _QWORD, _QWORD, __int64, int))(*(_QWORD *)a3 + 160LL))(a3, v13, v14, 1LL, 1);
    }
  }
  v7 = *(unsigned int **)(a1 + 16);
  if ( v7 )
    v8 = *v7;
  else
    v8 = 0;
  for ( i = 0; i < v8; ++i )
  {
    v15 = sub_180040E20(*(_QWORD *)(a1 + 16), i);
    sub_180454D88(a1, a2, a3, v15);
  }
  v10 = *(_QWORD *)(a1 + 48);
  if ( v10 )
  {
    v16 = 0;
    v17 = sub_18004D488(a2, v10);
    v19 = v17;
    if ( v17 == -1 )
      goto LABEL_23;
    v20 = sub_180020988(v18, a2, v17, *(_DWORD *)(a1 + 56));
    *(_DWORD *)(a1 + 56) = v20;
    if ( (*(_DWORD *)(a2 + 888) & 0x200) != 0 && v20 == -1 )
      goto LABEL_23;
    v21 = __PAIR64__(v20, v19);
    if ( (*(int (__fastcall **)(__int64, int *, _QWORD))(*(_QWORD *)a3 + 464LL))(a3, &v23, 0LL) < 0 || v23 != v19 )
    {
      v22 = 0LL;
      if ( (**(int (__fastcall ***)(__int64, void *, __int64 *))a3)(a3, &unk_180662DB0, &v22) >= 0 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 32LL))(v22);
        v16 = (*(int (__fastcall **)(__int64, unsigned __int64, _QWORD, _QWORD))(*(_QWORD *)a3 + 440LL))(
                a3,
                v21,
                0LL,
                0LL) >= 0;
      }
      sub_1800056F0(&v22);
      if ( !v16 )
      {
LABEL_23:
        v22 = 0LL;
        if ( (**(int (__fastcall ***)(__int64, void *, __int64 *))a3)(a3, &unk_180662DB0, &v22) >= 0 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 32LL))(v22);
        sub_1800056F0(&v22);
      }
    }
  }
}
