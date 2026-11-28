/*
 * XREFs of sub_18054D378 @ 0x18054D378
 * Callers:
 *     sub_18054D850 @ 0x18054D850 (sub_18054D850.c)
 *     sub_18054D9D0 @ 0x18054D9D0 (sub_18054D9D0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18054D378(__int64 a1, unsigned int a2, BSTR *a3)
{
  BSTR v6; // rax
  _BYTE v7[272]; // [rsp+30h] [rbp-128h] BYREF

  if ( !a3 )
    return 2147942487LL;
  *a3 = 0LL;
  if ( (*(int (__fastcall **)(_QWORD, _QWORD, _QWORD, _BYTE *))(**(_QWORD **)(*(_QWORD *)(a1 + 88) + 104LL) + 88LL))(
         *(_QWORD *)(*(_QWORD *)(a1 + 88) + 104LL),
         *(_QWORD *)(a1 + 96),
         a2,
         v7) >= 0 )
    return SHCORE_144(v7, *(_QWORD *)(a1 + 96), a3);
  v6 = SysAllocString(&pszStart);
  *a3 = v6;
  return v6 != 0LL ? 1 : -2147024882;
}
