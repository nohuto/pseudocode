/*
 * XREFs of sub_180224DA4 @ 0x180224DA4
 * Callers:
 *     sub_180208900 @ 0x180208900 (sub_180208900.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18020ECC4 @ 0x18020ECC4 (sub_18020ECC4.c)
 */

_BOOL8 __fastcall sub_180224DA4(__int64 a1)
{
  BOOL v2; // ebx
  __int64 v3; // rax
  __int64 v5; // [rsp+30h] [rbp-38h] BYREF
  _BYTE v6[16]; // [rsp+38h] [rbp-30h] BYREF
  __int64 v7; // [rsp+48h] [rbp-20h]
  __int64 v8; // [rsp+50h] [rbp-18h]

  v2 = 0;
  if ( sub_18020ECC4(a1) )
  {
    v2 = 1;
    if ( (*(int (__fastcall **)(__int64, _QWORD, void *, void *, __int64 *))(*(_QWORD *)a1 + 24LL))(
           a1,
           0LL,
           &unk_18061F3F0,
           &unk_180620D28,
           &v5) >= 0 )
    {
      if ( (*(int (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v5 + 24LL))(v5, v6) >= 0 )
      {
        v3 = 0x45695B7A82BA0782LL - v7;
        if ( v7 == 0x45695B7A82BA0782LL )
          v3 = 0xCC085F0883ECD7B5uLL - v8;
        v2 = v3 != 0;
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
  }
  return v2;
}
