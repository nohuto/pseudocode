/*
 * XREFs of sub_1801E98A4 @ 0x1801E98A4
 * Callers:
 *     sub_1804A20F4 @ 0x1804A20F4 (sub_1804A20F4.c)
 * Callees:
 *     sub_18000C634 @ 0x18000C634 (sub_18000C634.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1801E98A4(const WCHAR *a1)
{
  unsigned int v1; // ebx
  __int64 v3; // [rsp+30h] [rbp-28h] BYREF
  void *v4; // [rsp+38h] [rbp-20h] BYREF

  v1 = 0;
  if ( (int)sub_18000C634(a1, 0, &riid, &v4) >= 0 )
  {
    if ( (*(int (__fastcall **)(void *, _QWORD, void *, const IID *, __int64 *))(*(_QWORD *)v4 + 24LL))(
           v4,
           0LL,
           &unk_180618910,
           &stru_180620E10,
           &v3) >= 0 )
    {
      LOBYTE(v1) = (*(int (__fastcall **)(__int64, __int64, const WCHAR *))(*(_QWORD *)v3 + 48LL))(
                     v3,
                     17760256LL,
                     L"NoOpenWith") >= 0;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return v1;
}
