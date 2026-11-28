/*
 * XREFs of sub_18047AA10 @ 0x18047AA10
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180479B80 @ 0x180479B80 (sub_180479B80.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18047AA10(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v7; // eax
  unsigned int v8; // ebx
  int v9; // edx
  __int64 v10; // rcx
  __int64 v12; // [rsp+30h] [rbp-38h] BYREF
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+0h]

  v12 = 0LL;
  v7 = sub_180479B80((__int64 (__fastcall ****)(_QWORD, const IID *, __int64 *))(a1 + 32), &v12);
  v8 = v7;
  if ( v7 < 0 )
  {
    v9 = 73;
LABEL_5:
    sub_1800D1940((int)retaddr, v9, (int)"shell\\shell32\\netfldrp_ui.h", v7);
    goto LABEL_7;
  }
  v7 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64))(*(_QWORD *)v12 + 136LL))(v12, a2, a3, a4);
  v8 = v7;
  if ( v7 < 0 )
  {
    v9 = 74;
    goto LABEL_5;
  }
  v8 = 0;
LABEL_7:
  v10 = v12;
  if ( v12 )
  {
    v12 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return v8;
}
