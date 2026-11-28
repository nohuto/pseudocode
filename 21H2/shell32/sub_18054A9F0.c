/*
 * XREFs of sub_18054A9F0 @ 0x18054A9F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180112FEC @ 0x180112FEC (sub_180112FEC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18054B380 @ 0x18054B380 (sub_18054B380.c)
 */

__int64 __fastcall sub_18054A9F0(
        __int64 a1,
        unsigned int a2,
        _QWORD *a3,
        unsigned int a4,
        unsigned __int16 a5,
        __int64 a6,
        VARIANTARG *a7,
        __int64 a8,
        __int64 a9)
{
  unsigned int v11; // ebx
  __int64 v14; // [rsp+50h] [rbp-48h] BYREF

  if ( a2 == -5500 )
  {
    if ( (int)sub_18054B380(a1, &v14) >= 0 && v14 )
    {
      v11 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD *, _QWORD, unsigned __int16, __int64, VARIANTARG *, __int64, __int64))(*(_QWORD *)v14 + 48LL))(
              v14,
              4294961796LL,
              a3,
              a4,
              a5,
              a6,
              a7,
              a8,
              a9);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
      return v11;
    }
    return (unsigned int)-2147352573;
  }
  if ( a2 == -525 )
    return (unsigned int)-2147352573;
  return (unsigned int)sub_180112FEC(a1 + 64, a2, a3, a4, a5, a6, a7, a8, a9);
}
