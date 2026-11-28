/*
 * XREFs of sub_180361620 @ 0x180361620
 * Callers:
 *     <none>
 * Callees:
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     sub_18008B750 @ 0x18008B750 (sub_18008B750.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18035F77C @ 0x18035F77C (sub_18035F77C.c)
 *     sub_18035F7C4 @ 0x18035F7C4 (sub_18035F7C4.c)
 */

__int64 __fastcall sub_180361620(HLOCAL *lpMem, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  HRESULT v5; // edi
  __int64 v6; // r8
  _BYTE v8[16]; // [rsp+30h] [rbp-28h] BYREF

  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790((__int64)lpMem, &stru_18064BE40, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v8);
  v5 = sub_18008B750();
  if ( v5 >= 0 )
  {
    sub_18035F7C4((WPARAM)lpMem[2], (__int64)lpMem);
    if ( !v5 )
      CoUninitialize();
  }
  if ( lpMem )
    sub_18035F77C(lpMem);
  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790(v4, &stru_18064B260, v6, 1u, (PEVENT_DATA_DESCRIPTOR)v8);
  return 0LL;
}
