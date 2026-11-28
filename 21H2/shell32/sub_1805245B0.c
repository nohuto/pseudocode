/*
 * XREFs of sub_1805245B0 @ 0x1805245B0
 * Callers:
 *     sub_18051F218 @ 0x18051F218 (sub_18051F218.c)
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180523F14 @ 0x180523F14 (sub_180523F14.c)
 */

__int64 __fastcall sub_1805245B0(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  unsigned int v7; // edi
  LPVOID v8; // rax
  __int64 v9; // rbx

  *a4 = 0LL;
  v7 = -2147024882;
  v8 = sub_1800B8AC0(0x48uLL);
  if ( v8 )
    v9 = sub_180523F14((__int64)v8, a1, a2);
  else
    v9 = 0LL;
  if ( v9 )
  {
    v7 = (**(__int64 (__fastcall ***)(__int64, const IID *, _QWORD *))v9)(v9, &stru_18061F440, a4);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return v7;
}
