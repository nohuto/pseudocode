/*
 * XREFs of sub_180255240 @ 0x180255240
 * Callers:
 *     sub_1802539C0 @ 0x1802539C0 (sub_1802539C0.c)
 * Callees:
 *     sub_18004B508 @ 0x18004B508 (sub_18004B508.c)
 *     SHRestricted @ 0x180097710 (SHRestricted.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802148F4 @ 0x1802148F4 (sub_1802148F4.c)
 */

__int64 __fastcall sub_180255240(__int64 a1, const ITEMIDLIST *a2, const WCHAR *a3, __int64 a4)
{
  int v8; // edi
  int v9; // eax
  __int64 v11; // [rsp+20h] [rbp-E0h] BYREF
  _QWORD v12[14]; // [rsp+30h] [rbp-D0h] BYREF
  CHAR pszDst[272]; // [rsp+A0h] [rbp-60h] BYREF

  v8 = -2147024891;
  if ( !SHRestricted(REST_NOVIEWCONTEXTMENU) )
  {
    v8 = sub_18004B508(a2, a1, (__int64)&stru_18061F440, &v11);
    if ( v8 >= 0 )
    {
      memset(v12, 0, 0x68uLL);
      LODWORD(v12[0]) = 104;
      v12[2] = "properties";
      v12[8] = L"properties";
      v9 = HIDWORD(v12[0]) | 0x20000000;
      v12[1] = a1;
      LODWORD(v12[5]) = 1;
      HIDWORD(v12[0]) |= 0x20000000u;
      v12[12] = a4;
      if ( a3 )
      {
        v12[9] = a3;
        SHUnicodeToAnsi(a3, pszDst, 260);
        v12[3] = pszDst;
        v9 = HIDWORD(v12[0]);
      }
      HIDWORD(v12[0]) = v9 | 0x4000;
      sub_1802148F4((_DWORD *)v12 + 1);
      v8 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v11 + 32LL))(v11, v12);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    }
  }
  return (unsigned int)v8;
}
