/*
 * XREFs of sub_18051B6E4 @ 0x18051B6E4
 * Callers:
 *     sub_18051A678 @ 0x18051A678 (sub_18051A678.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18051A07C @ 0x18051A07C (sub_18051A07C.c)
 *     sub_18051A7E0 @ 0x18051A7E0 (sub_18051A7E0.c)
 */

__int64 __fastcall sub_18051B6E4(__int64 a1, unsigned int a2)
{
  BOOL v4; // esi
  unsigned int v5; // ebx
  __int64 result; // rax
  int v7; // ebp
  int v8; // [rsp+20h] [rbp-58h]
  void *ppv; // [rsp+30h] [rbp-48h] BYREF
  unsigned int v10; // [rsp+38h] [rbp-40h] BYREF

  v4 = 0;
  v5 = 0;
  result = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**(_QWORD **)(a1 + 344) + 120LL))(
             *(_QWORD *)(a1 + 344),
             &v10);
  if ( (int)result >= 0 )
  {
    do
    {
      if ( v4 || v5 >= v10 )
        break;
      result = sub_18051A07C(
                 *(_QWORD *)(a1 + 344),
                 (__int64 (__fastcall ***)(_QWORD, LPVOID, _DWORD *))((a1 + 24) & -(__int64)(a1 != 0)),
                 v5,
                 0LL,
                 v8,
                 &ppv);
      v7 = result;
      if ( (int)result >= 0 )
      {
        v4 = (int)sub_18051A7E0((_DWORD *)a1, (__int64)ppv, a2, 0) >= 0;
        result = (*(__int64 (**)(void))(*(_QWORD *)ppv + 16LL))();
      }
      ++v5;
    }
    while ( v7 >= 0 );
  }
  return result;
}
