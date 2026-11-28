/*
 * XREFs of sub_180237B90 @ 0x180237B90
 * Callers:
 *     sub_180237B54 @ 0x180237B54 (sub_180237B54.c)
 * Callees:
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180237B90(__int64 a1, unsigned int a2, _QWORD *a3)
{
  __int64 v6; // rcx
  HRESULT v7; // ebx
  __int64 v8; // r8
  LPVOID ppv; // [rsp+30h] [rbp-38h] BYREF
  _BYTE v11[16]; // [rsp+38h] [rbp-30h] BYREF

  *a3 = 0LL;
  if ( (qword_180705B40 & 0x10000000) != 0 )
    sub_180085790(a1, &stru_18064B850, (__int64)a3, 1u, (PEVENT_DATA_DESCRIPTOR)v11);
  v7 = CoCreateInstance(&stru_180627B10, 0LL, 1u, &stru_180651910, &ppv);
  if ( v7 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(LPVOID, __int64, _QWORD, const IID *, _QWORD *))(*(_QWORD *)ppv + 24LL))(
           ppv,
           a1,
           a2,
           &stru_180619E58,
           a3);
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  if ( (qword_180705B40 & 0x10000000) != 0 )
    sub_180085790(v6, &stru_18064B7D0, v8, 1u, (PEVENT_DATA_DESCRIPTOR)v11);
  return (unsigned int)v7;
}
