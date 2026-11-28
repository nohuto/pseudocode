/*
 * XREFs of sub_180265D28 @ 0x180265D28
 * Callers:
 *     sub_180265D28 @ 0x180265D28 (sub_180265D28.c)
 *     sub_180266464 @ 0x180266464 (sub_180266464.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801E46F0 @ 0x1801E46F0 (sub_1801E46F0.c)
 *     sub_180231F84 @ 0x180231F84 (sub_180231F84.c)
 *     sub_180265D28 @ 0x180265D28 (sub_180265D28.c)
 */

__int64 __fastcall sub_180265D28(__int64 (__fastcall ***a1)(_QWORD, void *, __int64 *), const PROPVARIANT *a2)
{
  unsigned int v4; // ebx
  __int64 v6; // [rsp+20h] [rbp-48h] BYREF
  __int64 v7; // [rsp+28h] [rbp-40h] BYREF
  int v8; // [rsp+30h] [rbp-38h] BYREF
  PROPVARIANT propvar1; // [rsp+38h] [rbp-30h] BYREF

  v4 = 0;
  if ( ((int (__fastcall *)(__int64 (__fastcall ***)(_QWORD, void *, __int64 *), int *))(*a1)[8])(a1, &v8) >= 0
    && v8 >= 0 )
  {
    if ( v8 <= 2 )
    {
      if ( (int)(*a1)[9](a1, (void *)&stru_180634818, &v7) >= 0 )
      {
        do
        {
          if ( (unsigned int)sub_180231F84(v7, &v6) )
            break;
          v4 = sub_180265D28(v6, a2);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
        }
        while ( !v4 );
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      }
    }
    else if ( v8 == 3 && (int)sub_1801E46F0(a1, 0LL, 0LL, (__int64)&propvar1) >= 0 )
    {
      LOBYTE(v4) = PropVariantCompareEx(&propvar1, a2, PVCU_DEFAULT, 0) == 0;
      PropVariantClear(&propvar1);
    }
  }
  return v4;
}
