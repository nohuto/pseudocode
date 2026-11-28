/*
 * XREFs of sub_1802A99F4 @ 0x1802A99F4
 * Callers:
 *     sub_1802A9E5C @ 0x1802A9E5C (sub_1802A9E5C.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x18008E8B0 (SHGetIDListFromObject.c)
 *     sub_1800E7798 @ 0x1800E7798 (sub_1800E7798.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

LPITEMIDLIST __fastcall sub_1802A99F4(LPARAM a1, HWND *a2)
{
  IUnknown *v3; // rcx
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-18h] BYREF

  ppidl = 0LL;
  *(_QWORD *)(a1 + 80) = a2;
  if ( !(unsigned int)sub_1800E7798(hInstance, (LPCWSTR)0x43F, *a2, (DLGPROC)sub_1802A9790, a1) )
  {
    v3 = *(IUnknown **)(a1 + 48);
    if ( v3 )
      SHGetIDListFromObject(v3, &ppidl);
  }
  return ppidl;
}
