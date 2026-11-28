/*
 * XREFs of sub_18047F168 @ 0x18047F168
 * Callers:
 *     sub_18047F4E8 @ 0x18047F4E8 (sub_18047F4E8.c)
 *     sub_18047F58C @ 0x18047F58C (sub_18047F58C.c)
 *     sub_180482D48 @ 0x180482D48 (sub_180482D48.c)
 * Callees:
 *     sub_18002BDEC @ 0x18002BDEC (sub_18002BDEC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802B45C8 @ 0x1802B45C8 (sub_1802B45C8.c)
 *     sub_1802B4624 @ 0x1802B4624 (sub_1802B4624.c)
 */

__int64 __fastcall sub_18047F168(__int64 a1, void **a2)
{
  int v4; // ebx
  int v5; // edi
  void *v7; // [rsp+20h] [rbp-38h] BYREF
  __int64 v8; // [rsp+28h] [rbp-30h] BYREF
  _BYTE v9[8]; // [rsp+30h] [rbp-28h] BYREF

  if ( (**(int (__fastcall ***)(__int64, void *, __int64 *))a1)(a1, &unk_180635650, &v8) >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, void **))(*(_QWORD *)v8 + 24LL))(v8, &v7);
    if ( v4 >= 0 )
      *a2 = v7;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    if ( v4 >= 0 )
      return (unsigned int)v4;
  }
  v4 = (*(__int64 (__fastcall **)(__int64, void **))(*(_QWORD *)a1 + 24LL))(a1, &v7);
  if ( v4 < 0 )
  {
LABEL_15:
    sub_18002BDEC(a2);
    return (unsigned int)v4;
  }
  if ( !sub_1802B4624(a2, (int)v7) )
  {
    v4 = -2147024882;
    goto LABEL_15;
  }
  v4 = 0;
  v5 = 0;
  do
  {
    if ( v5 >= (int)v7 )
      break;
    v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, _BYTE *))(*(_QWORD *)a1 + 32LL))(a1, (unsigned int)v5, v9);
    if ( v4 >= 0 )
      v4 = sub_1802B45C8((__int64 *)a2, v9, 0LL);
    ++v5;
  }
  while ( v4 >= 0 );
  if ( v4 < 0 )
    goto LABEL_15;
  return (unsigned int)v4;
}
