/*
 * XREFs of sub_1804E1E90 @ 0x1804E1E90
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180086AE0 @ 0x180086AE0 (sub_180086AE0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1804E1FB8 @ 0x1804E1FB8 (sub_1804E1FB8.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804E1E90(__int64 a1, __int64 a2, char **a3)
{
  __int64 v5; // rdx
  __int64 v6; // rcx
  unsigned __int64 v7; // r9
  int v8; // ebx
  __int64 v10; // [rsp+20h] [rbp-258h]
  __int64 v11[2]; // [rsp+30h] [rbp-248h] BYREF
  WCHAR v12[264]; // [rsp+40h] [rbp-238h] BYREF

  v11[0] = 0LL;
  if ( (***(int (__fastcall ****)(_QWORD, const IID *, __int64 *))(a1 + 16))(*(_QWORD *)(a1 + 16), &stru_18061F1E8, v11) < 0 )
    goto LABEL_6;
  if ( (int)sub_1804E1FB8(v11[0], v12) < 0 )
    goto LABEL_6;
  v7 = -1LL;
  do
    ++v7;
  while ( v12[v7] );
  v8 = sub_180086AE0(v6, v5, v12, v7, v10, a3);
  if ( v8 < 0 )
LABEL_6:
    v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, char **))(**(_QWORD **)(a1 + 16) + 40LL))(
           *(_QWORD *)(a1 + 16),
           0LL,
           a3);
  sub_1800056F0(v11);
  return (unsigned int)v8;
}
