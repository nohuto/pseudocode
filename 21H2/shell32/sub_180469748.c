/*
 * XREFs of sub_180469748 @ 0x180469748
 * Callers:
 *     sub_180466BC0 @ 0x180466BC0 (sub_180466BC0.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1804680D0 @ 0x1804680D0 (sub_1804680D0.c)
 *     sub_18046AF50 @ 0x18046AF50 (sub_18046AF50.c)
 *     sub_18046B2E0 @ 0x18046B2E0 (sub_18046B2E0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180469748(__int64 a1, __int64 a2, unsigned int a3, __int64 a4, __int64 a5, _QWORD *a6)
{
  __int64 v9; // rcx
  int v10; // ebx
  __int64 v11; // r8
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r8
  __int64 v17; // rcx
  __int64 v18; // r8
  int v19; // eax
  __int64 v21; // [rsp+30h] [rbp-58h] BYREF
  _BYTE v22[16]; // [rsp+38h] [rbp-50h] BYREF

  *a6 = 0LL;
  v21 = 0LL;
  v10 = sub_18046B2E0();
  if ( v10 < 0 )
    goto LABEL_17;
  if ( (qword_180705B40 & 0x100000) != 0 )
    sub_180085790(v9, &stru_18064A3A0, v11, 1u, (PEVENT_DATA_DESCRIPTOR)v22);
  v10 = (*(__int64 (__fastcall **)(_QWORD, __int64, const IID *, __int64 *))(**(_QWORD **)(a1 + 840) + 160LL))(
          *(_QWORD *)(a1 + 840),
          a5,
          &stru_180621360,
          &v21);
  if ( v10 >= 0 )
    v10 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v21 + 128LL))(v21, a5);
  if ( (qword_180705B40 & 0x100000) != 0 )
    sub_180085790(v12, &stru_18064B760, v13, 1u, (PEVENT_DATA_DESCRIPTOR)v22);
  if ( v10 < 0 )
    goto LABEL_17;
  sub_1804680D0(a1 + 16);
  if ( (qword_180705B40 & 0x100000) != 0 )
    sub_180085790(v14, &stru_18064A7B0, v15, 1u, (PEVENT_DATA_DESCRIPTOR)v22);
  if ( *(_BYTE *)(a1 + 240) )
    v16 = 0xFFFFFFFFLL;
  else
    v16 = *(unsigned int *)(a1 + 224);
  v10 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64, _QWORD *))(*(_QWORD *)v21 + 88LL))(
          v21,
          a5,
          v16,
          a2,
          a6);
  if ( (qword_180705B40 & 0x100000) != 0 )
    sub_180085790(v17, &stru_18064AC30, v18, 1u, (PEVENT_DATA_DESCRIPTOR)v22);
  if ( v10 < 0 )
  {
LABEL_17:
    v19 = sub_18046AF50(a1, (unsigned int)v10, a3);
    if ( v19 != 2555907 )
      v10 = v19;
  }
  sub_1800056F0(&v21);
  return (unsigned int)v10;
}
