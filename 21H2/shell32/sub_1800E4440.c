/*
 * XREFs of sub_1800E4440 @ 0x1800E4440
 * Callers:
 *     <none>
 * Callees:
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     sub_18008B750 @ 0x18008B750 (sub_18008B750.c)
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_1800E44F4 @ 0x1800E44F4 (sub_1800E44F4.c)
 *     sub_1800E457C @ 0x1800E457C (sub_1800E457C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

__int64 __fastcall sub_1800E4440(LPVOID lpMem, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  HRESULT v5; // edi
  __int64 v6; // r8
  LPVOID v7; // rax
  void *v8; // rsi
  _BYTE v10[16]; // [rsp+30h] [rbp-28h] BYREF

  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790((__int64)lpMem, &stru_18064A9A0, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v10);
  v5 = sub_18008B750();
  if ( v5 >= 0 )
  {
    v7 = sub_1800B8AC0(0x28uLL);
    v8 = v7;
    if ( v7 )
    {
      sub_1800E457C(v7, lpMem);
      sub_18011498C(v8);
    }
    if ( !v5 )
      CoUninitialize();
  }
  if ( lpMem )
    sub_1800E44F4(lpMem);
  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790(v4, &stru_18064A440, v6, 1u, (PEVENT_DATA_DESCRIPTOR)v10);
  return 0LL;
}
