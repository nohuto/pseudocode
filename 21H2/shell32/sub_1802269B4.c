/*
 * XREFs of sub_1802269B4 @ 0x1802269B4
 * Callers:
 *     sub_1802251A0 @ 0x1802251A0 (sub_1802251A0.c)
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802269B4(__int64 a1, __int64 a2, _WORD *a3)
{
  int v5; // ebx
  __int64 v7; // [rsp+20h] [rbp-F8h] BYREF
  _DWORD v8[48]; // [rsp+30h] [rbp-E8h] BYREF

  v5 = (***(__int64 (__fastcall ****)(_QWORD, const IID *, __int64 *))(a1 + 56))(
         *(_QWORD *)(a1 + 56),
         &stru_180623CE0,
         &v7);
  if ( v5 >= 0 )
  {
    memset(&v8[2], 0, 0xB0uLL);
    v8[0] = 184;
    v8[1] = 8;
    v5 = (*(__int64 (__fastcall **)(__int64, __int64, _DWORD *))(*(_QWORD *)v7 + 32LL))(v7, a2, v8);
    if ( v5 >= 0 )
      v5 = sub_180092E30(a3, 260LL, (__int64)&v8[6]);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)v5;
}
