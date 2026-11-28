/*
 * XREFs of sub_180537060 @ 0x180537060
 * Callers:
 *     sub_18037CF20 @ 0x18037CF20 (sub_18037CF20.c)
 *     sub_1804555BC @ 0x1804555BC (sub_1804555BC.c)
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180534A2C @ 0x180534A2C (sub_180534A2C.c)
 *     sub_180535940 @ 0x180535940 (sub_180535940.c)
 */

__int64 __fastcall sub_180537060(_QWORD *a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  LPVOID v7; // rax
  __int64 v8; // rbx
  int v9; // edi

  *a4 = 0LL;
  v7 = sub_180114470(0xD8uLL);
  if ( v7 )
    v8 = sub_180534A2C((__int64)v7);
  else
    v8 = 0LL;
  if ( v8 )
  {
    v9 = sub_180535940(v8, a1);
    if ( v9 >= 0 )
      v9 = (**(__int64 (__fastcall ***)(__int64, __int64, _QWORD *))v8)(v8, a3, a4);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v9;
}
