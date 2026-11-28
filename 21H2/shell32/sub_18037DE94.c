/*
 * XREFs of sub_18037DE94 @ 0x18037DE94
 * Callers:
 *     sub_18037CF20 @ 0x18037CF20 (sub_18037CF20.c)
 * Callees:
 *     sub_1800BB62C @ 0x1800BB62C (sub_1800BB62C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18037DE94(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rdx
  int v5; // ebx
  LPVOID v7; // [rsp+30h] [rbp-28h] BYREF
  __int64 v8; // [rsp+38h] [rbp-20h] BYREF

  *a2 = 0LL;
  v5 = CoCreateInstance(&stru_180625870, 0LL, 1u, &stru_180618C18, &v7);
  if ( v5 >= 0 )
  {
    v5 = sub_1800BB62C(*(LPCITEMIDLIST *)(a1 + 88), v4, (int)&stru_180620D60, &v8);
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, __int64, _QWORD))(*(_QWORD *)v7 + 24LL))(v7, 0LL, v8, 0LL);
      if ( v5 >= 0 )
        v5 = (**(__int64 (__fastcall ***)(LPVOID, const IID *, _QWORD *))v7)(v7, &stru_18061F440, a2);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)v5;
}
