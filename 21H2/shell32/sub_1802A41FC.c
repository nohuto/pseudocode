/*
 * XREFs of sub_1802A41FC @ 0x1802A41FC
 * Callers:
 *     SHELL32_194 @ 0x18010DF60 (SHELL32_194.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802AEC8C @ 0x1802AEC8C (sub_1802AEC8C.c)
 */

__int64 __fastcall sub_1802A41FC(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  unsigned int v7; // ebx
  __int64 v9; // [rsp+30h] [rbp-28h] BYREF

  v7 = 0;
  if ( (int)sub_1802AEC8C(a2, a2, a3, &stru_180632948, a1) >= 0
    && (**(int (__fastcall ***)(_QWORD, const IID *, __int64 *))*a1)(*a1, &stru_180618C18, &v9) >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, _QWORD, __int64, __int64))(*(_QWORD *)v9 + 24LL))(v9, 0LL, a5, a4) < 0 )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 16LL))(*a1);
      *a1 = 0LL;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  LOBYTE(v7) = *a1 != 0LL;
  return v7;
}
