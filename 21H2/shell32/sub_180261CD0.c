/*
 * XREFs of sub_180261CD0 @ 0x180261CD0
 * Callers:
 *     sub_180265130 @ 0x180265130 (sub_180265130.c)
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180260984 @ 0x180260984 (sub_180260984.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180261CD0(__int64 a1, _OWORD *a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  unsigned int v9; // edi
  LPVOID v10; // rax
  __int64 v11; // rbx

  *a5 = 0LL;
  v9 = -2147024882;
  v10 = sub_180114470(0xA0uLL);
  if ( v10 )
    v11 = sub_180260984((__int64)v10, a1, a2, a3);
  else
    v11 = 0LL;
  if ( v11 )
  {
    v9 = (**(__int64 (__fastcall ***)(__int64, __int64, _QWORD *))v11)(v11, a4, a5);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return v9;
}
