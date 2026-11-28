/*
 * XREFs of sub_1804530D4 @ 0x1804530D4
 * Callers:
 *     sub_1800C1AD0 @ 0x1800C1AD0 (sub_1800C1AD0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804530D4(__int64 a1, __int64 a2, PWSTR *a3)
{
  void *v4; // r8
  HRESULT v5; // ebx
  __int64 v7; // [rsp+30h] [rbp-38h] BYREF
  PROPVARIANT propvar; // [rsp+38h] [rbp-30h] BYREF

  *a3 = 0LL;
  v4 = &unk_1806390F0;
  if ( (*(_DWORD *)(a1 + 1032) & 0x2000000) == 0 )
    v4 = &unk_180639120;
  v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, PROPVARIANT *, __int64 *))(*(_QWORD *)a2 + 24LL))(
         a2,
         0LL,
         v4,
         &propvar,
         &v7);
  if ( v5 >= 0 )
  {
    v5 = PropVariantToStringAlloc(&propvar, a3);
    PropVariantClear(&propvar);
  }
  return (unsigned int)v5;
}
