/*
 * XREFs of sub_1800C0220 @ 0x1800C0220
 * Callers:
 *     sub_1800BFE78 @ 0x1800BFE78 (sub_1800BFE78.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     sub_1800BFFD4 @ 0x1800BFFD4 (sub_1800BFFD4.c)
 *     sub_1800C01AC @ 0x1800C01AC (sub_1800C01AC.c)
 *     sub_1800C2658 @ 0x1800C2658 (sub_1800C2658.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_1800C0220(__int64 a1, __int64 a2, unsigned int a3, int a4)
{
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // rcx
  __int64 v10; // r8
  __int128 v11; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v12; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v13; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v14; // [rsp+60h] [rbp-A0h]
  unsigned int v15; // [rsp+68h] [rbp-98h] BYREF
  __int64 v16; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v17[24]; // [rsp+78h] [rbp-88h] BYREF
  _BYTE v18[528]; // [rsp+90h] [rbp-70h] BYREF

  v15 = a3;
  v11 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  LODWORD(v11) = 239;
  (*(void (__fastcall **)(_QWORD, __int64, _BYTE *, __int64))(**(_QWORD **)(a1 + 1048) + 136LL))(
    *(_QWORD *)(a1 + 1048),
    a2,
    v18,
    260LL);
  *(_QWORD *)&v12 = v18;
  DWORD1(v13) = a4;
  (*(void (__fastcall **)(_QWORD, __int64, char *))(**(_QWORD **)(a1 + 1048) + 144LL))(
    *(_QWORD *)(a1 + 1048),
    a2,
    (char *)&v11 + 4);
  (*(void (__fastcall **)(_QWORD, _QWORD, __int64, char *))(**(_QWORD **)(a1 + 1048) + 160LL))(
    *(_QWORD *)(a1 + 1048),
    0LL,
    a2,
    (char *)&v11 + 8);
  (*(void (__fastcall **)(_QWORD, __int64, __int64, char *))(**(_QWORD **)(a1 + 1048) + 160LL))(
    *(_QWORD *)(a1 + 1048),
    2LL,
    a2,
    (char *)&v13 + 8);
  (*(void (__fastcall **)(_QWORD, __int64, __int64, char *))(**(_QWORD **)(a1 + 1048) + 160LL))(
    *(_QWORD *)(a1 + 1048),
    1LL,
    a2,
    (char *)&v13 + 12);
  (*(void (__fastcall **)(_QWORD, _QWORD, __int64, char *))(**(_QWORD **)(a1 + 1048) + 216LL))(
    *(_QWORD *)(a1 + 1048),
    0LL,
    a2,
    (char *)&v12 + 12);
  if ( (WORD2(v11) & 0x8000) != 0 )
  {
    (*(void (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 912) + 648LL))(
      *(_QWORD *)(a1 + 912),
      2LL,
      2LL);
    DWORD1(v11) &= ~0x8000u;
  }
  if ( (unsigned int)sub_1800BFFD4(*(const ITEMIDLIST **)(a1 + 880), *(_QWORD *)(a1 + 848), a2) )
    DWORD1(v11) |= 0x2000000u;
  if ( (*(int (__fastcall **)(_QWORD, _QWORD, __int128 *, unsigned int *))(**(_QWORD **)(a1 + 912) + 528LL))(
         *(_QWORD *)(a1 + 912),
         v15,
         &v11,
         &v15) >= 0 )
  {
    if ( *(_DWORD *)(a1 + 1036) != 4 )
      (*(void (__fastcall **)(_QWORD, _QWORD, __int64))(**(_QWORD **)(a1 + 912) + 576LL))(
        *(_QWORD *)(a1 + 912),
        v15,
        4294967294LL);
    sub_1800C01AC(a1);
    v16 = 0LL;
    if ( (int)sub_1800C2658(a1, &v16, v7, v8) >= 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 176LL))(v16);
    if ( (qword_180705B40 & 1) != 0 )
      sub_180085790(v9, &stru_18064B740, v10, 1u, (PEVENT_DATA_DESCRIPTOR)v17);
    sub_1800056F0(&v16);
  }
}
