/*
 * XREFs of sub_180238684 @ 0x180238684
 * Callers:
 *     sub_180238500 @ 0x180238500 (sub_180238500.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801E46F0 @ 0x1801E46F0 (sub_1801E46F0.c)
 */

__int64 __fastcall sub_180238684(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, void *, __int64 *),
        int a3,
        __int64 a4,
        _DWORD *a5)
{
  int v9; // ebx
  unsigned int v11; // [rsp+50h] [rbp-78h] BYREF
  PROPVARIANT pvar; // [rsp+58h] [rbp-70h] BYREF
  _BYTE v13[24]; // [rsp+70h] [rbp-58h] BYREF

  if ( a5 )
    *a5 = 0;
  v9 = sub_1801E46F0(a2, (__int64)v13, &v11, (__int64)&pvar);
  if ( v9 >= 0 )
  {
    v9 = (*(__int64 (__fastcall **)(__int64, PROPVARIANT *, _BYTE *, _QWORD, __int64 (__fastcall ***)(_QWORD, void *, __int64 *), int, __int64, _DWORD *))(*(_QWORD *)a1 + 16LL))(
           a1,
           &pvar,
           v13,
           v11,
           a2,
           a3,
           a4,
           a5);
    PropVariantClear(&pvar);
  }
  return (unsigned int)v9;
}
