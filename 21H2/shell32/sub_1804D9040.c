/*
 * XREFs of sub_1804D9040 @ 0x1804D9040
 * Callers:
 *     sub_1800A8ADC @ 0x1800A8ADC (sub_1800A8ADC.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

bool sub_1804D9040()
{
  HMODULE Library; // rax
  FARPROC WldpCheckRetailConfiguration; // rax
  int v3; // [rsp+30h] [rbp-28h] BYREF
  _BYTE v4[4]; // [rsp+34h] [rbp-24h] BYREF
  _BYTE v5[8]; // [rsp+38h] [rbp-20h] BYREF

  Library = qword_1807026C8;
  v3 = 1;
  if ( (qword_1807026C8 || (Library = LoadLibraryExW(L"WLDP.DLL", 0LL, 0x800u), (qword_1807026C8 = Library) != 0LL))
    && (WldpCheckRetailConfiguration = GetProcAddress(Library, "WldpCheckRetailConfiguration")) != 0LL )
  {
    ((void (__fastcall *)(__int64, int *, _BYTE *, _BYTE *))WldpCheckRetailConfiguration)(5LL, &v3, v5, v4);
  }
  else
  {
    GetLastError();
  }
  return v3 == 1;
}
