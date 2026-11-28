/*
 * XREFs of sub_1803B72DC @ 0x1803B72DC
 * Callers:
 *     sub_1803B4E04 @ 0x1803B4E04 (sub_1803B4E04.c)
 *     sub_1803B54F4 @ 0x1803B54F4 (sub_1803B54F4.c)
 *     sub_1803B7228 @ 0x1803B7228 (sub_1803B7228.c)
 *     sub_1803B85AC @ 0x1803B85AC (sub_1803B85AC.c)
 *     sub_1803B96E8 @ 0x1803B96E8 (sub_1803B96E8.c)
 *     sub_1803B9B00 @ 0x1803B9B00 (sub_1803B9B00.c)
 *     sub_1803B9E34 @ 0x1803B9E34 (sub_1803B9E34.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803BC058 @ 0x1803BC058 (sub_1803BC058.c)
 */

void __fastcall sub_1803B72DC(int a1, __int64 *a2, __int64 a3)
{
  __int64 v3; // rax
  int v7; // r8d
  const wchar_t *v8; // rdx
  LPVOID pv; // [rsp+30h] [rbp-28h] BYREF

  v3 = *a2;
  pv = 0LL;
  if ( (*(int (__fastcall **)(__int64 *, __int64, LPVOID *))(v3 + 40))(a2, 2147844096LL, &pv) < 0 )
    (*(void (__fastcall **)(__int64 *, _QWORD, LPVOID *))(*a2 + 40))(a2, 0LL, &pv);
  if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 108) & 1) != 0 )
  {
    v8 = L"???";
    if ( pv )
      v8 = (const wchar_t *)pv;
    sub_1803BC058(*((_QWORD *)off_1806FE008 + 12), (_DWORD)v8, v7, a1, (__int64)v8, a3);
  }
  CoTaskMemFree(pv);
}
