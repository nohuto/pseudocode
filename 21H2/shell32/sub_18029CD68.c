/*
 * XREFs of sub_18029CD68 @ 0x18029CD68
 * Callers:
 *     sub_18029C660 @ 0x18029C660 (sub_18029C660.c)
 *     sub_1804480EC @ 0x1804480EC (sub_1804480EC.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18029B5D0 @ 0x18029B5D0 (sub_18029B5D0.c)
 */

__int64 __fastcall sub_18029CD68(__int64 a1)
{
  unsigned int v2; // ebx
  int v3; // edi
  __int64 v5; // [rsp+20h] [rbp-38h] BYREF
  PROPVARIANT propvarIn; // [rsp+28h] [rbp-30h] BYREF

  v2 = 0;
  v3 = sub_18029B5D0();
  if ( v3
    && (*(int (__fastcall **)(__int64, const IID *, __int64 *))(*(_QWORD *)a1 + 176LL))(a1, &stru_18061F1D8, &v5) >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, void *, PROPVARIANT *))(*(_QWORD *)v5 + 40LL))(v5, &unk_1806780C0, &propvarIn) >= 0 )
    {
      v3 = PropVariantToBooleanWithDefault(&propvarIn, 1);
      PropVariantClear(&propvarIn);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  LOBYTE(v2) = v3 == 0;
  return v2;
}
