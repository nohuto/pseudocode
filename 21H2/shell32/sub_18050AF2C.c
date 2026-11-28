/*
 * XREFs of sub_18050AF2C @ 0x18050AF2C
 * Callers:
 *     sub_1804FF5AC @ 0x1804FF5AC (sub_1804FF5AC.c)
 *     sub_18050AADC @ 0x18050AADC (sub_18050AADC.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1804E4F80 @ 0x1804E4F80 (sub_1804E4F80.c)
 */

__int64 __fastcall sub_18050AF2C(__int64 *a1)
{
  int v2; // ebx
  __int64 v3; // rcx
  void (*v4)(void); // rax
  void *v6; // [rsp+30h] [rbp-238h] BYREF
  int v7; // [rsp+38h] [rbp-230h] BYREF
  _BYTE v8[528]; // [rsp+40h] [rbp-228h] BYREF

  v2 = 0;
  v3 = *a1;
  if ( v3 )
  {
    v4 = *(void (**)(void))(*(_QWORD *)v3 + 8LL);
LABEL_7:
    v4();
    return (unsigned int)v2;
  }
  v2 = sub_1804E4F80(0LL, &stru_180671248, &v6);
  if ( v2 >= 0 )
  {
    v7 = 260;
    if ( (*(int (__fastcall **)(void *, _BYTE *, int *, __int64))(*(_QWORD *)v6 + 48LL))(v6, v8, &v7, 10LL) >= 0 )
      (*(void (__fastcall **)(void *, _BYTE *, __int64))(*(_QWORD *)v6 + 40LL))(v6, v8, 4LL);
    v2 = (**(__int64 (__fastcall ***)(void *, void *, __int64 *))v6)(v6, &unk_180671238, a1);
    v4 = *(void (**)(void))(*(_QWORD *)v6 + 16LL);
    goto LABEL_7;
  }
  return (unsigned int)v2;
}
