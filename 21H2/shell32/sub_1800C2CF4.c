/*
 * XREFs of sub_1800C2CF4 @ 0x1800C2CF4
 * Callers:
 *     sub_1800C2B80 @ 0x1800C2B80 (sub_1800C2B80.c)
 *     sub_1800C2C04 @ 0x1800C2C04 (sub_1800C2C04.c)
 *     sub_1800D43E0 @ 0x1800D43E0 (sub_1800D43E0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1800C2CF4(__int64 a1)
{
  unsigned int v1; // ebx
  __int64 v3; // rax
  __int64 v4; // [rsp+30h] [rbp-38h] BYREF
  _QWORD v5[2]; // [rsp+38h] [rbp-30h] BYREF
  int v6; // [rsp+48h] [rbp-20h]

  v1 = 0;
  if ( a1 )
  {
    v4 = 0LL;
    if ( (*(int (__fastcall **)(__int64, _QWORD *, void *, __int64 *))(*(_QWORD *)a1 + 56LL))(
           a1,
           v5,
           &unk_1806210F0,
           &v4) < 0 )
      goto LABEL_3;
    if ( v6 )
      goto LABEL_11;
    v3 = v5[0];
    if ( !v5[0] )
      v3 = v5[1];
    if ( v3 )
LABEL_11:
      v1 = 1;
    else
LABEL_3:
      v1 = 0;
    if ( v4 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return v1;
}
