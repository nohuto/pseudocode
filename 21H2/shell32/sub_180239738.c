/*
 * XREFs of sub_180239738 @ 0x180239738
 * Callers:
 *     sub_1802354D4 @ 0x1802354D4 (sub_1802354D4.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801E46F0 @ 0x1801E46F0 (sub_1801E46F0.c)
 */

__int64 __fastcall sub_180239738(
        __int64 (__fastcall ***a1)(_QWORD, void *, __int64 *),
        __int64 (__fastcall ***a2)(_QWORD, void *, __int64 *),
        __int64 a3)
{
  unsigned int v5; // ebx
  __int64 v6; // rax
  int v8; // [rsp+20h] [rbp-29h] BYREF
  int v9; // [rsp+24h] [rbp-25h] BYREF
  _QWORD v10[2]; // [rsp+28h] [rbp-21h] BYREF
  int v11; // [rsp+38h] [rbp-11h]
  _QWORD v12[2]; // [rsp+40h] [rbp-9h] BYREF
  int v13; // [rsp+50h] [rbp+7h]
  PROPVARIANT propvar2; // [rsp+58h] [rbp+Fh] BYREF
  PROPVARIANT propvar1; // [rsp+70h] [rbp+27h] BYREF

  v5 = 0;
  if ( (int)sub_1801E46F0(a1, (__int64)v10, &v9, (__int64)&propvar1) >= 0 )
  {
    if ( (int)sub_1801E46F0(a2, (__int64)v12, &v8, (__int64)&propvar2) >= 0 )
    {
      if ( v11 == v13 )
      {
        v6 = v10[0] - v12[0];
        if ( v10[0] == v12[0] )
          v6 = v10[1] - v12[1];
        if ( !v6 )
        {
          v5 = 1;
          if ( (!a3 || (*(unsigned int (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)a3 + 56LL))(a3, v10))
            && (v9 != v8 || PropVariantCompareEx(&propvar1, &propvar2, PVCU_DEFAULT, 0)) )
          {
            v5 = 0;
          }
        }
      }
      PropVariantClear(&propvar2);
    }
    PropVariantClear(&propvar1);
  }
  return v5;
}
