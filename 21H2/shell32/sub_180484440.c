/*
 * XREFs of sub_180484440 @ 0x180484440
 * Callers:
 *     sub_18030E51C @ 0x18030E51C (sub_18030E51C.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_18000F18C @ 0x18000F18C (sub_18000F18C.c)
 *     sub_18000F2BC @ 0x18000F2BC (sub_18000F2BC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802B4088 @ 0x1802B4088 (sub_1802B4088.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180484440(WCHAR *psz)
{
  __int64 v2; // rdx
  unsigned int v3; // ebx
  __int64 v4; // r8
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rax
  unsigned int v9; // [rsp+40h] [rbp-28h] BYREF
  int v10; // [rsp+44h] [rbp-24h] BYREF
  __int64 v11; // [rsp+48h] [rbp-20h] BYREF

  v3 = sub_18000F2BC(psz, 3);
  if ( !v3 )
  {
    v11 = 0LL;
    if ( (int)sub_1802B4088(psz, v2, v4, &v11) < 0
      || (v10 = 4,
          (*(int (__fastcall **)(__int64, _QWORD, _QWORD, const wchar_t *, unsigned int *, int *))(*(_QWORD *)v11 + 48LL))(
            v11,
            0LL,
            v3 + 6,
            L"ThumbnailCutoff",
            &v9,
            &v10) < 0)
      || v9 > 4
      || (v7 = Global_WindowsStorage_Untyped_rgshil(v6, v5), (v3 = *(_DWORD *)(v7 + 8LL * v9 + 48)) == 0) )
    {
      v3 = 20;
    }
    sub_18000F18C(psz, 3, v3);
    sub_1800056F0(&v11);
  }
  return v3;
}
