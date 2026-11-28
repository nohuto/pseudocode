/*
 * XREFs of sub_1805111CC @ 0x1805111CC
 * Callers:
 *     sub_18006AC24 @ 0x18006AC24 (sub_18006AC24.c)
 *     sub_1800B63C0 @ 0x1800B63C0 (sub_1800B63C0.c)
 *     sub_18050FC90 @ 0x18050FC90 (sub_18050FC90.c)
 * Callees:
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18051010C @ 0x18051010C (sub_18051010C.c)
 */

_QWORD *__fastcall sub_1805111CC(__int64 a1)
{
  _QWORD *result; // rax
  _QWORD *v2; // rbx
  __int64 v3; // rcx
  __int64 v4; // r8
  LPVOID ppv; // [rsp+30h] [rbp-28h] BYREF
  _BYTE v6[16]; // [rsp+38h] [rbp-20h] BYREF

  result = sub_18051010C(a1);
  v2 = result;
  if ( result )
  {
    if ( CoCreateInstance(&stru_180620918, 0LL, 1u, &stru_180620928, &ppv) >= 0 )
    {
      if ( (*(int (__fastcall **)(LPVOID, _QWORD *, void *, _QWORD, int))(*(_QWORD *)ppv + 24LL))(
             ppv,
             v2,
             &unk_180672F08,
             0LL,
             0x10000000) >= 0
        && (qword_180705B40 & 1) != 0 )
      {
        sub_180085790(v3, &stru_18064B960, v4, 1u, (PEVENT_DATA_DESCRIPTOR)v6);
      }
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    return (_QWORD *)(*(__int64 (__fastcall **)(_QWORD *))(*v2 + 16LL))(v2);
  }
  return result;
}
