/*
 * XREFs of sub_180285BBC @ 0x180285BBC
 * Callers:
 *     sub_1802882B0 @ 0x1802882B0 (sub_1802882B0.c)
 * Callees:
 *     sub_180006170 @ 0x180006170 (sub_180006170.c)
 *     SHGetIDListFromObject @ 0x18008E8B0 (SHGetIDListFromObject.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180285BBC(__int64 a1, __int64 a2, LPITEMIDLIST *a3)
{
  HRESULT v4; // ebx
  IUnknown *punk; // [rsp+30h] [rbp-18h] BYREF

  *a3 = 0LL;
  punk = 0LL;
  v4 = (*(__int64 (__fastcall **)(__int64, __int64, void *, const IID *, IUnknown **))(*(_QWORD *)a1 + 24LL))(
         a1,
         a2,
         &unk_180677380,
         &riid,
         &punk);
  if ( v4 >= 0 )
    v4 = SHGetIDListFromObject(punk, a3);
  sub_180006170((__int64 *)&punk);
  return (unsigned int)v4;
}
