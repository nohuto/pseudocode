/*
 * XREFs of sub_180441580 @ 0x180441580
 * Callers:
 *     sub_180441650 @ 0x180441650 (sub_180441650.c)
 *     sub_180441998 @ 0x180441998 (sub_180441998.c)
 *     sub_1804422B0 @ 0x1804422B0 (sub_1804422B0.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180442BEC @ 0x180442BEC (sub_180442BEC.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180441580(unsigned int a1, __int64 a2, _QWORD *a3)
{
  _DWORD *v6; // rbx
  int v7; // edi
  _DWORD *v9; // [rsp+40h] [rbp+18h] BYREF

  *a3 = 0LL;
  v6 = sub_180114470(0x18uLL);
  v9 = v6;
  if ( v6 )
  {
    *(_QWORD *)v6 = &off_1805CCD40;
    v6[2] = 0;
    v6[3] = 0;
    *((_QWORD *)v6 + 2) = 0LL;
  }
  else
  {
    v6 = 0LL;
  }
  v9 = v6;
  if ( v6 )
  {
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v6 + 8LL))(v6);
    v7 = sub_180442BEC(v6, a1, a2);
    if ( v7 >= 0 )
    {
      v9 = 0LL;
      *a3 = v6;
    }
  }
  else
  {
    v7 = -2147024882;
  }
  sub_1800056F0((__int64 *)&v9);
  return (unsigned int)v7;
}
