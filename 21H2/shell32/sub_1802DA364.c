/*
 * XREFs of sub_1802DA364 @ 0x1802DA364
 * Callers:
 *     SHELL32_212 @ 0x1801FE360 (SHELL32_212.c)
 *     SHOpenPropSheetW @ 0x1802DAAE0 (SHOpenPropSheetW.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180532234 @ 0x180532234 (sub_180532234.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1802DA364(_DWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v8; // edi
  unsigned int i; // ebx
  int v10; // ebp
  int v11; // eax
  unsigned int v12; // eax
  __int64 v14; // [rsp+30h] [rbp-58h] BYREF
  __int64 v15; // [rsp+38h] [rbp-50h] BYREF

  v8 = -1;
  for ( i = 0; (signed int)i < *a1; ++i )
  {
    v14 = 0LL;
    if ( !(unsigned int)sub_180532234(a1, i, a3, &stru_180632948, &v14) )
    {
      v15 = 0LL;
      if ( (**(int (__fastcall ***)(__int64, const IID *, __int64 *))v14)(v14, &stru_180618C18, &v15) >= 0
        && (*(int (__fastcall **)(__int64, _QWORD, __int64, __int64))(*(_QWORD *)v15 + 24LL))(v15, 0LL, a4, a2) >= 0 )
      {
        v10 = *(_DWORD *)(a3 + 40);
        v11 = (*(__int64 (__fastcall **)(__int64, __int64 (__fastcall *)(__int64, __int64), __int64))(*(_QWORD *)v14 + 24LL))(
                v14,
                sub_1802DA170,
                a3);
        if ( v11 >= 1 )
        {
          v12 = (__int16)v11 - 1;
          if ( v12 < *(_DWORD *)(a3 + 40) - v10 )
            v8 = v12 + v10;
        }
      }
      sub_1800056F0(&v15);
    }
    if ( v14 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  }
  return v8;
}
