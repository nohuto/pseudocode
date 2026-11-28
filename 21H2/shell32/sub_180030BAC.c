/*
 * XREFs of sub_180030BAC @ 0x180030BAC
 * Callers:
 *     sub_1800179A0 @ 0x1800179A0 (sub_1800179A0.c)
 *     sub_180030AE4 @ 0x180030AE4 (sub_180030AE4.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

_BOOL8 __fastcall sub_180030BAC(__int64 a1)
{
  BOOL v1; // ebx
  __int64 v3; // rax
  __int64 v4; // [rsp+30h] [rbp-38h] BYREF
  _BYTE v5[16]; // [rsp+38h] [rbp-30h] BYREF
  __int64 v6; // [rsp+48h] [rbp-20h]
  __int64 v7; // [rsp+50h] [rbp-18h]

  v1 = 1;
  if ( (*(int (__fastcall **)(__int64, _QWORD, void *, void *, __int64 *))(*(_QWORD *)a1 + 24LL))(
         a1,
         0LL,
         &unk_18061F3F0,
         &unk_180620D28,
         &v4) >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v4 + 24LL))(v4, v5) >= 0 )
    {
      v3 = 0x45695B7A82BA0782LL - v6;
      if ( v6 == 0x45695B7A82BA0782LL )
        v3 = 0xCC085F0883ECD7B5uLL - v7;
      v1 = v3 == 0;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return v1;
}
