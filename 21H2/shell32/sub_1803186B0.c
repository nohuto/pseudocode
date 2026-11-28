/*
 * XREFs of sub_1803186B0 @ 0x1803186B0
 * Callers:
 *     sub_180316FD0 @ 0x180316FD0 (sub_180316FD0.c)
 *     sub_1803171A0 @ 0x1803171A0 (sub_1803171A0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802CA1C8 @ 0x1802CA1C8 (sub_1802CA1C8.c)
 *     sub_1803187AC @ 0x1803187AC (sub_1803187AC.c)
 */

__int64 __fastcall sub_1803186B0(__int64 a1, __int64 a2)
{
  unsigned int v4; // edi
  __int64 v6; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+28h] [rbp-20h] BYREF

  v4 = 1;
  WinSqmIncrementDWORD(0LL, 2197LL, 1LL);
  if ( (int)STORAGE_SHCreateShellItemArrayFromDataObject(a2, &stru_18061F048, &v7) >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v7 + 64LL))(v7, 0LL, &v6) >= 0 )
    {
      v4 = (unsigned __int8)sub_1803187AC(v6);
      sub_1802CA1C8((__int64 *)(a1 + 40), v6);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    if ( !v4 )
      WinSqmIncrementDWORD(0LL, 2198LL, 1LL);
  }
  return v4;
}
