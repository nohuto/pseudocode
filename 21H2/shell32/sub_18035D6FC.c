/*
 * XREFs of sub_18035D6FC @ 0x18035D6FC
 * Callers:
 *     sub_18035D908 @ 0x18035D908 (sub_18035D908.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18035D6FC(__int64 a1, GUID *a2)
{
  HRESULT v3; // ebx
  __int64 v5; // [rsp+20h] [rbp-38h] BYREF
  PROPVARIANT propvar; // [rsp+28h] [rbp-30h] BYREF

  *a2 = stru_180625EE0;
  v3 = (*(__int64 (__fastcall **)(__int64, const IID *, __int64 *))(*(_QWORD *)a1 + 192LL))(a1, &stru_180620348, &v5);
  if ( v3 >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, PROPVARIANT *))(*(_QWORD *)v5 + 24LL))(
           v5,
           L"clsid",
           &propvar);
    if ( v3 >= 0 )
    {
      v3 = PropVariantToGUID(&propvar, a2);
      PropVariantClear(&propvar);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return (unsigned int)v3;
}
