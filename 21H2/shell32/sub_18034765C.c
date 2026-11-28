/*
 * XREFs of sub_18034765C @ 0x18034765C
 * Callers:
 *     sub_180347CA0 @ 0x180347CA0 (sub_180347CA0.c)
 * Callees:
 *     sub_1800CFBD4 @ 0x1800CFBD4 (sub_1800CFBD4.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180347704 @ 0x180347704 (sub_180347704.c)
 */

__int64 __fastcall sub_18034765C(__int64 a1)
{
  int v2; // ebx
  __int64 v3; // rcx
  __int64 v5; // [rsp+20h] [rbp-28h] BYREF
  __int64 v6; // [rsp+28h] [rbp-20h] BYREF

  v2 = sub_1800CFBD4(*(_DWORD *)(a1 + 4), (__int64)&stru_18061E378, &v6);
  if ( v2 >= 0 )
  {
    v2 = sub_1800CFBD4(*(_DWORD *)(a1 + 8), (__int64)&riid, &v5);
    if ( v2 >= 0 )
    {
      v2 = sub_180347704(v3, v6, v5);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return (unsigned int)v2;
}
