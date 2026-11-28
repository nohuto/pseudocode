/*
 * XREFs of sub_18049BE00 @ 0x18049BE00
 * Callers:
 *     sub_180494B20 @ 0x180494B20 (sub_180494B20.c)
 *     sub_18049B3E8 @ 0x18049B3E8 (sub_18049B3E8.c)
 * Callees:
 *     SHParseDisplayName @ 0x1800973F0 (SHParseDisplayName.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18049B234 @ 0x18049B234 (sub_18049B234.c)
 */

__int64 __fastcall sub_18049BE00(
        PCWSTR *a1,
        __int64 (__fastcall ***a2)(_QWORD, const IID *, __int64 *),
        const WCHAR *a3,
        LPITEMIDLIST *a4)
{
  int v7; // ebx
  __int64 v9; // [rsp+30h] [rbp-38h] BYREF

  v7 = (**a2)(a2, &stru_18061E778, &v9);
  if ( v7 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(__int64, const WCHAR *, _QWORD))(*(_QWORD *)v9 + 48LL))(v9, a3, 0LL);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    if ( v7 >= 0 )
    {
      v7 = sub_18049B234(a1, a3, a4);
      if ( v7 < 0 )
        return (unsigned int)SHParseDisplayName(a3, 0LL, a4, 0, 0LL);
    }
  }
  return (unsigned int)v7;
}
