/*
 * XREFs of sub_18051BC80 @ 0x18051BC80
 * Callers:
 *     sub_18051A5A0 @ 0x18051A5A0 (sub_18051A5A0.c)
 *     sub_18051A920 @ 0x18051A920 (sub_18051A920.c)
 *     sub_18051C140 @ 0x18051C140 (sub_18051C140.c)
 *     sub_18051C200 @ 0x18051C200 (sub_18051C200.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18051A07C @ 0x18051A07C (sub_18051A07C.c)
 */

__int64 __fastcall sub_18051BC80(__int64 a1, int *a2, void **a3)
{
  int v6; // ecx
  int v8; // [rsp+20h] [rbp-38h]
  int v9; // [rsp+30h] [rbp-28h] BYREF

  if ( a2 )
    *a2 = -1;
  if ( a3 )
    *a3 = 0LL;
  v6 = (*(__int64 (__fastcall **)(_QWORD, __int64, int *))(**(_QWORD **)(a1 + 352) + 248LL))(
         *(_QWORD *)(a1 + 352),
         0xFFFFFFFFLL,
         &v9);
  if ( v6 >= 0 )
  {
    if ( a3 )
      v6 = sub_18051A07C(
             *(_QWORD *)(a1 + 344),
             (__int64 (__fastcall ***)(_QWORD, LPVOID, _DWORD *))((a1 + 24) & -(__int64)(a1 != 0)),
             v9,
             0LL,
             v8,
             a3);
    if ( v6 >= 0 && a2 )
      *a2 = v9;
  }
  return (unsigned int)v6;
}
