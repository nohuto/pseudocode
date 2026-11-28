/*
 * XREFs of sub_180359870 @ 0x180359870
 * Callers:
 *     <none>
 * Callees:
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     sub_18010E75C @ 0x18010E75C (sub_18010E75C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180359F0C @ 0x180359F0C (sub_180359F0C.c)
 *     sub_18035B8F8 @ 0x18035B8F8 (sub_18035B8F8.c)
 *     sub_18057D460 @ 0x18057D460 (sub_18057D460.c)
 *     sub_18057D5DC @ 0x18057D5DC (sub_18057D5DC.c)
 */

__int64 __fastcall sub_180359870(__int64 a1, unsigned int (__fastcall *a2)(__int64, __int64), __int64 a3)
{
  __int64 v6; // rcx
  int v7; // edi
  __int64 v8; // r8
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rsi
  _QWORD v13[14]; // [rsp+30h] [rbp-59h] BYREF
  _DWORD v14[2]; // [rsp+A0h] [rbp+17h] BYREF
  _QWORD v15[2]; // [rsp+A8h] [rbp+1Fh] BYREF

  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790(a1, &stru_18064A3D0, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v15);
  *(_DWORD *)(a1 + 36) = 1;
  v7 = sub_18035B8F8(a1 - 8);
  if ( v7 >= 0 )
  {
    v14[0] = 8;
    v14[1] = 49152;
    sub_18010E75C((__int64)v14);
    memset(v13, 0, 0x68uLL);
    v13[1] = hInstance;
    v13[5] = sub_18035C810;
    v13[7] = sub_18035C7D0;
    v13[0] = 0x8000000068LL;
    v13[2] = 16816LL;
    v13[6] = a1 - 8;
    v9 = sub_18057D460(v13);
    v11 = v9;
    if ( v9 )
    {
      if ( a2(v9, a3) )
        v7 = 0;
      else
        sub_18057D5DC(v11);
    }
    if ( *(_DWORD *)(a1 + 92) && *(_DWORD *)(a1 + 64) == 1 && (int)sub_180359F0C(*(_QWORD *)(a1 + 56), v10, v15) >= 0 )
    {
      (*(void (__fastcall **)(_QWORD, unsigned int (__fastcall *)(__int64, __int64), __int64))(*(_QWORD *)v15[0] + 24LL))(
        v15[0],
        a2,
        a3);
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v15[0] + 16LL))(v15[0]);
    }
  }
  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790(v6, &stru_18064A6A0, v8, 1u, (PEVENT_DATA_DESCRIPTOR)v15);
  return (unsigned int)v7;
}
