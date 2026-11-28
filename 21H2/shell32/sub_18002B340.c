/*
 * XREFs of sub_18002B340 @ 0x18002B340
 * Callers:
 *     sub_180003460 @ 0x180003460 (sub_180003460.c)
 *     sub_18002AF2C @ 0x18002AF2C (sub_18002AF2C.c)
 *     sub_180445250 @ 0x180445250 (sub_180445250.c)
 *     sub_180512A1C @ 0x180512A1C (sub_180512A1C.c)
 *     sub_1805147C0 @ 0x1805147C0 (sub_1805147C0.c)
 *     sub_18051ED30 @ 0x18051ED30 (sub_18051ED30.c)
 * Callees:
 *     sub_18002B3B0 @ 0x18002B3B0 (sub_18002B3B0.c)
 *     sub_18002B414 @ 0x18002B414 (sub_18002B414.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180464C44 @ 0x180464C44 (sub_180464C44.c)
 *     sub_18051FD54 @ 0x18051FD54 (sub_18051FD54.c)
 */

__int64 __fastcall sub_18002B340(__int64 *a1)
{
  unsigned int v2; // ebx
  __int64 v4; // rax
  __int64 v5; // [rsp+30h] [rbp-18h] BYREF

  v2 = sub_18002B414(a1, &qword_18061E690);
  if ( v2 )
  {
    if ( (int)sub_18002B3B0(a1, &v5) >= 0 )
      return (_DWORD)v5 == 0;
  }
  else if ( (unsigned int)sub_18051FD54(a1) )
  {
    v4 = *a1;
    v2 = 0;
    v5 = 0LL;
    (*(void (__fastcall **)(__int64 *, _QWORD, void *, const IID *, __int64 *))(v4 + 24))(
      a1,
      0LL,
      &unk_18061F088,
      &stru_18061D480,
      &v5);
    if ( v5 )
    {
      v2 = sub_180464C44();
      if ( v2 )
        v2 = sub_18002B414(a1, &xmmword_1806379B0) == 0;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
  }
  else
  {
    return 1;
  }
  return v2;
}
