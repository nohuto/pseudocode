/*
 * XREFs of sub_180249440 @ 0x180249440
 * Callers:
 *     sub_180249254 @ 0x180249254 (sub_180249254.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180579160 @ 0x180579160 (sub_180579160.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall sub_180249440(const WCHAR *a1, __int64 a2, __int64 a3)
{
  signed int v5; // ebx
  HANDLE CurrentProcess; // rax
  char *v7; // rcx
  unsigned int v9; // [rsp+30h] [rbp-30h]
  __int64 v10; // [rsp+38h] [rbp-28h] BYREF
  HANDLE TokenHandle; // [rsp+40h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-18h]

  pv = 0LL;
  v5 = sub_180579160(a1);
  if ( v5 >= 0 )
  {
    TokenHandle = 0LL;
    CurrentProcess = GetCurrentProcess();
    if ( OpenProcessToken(CurrentProcess, 8u, &TokenHandle) || (v5 = sub_1800B4744(), v5 >= 0) )
    {
      v10 = 0LL;
      sub_18001757C(&v10);
      v5 = urlmon_504(a2, pv, v9, sub_180248790, TokenHandle, &v10);
      if ( v5 >= 0 )
        v5 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v10 + 56LL))(v10, a3);
      sub_18001757C(&v10);
    }
    v7 = (char *)TokenHandle;
    TokenHandle = 0LL;
    if ( (unsigned __int64)(v7 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v7);
  }
  CoTaskMemFree(pv);
  return (unsigned int)v5;
}
