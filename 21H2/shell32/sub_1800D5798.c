/*
 * XREFs of sub_1800D5798 @ 0x1800D5798
 * Callers:
 *     sub_1800CB020 @ 0x1800CB020 (sub_1800CB020.c)
 *     sub_1802DD568 @ 0x1802DD568 (sub_1802DD568.c)
 *     sub_1802DE50C @ 0x1802DE50C (sub_1802DE50C.c)
 *     sub_1802DEF04 @ 0x1802DEF04 (sub_1802DEF04.c)
 *     sub_18047F2E0 @ 0x18047F2E0 (sub_18047F2E0.c)
 * Callees:
 *     SHBindToObject @ 0x180090AC0 (SHBindToObject.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800D5798(
        LPCITEMIDLIST pidl,
        __int64 (__fastcall ***a2)(_QWORD, const IID *, void **),
        __int64 a3)
{
  HRESULT v4; // eax
  unsigned int v5; // ebx
  void *ppv; // [rsp+30h] [rbp-18h] BYREF

  *(_OWORD *)a3 = *(_OWORD *)&xmmword_180622258;
  *(_DWORD *)(a3 + 16) = 0;
  if ( a2 )
    v4 = (**a2)(a2, &stru_180622598, &ppv);
  else
    v4 = SHBindToObject(0LL, pidl, 0LL, &stru_180622598, &ppv);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)ppv + 200LL))(ppv, a3);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return v5;
}
