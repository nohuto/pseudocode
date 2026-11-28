/*
 * XREFs of sub_1800CF9D8 @ 0x1800CF9D8
 * Callers:
 *     sub_1800CF8EC @ 0x1800CF8EC (sub_1800CF8EC.c)
 *     sub_1800FB920 @ 0x1800FB920 (sub_1800FB920.c)
 *     sub_18042BD30 @ 0x18042BD30 (sub_18042BD30.c)
 *     sub_18042DB40 @ 0x18042DB40 (sub_18042DB40.c)
 *     sub_1804319D0 @ 0x1804319D0 (sub_1804319D0.c)
 *     sub_180433AA0 @ 0x180433AA0 (sub_180433AA0.c)
 *     sub_180433BD0 @ 0x180433BD0 (sub_180433BD0.c)
 * Callees:
 *     sub_1800CFBD4 @ 0x1800CFBD4 (sub_1800CFBD4.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800CF9D8(__int64 a1, __int64 a2, unsigned int *a3)
{
  unsigned int v5; // ebx
  int v6; // edi
  __int64 v8; // [rsp+30h] [rbp-28h] BYREF

  v5 = 0;
  v6 = sub_1800CFBD4(a1, &unk_180621C60, &v8);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, __int64, unsigned int *))(*(_QWORD *)v8 + 24LL))(v8, a2, a3);
    if ( v6 >= 0 )
    {
      if ( a3 )
        v5 = *a3;
      v6 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, __int64))(*(_QWORD *)v8 + 48LL))(v8, a2, v5, 1LL);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v6;
}
