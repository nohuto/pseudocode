/*
 * XREFs of sub_18023CC24 @ 0x18023CC24
 * Callers:
 *     sub_1802330B4 @ 0x1802330B4 (sub_1802330B4.c)
 *     sub_1802339D4 @ 0x1802339D4 (sub_1802339D4.c)
 *     sub_180234834 @ 0x180234834 (sub_180234834.c)
 *     sub_180235010 @ 0x180235010 (sub_180235010.c)
 *     sub_180238500 @ 0x180238500 (sub_180238500.c)
 *     sub_18023B310 @ 0x18023B310 (sub_18023B310.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18023CC24(__int64 (__fastcall ***a1)(_QWORD, void *, __int64 *), __int64 a2, LONG *a3)
{
  HRESULT v5; // ebx
  __int64 v7; // [rsp+30h] [rbp-40h] BYREF
  __int64 v8; // [rsp+38h] [rbp-38h] BYREF
  __int64 v9; // [rsp+40h] [rbp-30h] BYREF
  LONG plRet; // [rsp+48h] [rbp-28h] BYREF
  PROPVARIANT propvarIn; // [rsp+50h] [rbp-20h] BYREF

  v5 = (**a1)(a1, &unk_1806517A0, &v9);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, void *, const IID *, __int64 *))(*(_QWORD *)v9 + 32LL))(
           v9,
           &unk_1806517B0,
           &stru_18061ED18,
           &v8);
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(__int64, void *, const IID *, __int64 *))(*(_QWORD *)v8 + 24LL))(
             v8,
             &unk_180677FF8,
             &stru_180620348,
             &v7);
      if ( v5 >= 0 )
      {
        v5 = (*(__int64 (__fastcall **)(__int64, __int64, PROPVARIANT *))(*(_QWORD *)v7 + 24LL))(v7, a2, &propvarIn);
        if ( v5 >= 0 )
        {
          v5 = PropVariantToInt32(&propvarIn, &plRet);
          if ( v5 >= 0 )
            *a3 = plRet;
          PropVariantClear(&propvarIn);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return (unsigned int)v5;
}
