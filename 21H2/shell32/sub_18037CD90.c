/*
 * XREFs of sub_18037CD90 @ 0x18037CD90
 * Callers:
 *     sub_180159920 @ 0x180159920 (sub_180159920.c)
 * Callees:
 *     sub_180015DE8 @ 0x180015DE8 (sub_180015DE8.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18037E568 @ 0x18037E568 (sub_18037E568.c)
 *     sub_180381E10 @ 0x180381E10 (sub_180381E10.c)
 */

__int64 __fastcall sub_18037CD90(__int64 a1, _WORD *a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  _QWORD *v7; // r9
  __int64 v8; // r10
  __int64 v9; // r11
  __int64 v10; // rax
  int v11; // edi
  __int64 v12; // rax
  int v13; // ecx
  __int64 v16; // [rsp+20h] [rbp-38h]
  __int64 v17; // [rsp+30h] [rbp-28h]

  *a5 = 0LL;
  if ( !(unsigned int)sub_180015DE8(a2) )
  {
    v16 = (__int64)a5;
    v13 = v9;
    return (unsigned int)sub_180381E10(v13, v16);
  }
  v10 = *v7 - 0x44468CF2886D8EEBLL;
  if ( *v7 == 0x44468CF2886D8EEBLL )
    v10 = v7[1] + 0x663042E24532FD73LL;
  if ( v10 )
  {
    v12 = *v7 - 0x414857E8BC110B6DLL;
    if ( *v7 == 0x414857E8BC110B6DLL )
      v12 = v7[1] + 0x5A0C4DA5FE6E3957LL;
    v16 = (__int64)a5;
    v13 = v9;
    if ( !v12 )
      return (unsigned int)sub_18037E568(v9, a3, v8);
    return (unsigned int)sub_180381E10(v13, v16);
  }
  v11 = sub_18037E568(v9, a3, v8);
  if ( v11 >= 0 )
  {
    v11 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64, _QWORD *))(*(_QWORD *)v17 + 24LL))(
            v17,
            0LL,
            0LL,
            a4,
            a5);
    (*(void (__fastcall **)())(*(_QWORD *)v17 + 16LL))();
  }
  return (unsigned int)v11;
}
