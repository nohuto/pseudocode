/*
 * XREFs of sub_18055B404 @ 0x18055B404
 * Callers:
 *     sub_18055B600 @ 0x18055B600 (sub_18055B600.c)
 * Callees:
 *     sub_180077000 @ 0x180077000 (sub_180077000.c)
 *     sub_18008AEDC @ 0x18008AEDC (sub_18008AEDC.c)
 *     sub_1800DB404 @ 0x1800DB404 (sub_1800DB404.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _alloca_probe @ 0x180153BD0 (_alloca_probe.c)
 */

_BOOL8 __fastcall sub_18055B404(__int64 a1, ITEMIDLIST *a2)
{
  BOOL v3; // ebx
  ULONG_PTR ulCookie[2]; // [rsp+30h] [rbp-1498h] BYREF
  WCHAR Buffer[264]; // [rsp+40h] [rbp-1488h] BYREF
  WCHAR v7[264]; // [rsp+250h] [rbp-1278h] BYREF
  WCHAR v8[2088]; // [rsp+460h] [rbp-1068h] BYREF

  v3 = 1;
  if ( (int)sub_18008AEDC(a2, 0x8000u, v8, 0x824u, 0LL) >= 0 && (unsigned int)sub_1800DB404(v8) - 15 <= 1 )
  {
    LoadStringW(hInstance, 0x105Du, Buffer, 260);
    LoadStringW(hInstance, 0x105Eu, v7, 260);
    ulCookie[0] = 0LL;
    sub_180077000(ulCookie);
    v3 = ShellMessageBoxWrapW(hInstance, a1, v7) == 6;
    if ( ulCookie[0] )
      DeactivateActCtx(0, ulCookie[0]);
  }
  return v3;
}
