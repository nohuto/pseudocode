/*
 * XREFs of sub_18044A6F0 @ 0x18044A6F0
 * Callers:
 *     sub_18044A990 @ 0x18044A990 (sub_18044A990.c)
 * Callees:
 *     sub_180048740 @ 0x180048740 (sub_180048740.c)
 *     sub_18008AEDC @ 0x18008AEDC (sub_18008AEDC.c)
 *     sub_1800AB7BC @ 0x1800AB7BC (sub_1800AB7BC.c)
 *     sub_1800FEBF8 @ 0x1800FEBF8 (sub_1800FEBF8.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1805314A0 @ 0x1805314A0 (sub_1805314A0.c)
 */

__int64 __fastcall sub_18044A6F0(__int64 a1, ITEMIDLIST *a2)
{
  unsigned int v4; // edi
  unsigned int DriveNumberW; // eax
  __int64 v6; // rbx
  __int64 v8[2]; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR String[264]; // [rsp+40h] [rbp-C0h] BYREF
  _WORD v10[264]; // [rsp+250h] [rbp+150h] BYREF

  LODWORD(v8[0]) = 1611661312;
  v4 = 1;
  if ( (int)sub_18008AEDC(a2, 0x8000u, String, 0x104u, (int *)v8) >= 0
    && (v8[0] & 0x60100000) == 0x60000000
    && lstrlenW(String) < 4
    && GetDriveTypeW(String) == 5 )
  {
    DriveNumberW = PathGetDriveNumberW(String);
    if ( (int)sub_1800FEBF8(DriveNumberW, v8) >= 0 )
    {
      v6 = v8[0];
      if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v8[0] + 432LL))(v8[0]) )
      {
        sub_18008AEDC(a2, 0, v10, 0x104u, 0LL);
        v8[0] = 0LL;
        sub_180048740(v8, String);
        sub_1805314A0(a1, v10, v8[0], a2);
        v4 = 0;
      }
      sub_1800AB7BC(v6);
    }
  }
  return v4;
}
