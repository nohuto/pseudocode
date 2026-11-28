/*
 * XREFs of sub_1803EA9BC @ 0x1803EA9BC
 * Callers:
 *     sub_1803EA8B0 @ 0x1803EA8B0 (sub_1803EA8B0.c)
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803EA9BC(const PROPERTYKEY *a1, _WORD *a2, unsigned int a3)
{
  int v5; // ebx
  LPVOID pv; // [rsp+20h] [rbp-38h] BYREF
  void *ppv; // [rsp+28h] [rbp-30h] BYREF

  *a2 = 0;
  v5 = PSGetPropertyDescription(a1, &stru_180620708, &ppv);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(void *, LPVOID *))(*(_QWORD *)ppv + 48LL))(ppv, &pv);
    if ( v5 >= 0 )
    {
      v5 = sub_180092E30(a2, a3, (__int64)pv);
      CoTaskMemFree(pv);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v5;
}
