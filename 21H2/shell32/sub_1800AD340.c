/*
 * XREFs of sub_1800AD340 @ 0x1800AD340
 * Callers:
 *     sub_180009AB8 @ 0x180009AB8 (sub_180009AB8.c)
 *     sub_180009C50 @ 0x180009C50 (sub_180009C50.c)
 *     sub_1800AD26C @ 0x1800AD26C (sub_1800AD26C.c)
 *     sub_180206560 @ 0x180206560 (sub_180206560.c)
 *     sub_180258408 @ 0x180258408 (sub_180258408.c)
 *     sub_180291214 @ 0x180291214 (sub_180291214.c)
 *     sub_180291274 @ 0x180291274 (sub_180291274.c)
 *     sub_1802912F4 @ 0x1802912F4 (sub_1802912F4.c)
 *     sub_1802BE7E8 @ 0x1802BE7E8 (sub_1802BE7E8.c)
 *     sub_1802BEA18 @ 0x1802BEA18 (sub_1802BEA18.c)
 *     sub_1802EC8F8 @ 0x1802EC8F8 (sub_1802EC8F8.c)
 *     sub_180379AC4 @ 0x180379AC4 (sub_180379AC4.c)
 *     sub_180379B9C @ 0x180379B9C (sub_180379B9C.c)
 *     sub_1803C6E80 @ 0x1803C6E80 (sub_1803C6E80.c)
 *     sub_1803C6F50 @ 0x1803C6F50 (sub_1803C6F50.c)
 *     sub_1803C7030 @ 0x1803C7030 (sub_1803C7030.c)
 *     sub_1803FDED0 @ 0x1803FDED0 (sub_1803FDED0.c)
 *     sub_1803FDF4C @ 0x1803FDF4C (sub_1803FDF4C.c)
 *     sub_180409190 @ 0x180409190 (sub_180409190.c)
 *     sub_180409224 @ 0x180409224 (sub_180409224.c)
 *     sub_1804092C0 @ 0x1804092C0 (sub_1804092C0.c)
 *     sub_180409350 @ 0x180409350 (sub_180409350.c)
 *     sub_180409EE8 @ 0x180409EE8 (sub_180409EE8.c)
 *     sub_18046252C @ 0x18046252C (sub_18046252C.c)
 *     sub_180540BB8 @ 0x180540BB8 (sub_180540BB8.c)
 *     sub_18057F4A8 @ 0x18057F4A8 (sub_18057F4A8.c)
 *     sub_180598194 @ 0x180598194 (sub_180598194.c)
 *     sub_1805A04F4 @ 0x1805A04F4 (sub_1805A04F4.c)
 *     sub_1805A0584 @ 0x1805A0584 (sub_1805A0584.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall sub_1800AD340(_QWORD *a1)
{
  __int64 *v1; // r14
  LPUNKNOWN v3; // rbx
  HRESULT (__stdcall *QueryInterface)(IUnknown *, const IID *const, void **); // rdi
  LPUNKNOWN ppunkMarshal; // [rsp+20h] [rbp-18h] BYREF

  ppunkMarshal = 0LL;
  v1 = a1 + 3;
  *a1 = &off_1805BF178;
  a1[3] = 0LL;
  sub_18001757C((__int64 *)&ppunkMarshal);
  if ( CoCreateFreeThreadedMarshaler(0LL, &ppunkMarshal) >= 0 )
  {
    v3 = ppunkMarshal;
    QueryInterface = ppunkMarshal->lpVtbl->QueryInterface;
    sub_18001757C(v1);
    ((void (__fastcall *)(LPUNKNOWN, void *, __int64 *))QueryInterface)(v3, &unk_18061F9B8, v1);
  }
  sub_18001757C((__int64 *)&ppunkMarshal);
  return a1;
}
