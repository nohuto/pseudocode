/*
 * XREFs of sub_18032246C @ 0x18032246C
 * Callers:
 *     sub_1803210A0 @ 0x1803210A0 (sub_1803210A0.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
bool __fastcall sub_18032246C(__int64 a1)
{
  bool v1; // bl
  void *ppvOut; // [rsp+20h] [rbp-28h] BYREF
  __int64 v4; // [rsp+28h] [rbp-20h] BYREF

  v1 = 0;
  ppvOut = 0LL;
  v4 = 0LL;
  if ( IUnknown_QueryService(*(IUnknown **)(a1 + 8), &CLSID_IFolderView, &stru_1806222B0, &ppvOut) >= 0 )
    v1 = (*(int (__fastcall **)(void *, void *, __int64 *))(*(_QWORD *)ppvOut + 40LL))(ppvOut, &unk_180634270, &v4) >= 0;
  sub_1800056F0(&v4);
  sub_1800056F0((__int64 *)&ppvOut);
  return v1;
}
