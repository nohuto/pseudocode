/*
 * XREFs of sub_1803EEB30 @ 0x1803EEB30
 * Callers:
 *     sub_1803F0CD0 @ 0x1803F0CD0 (sub_1803F0CD0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803EEB30(__int64 a1, _QWORD *a2)
{
  unsigned int v2; // ebx
  __int64 v3; // r10
  LONG v4; // eax
  PROPVARIANT pvar; // [rsp+30h] [rbp-28h] BYREF

  *a2 = 0LL;
  v2 = -2147418113;
  v3 = *(_QWORD *)(a1 + 40);
  if ( v3 )
  {
    v4 = *(_DWORD *)(a1 + 192);
    memset(&pvar, 0, sizeof(pvar));
    if ( v4 )
    {
      pvar.lVal = v4;
      pvar.vt = 19;
    }
    v2 = (*(__int64 (__fastcall **)(__int64, PROPVARIANT *, _QWORD, _QWORD *))(*(_QWORD *)v3 + 176LL))(
           v3,
           &pvar,
           *(unsigned int *)(a1 + 184),
           a2);
    PropVariantClear(&pvar);
  }
  return v2;
}
