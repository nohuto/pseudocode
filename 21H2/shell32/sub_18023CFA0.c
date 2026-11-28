/*
 * XREFs of sub_18023CFA0 @ 0x18023CFA0
 * Callers:
 *     sub_180234058 @ 0x180234058 (sub_180234058.c)
 *     sub_1803EE654 @ 0x1803EE654 (sub_1803EE654.c)
 * Callees:
 *     SHCreateItemFromIDList @ 0x18008E9A0 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18023CFA0(const ITEMIDLIST *a1, IID *a2)
{
  HRESULT v3; // ebx
  void *ppv; // [rsp+20h] [rbp-18h] BYREF

  *a2 = stru_180625EE0;
  v3 = SHCreateItemFromIDList(a1, &stru_18061F1E8, &ppv);
  if ( v3 >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(void *, __int64 *, IID *))(*(_QWORD *)ppv + 112LL))(ppv, &qword_18061E6A0, a2);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v3;
}
