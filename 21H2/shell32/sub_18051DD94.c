/*
 * XREFs of sub_18051DD94 @ 0x18051DD94
 * Callers:
 *     sub_18051B39C @ 0x18051B39C (sub_18051B39C.c)
 * Callees:
 *     sub_180081AB4 @ 0x180081AB4 (sub_180081AB4.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180519D54 @ 0x180519D54 (sub_180519D54.c)
 */

__int64 __fastcall sub_18051DD94(_QWORD *a1, __int64 a2, int a3, int a4)
{
  int v7; // ebx
  int v8; // edi
  unsigned int v9; // ebx
  __int64 v10; // rax
  LPVOID pv; // [rsp+40h] [rbp-30h] BYREF
  __int64 (__fastcall ***v13)(_QWORD, void *, __int64 *); // [rsp+48h] [rbp-28h] BYREF
  __int64 v14; // [rsp+50h] [rbp-20h] BYREF
  unsigned int v15; // [rsp+58h] [rbp-18h] BYREF

  v7 = 0;
  v8 = sub_180519D54(a1[43], a1[44], ((_DWORD)a1 + 24) & (unsigned int)-(a1 != 0LL), a2, &v13, 0LL, &v15);
  if ( !v8 )
  {
    v8 = sub_180081AB4(v13, (__int64)&stru_18061F0F8, &v14, &pv);
    if ( v8 >= 0 )
    {
      if ( a4 )
      {
        LOBYTE(v7) = a3 == 1;
        v9 = v15 | (v7 + 1);
      }
      else
      {
        LOBYTE(v7) = a3 == 0;
        v9 = v15 & (v7 + 1);
      }
      v10 = a1[3];
      v15 = v9;
      v8 = (*(__int64 (__fastcall **)(_QWORD *, LPVOID, _QWORD))(v10 + 8))(a1 + 3, pv, v9);
      CoTaskMemFree(pv);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    }
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, void *, __int64 *)))(*v13)[2])(v13);
  }
  return (unsigned int)v8;
}
