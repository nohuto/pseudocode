/*
 * XREFs of sub_180314FF0 @ 0x180314FF0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803154C0 @ 0x1803154C0 (sub_1803154C0.c)
 */

__int64 __fastcall sub_180314FF0(__int64 a1, __int64 a2, PWSTR *a3)
{
  int v5; // ebx
  __int64 v6; // rcx
  HRESULT v7; // eax
  PROPVARIANT propvar; // [rsp+30h] [rbp-28h] BYREF

  *a3 = 0LL;
  v5 = sub_1803154C0(a1, a2, &propvar);
  if ( v5 >= 0 )
  {
    v6 = *(_QWORD *)(a1 + 88);
    if ( v6 )
      v7 = (*(__int64 (__fastcall **)(__int64, PROPVARIANT *, _QWORD, PWSTR *))(*(_QWORD *)v6 + 176LL))(
             v6,
             &propvar,
             *(unsigned int *)(a1 + 140),
             a3);
    else
      v7 = PropVariantToStringAlloc(&propvar, a3);
    v5 = v7;
    PropVariantClear(&propvar);
  }
  return (unsigned int)v5;
}
