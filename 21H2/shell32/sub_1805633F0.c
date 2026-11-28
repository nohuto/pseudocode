/*
 * XREFs of sub_1805633F0 @ 0x1805633F0
 * Callers:
 *     sub_180561D40 @ 0x180561D40 (sub_180561D40.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18053EDE8 @ 0x18053EDE8 (sub_18053EDE8.c)
 */

__int64 __fastcall sub_1805633F0(IUnknown *a1, __int64 a2)
{
  int Site; // ebx
  void *ppv; // [rsp+20h] [rbp-18h] BYREF

  Site = IUnknown_GetSite(a1, &iid, &ppv);
  if ( Site >= 0 )
  {
    Site = sub_18053EDE8((IUnknown *)ppv, a2);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)Site;
}
