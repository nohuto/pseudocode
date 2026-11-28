/*
 * XREFs of sub_18051A7E0 @ 0x18051A7E0
 * Callers:
 *     sub_18051B6E4 @ 0x18051B6E4 (sub_18051B6E4.c)
 *     sub_18051BF44 @ 0x18051BF44 (sub_18051BF44.c)
 *     sub_18051C200 @ 0x18051C200 (sub_18051C200.c)
 *     sub_18051D330 @ 0x18051D330 (sub_18051D330.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18051B39C @ 0x18051B39C (sub_18051B39C.c)
 *     sub_18051CA64 @ 0x18051CA64 (sub_18051CA64.c)
 *     sub_18052305C @ 0x18052305C (sub_18052305C.c)
 *     sub_180523094 @ 0x180523094 (sub_180523094.c)
 *     sub_180523C58 @ 0x180523C58 (sub_180523C58.c)
 */

__int64 __fastcall sub_18051A7E0(_DWORD *a1, __int64 a2, unsigned int a3, int a4)
{
  int v8; // eax
  int v9; // r9d
  int v10; // ebx
  unsigned int v11; // eax
  __int64 v12; // rax
  __int64 v13; // rax
  int v15; // [rsp+20h] [rbp-268h]
  void *pData; // [rsp+30h] [rbp-258h]
  _BYTE v17[528]; // [rsp+40h] [rbp-248h] BYREF

  v8 = (*(__int64 (__fastcall **)(_DWORD *))(*(_QWORD *)a1 + 128LL))(a1);
  v10 = sub_180523C58(v8, a2, a3, v9);
  if ( v10 >= 0 )
  {
    v11 = sub_180523094(pData);
    v10 = v11;
    if ( a4
      && (int)(v11 + 0x80000000) >= 0
      && v11 != -2147023673
      && (int)sub_18051CA64(0x80000000LL, a2, a3, v11, v17) >= 0 )
    {
      v12 = (*(__int64 (__fastcall **)(_DWORD *))(*(_QWORD *)a1 + 128LL))(a1);
      v15 = 48;
      ShellMessageBoxWrapW(hInstance, v12, v17);
    }
    sub_18052305C();
    if ( v10 >= 0 )
    {
      v10 = sub_18051B39C(a1, a2, a3, 0LL, v15);
      if ( v10 >= 0 )
      {
        v13 = *(_QWORD *)a1;
        a1[10] = 1;
        (*(void (__fastcall **)(_DWORD *))(v13 + 48))(a1);
      }
    }
  }
  return (unsigned int)v10;
}
