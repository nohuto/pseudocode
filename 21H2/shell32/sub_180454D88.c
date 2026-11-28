/*
 * XREFs of sub_180454D88 @ 0x180454D88
 * Callers:
 *     sub_1800BF658 @ 0x1800BF658 (sub_1800BF658.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_18004D204 @ 0x18004D204 (sub_18004D204.c)
 *     sub_18004D488 @ 0x18004D488 (sub_18004D488.c)
 *     sub_18004F2D0 @ 0x18004F2D0 (sub_18004F2D0.c)
 *     sub_1800C2C04 @ 0x1800C2C04 (sub_1800C2C04.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180451F24 @ 0x180451F24 (sub_180451F24.c)
 *     sub_180455430 @ 0x180455430 (sub_180455430.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_180454D88(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 (__fastcall ****a4)(_QWORD, const IID *, __int64 *))
{
  unsigned int v8; // eax
  unsigned int v9; // esi
  int (__fastcall ***v10)(_QWORD, const IID *, __int64 *); // [rsp+30h] [rbp-48h] BYREF
  __int128 v11; // [rsp+38h] [rbp-40h] BYREF

  *((_DWORD *)a4 + 3) = 0;
  v8 = sub_18004D488(a2, (__int64)*a4);
  v9 = v8;
  if ( v8 != -1 && (int)sub_18004D204(a2, v8, (unsigned int *)&v10) >= 0 )
  {
    (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)a3 + 160LL))(a3, (unsigned int)v10, HIDWORD(v10));
    v10 = 0LL;
    if ( (int)sub_1800C2C04(a2, v9, &v10) >= 0 )
    {
      if ( (unsigned int)sub_18004F2D0(v10, *a4) )
      {
        *((_DWORD *)a4 + 3) = 1;
      }
      else if ( (int)sub_180451F24(a1, (__int64)v10, (__int64)&v11) >= 0 )
      {
        *((_DWORD *)a4 + 3) = 1;
        sub_180455430(a4, 0LL);
        *(_OWORD *)a4 = v11;
      }
    }
    sub_1800056F0((__int64 *)&v10);
  }
}
