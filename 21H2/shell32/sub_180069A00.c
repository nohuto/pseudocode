/*
 * XREFs of sub_180069A00 @ 0x180069A00
 * Callers:
 *     sub_180069E90 @ 0x180069E90 (sub_180069E90.c)
 *     sub_180075C10 @ 0x180075C10 (sub_180075C10.c)
 *     sub_1800763C8 @ 0x1800763C8 (sub_1800763C8.c)
 * Callees:
 *     SHGetSetSettings @ 0x1800CBC80 (SHGetSetSettings.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180069A00(__int64 a1)
{
  unsigned int v1; // edi
  __int64 v3; // r8
  int v4; // eax
  struct $D321FDA48A4D82B6F6ABB6499405B63E v6; // [rsp+30h] [rbp-38h] BYREF

  v1 = 0;
  if ( (*(_DWORD *)(a1 + 1032) & 0x8000) != 0 )
  {
    v3 = 72LL;
  }
  else
  {
    SHGetSetSettings(&v6, 0x80u, 0);
    if ( (*(_BYTE *)&v6 & 0x20) == 0 )
      v1 = 72;
    v3 = v1;
  }
  v4 = *(_DWORD *)(a1 + 1032);
  if ( (v4 & 0x4040000) != 0 )
  {
    v3 = (unsigned int)v3 | 0x100004;
  }
  else if ( (v4 & 0x8000000) != 0 )
  {
    v3 = v3 & 0xF7FFFFF3 | 0x8000004;
  }
  return (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, _QWORD))(**(_QWORD **)(a1 + 912) + 648LL))(
           *(_QWORD *)(a1 + 912),
           135266508LL,
           v3,
           0LL);
}
