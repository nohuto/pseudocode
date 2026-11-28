/*
 * XREFs of sub_18056A660 @ 0x18056A660
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

LRESULT __fastcall sub_18056A660(HWND *a1, HWND a2)
{
  LRESULT result; // rax
  HWND v5; // rax
  HWND v6; // rcx
  __m128i si128; // [rsp+30h] [rbp-28h] BYREF

  if ( a2 )
  {
    if ( !a1[2] )
      result = (*((__int64 (__fastcall **)(HWND *))*a1 + 24))(a1);
  }
  else
  {
    v5 = *a1;
    si128 = _mm_load_si128((const __m128i *)&xmmword_18067D450);
    result = (*((__int64 (__fastcall **)(HWND *, _QWORD, __m128i *, _QWORD))v5 + 22))(a1, 0LL, &si128, 0LL);
  }
  v6 = a1[2];
  if ( v6 )
  {
    SetParent(v6, a2);
    return SendMessageW(a1[2], 0x425u, (WPARAM)a2, 0LL);
  }
  return result;
}
