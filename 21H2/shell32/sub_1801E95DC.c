/*
 * XREFs of sub_1801E95DC @ 0x1801E95DC
 * Callers:
 *     SHOpenWithDialog @ 0x1801EAE10 (SHOpenWithDialog.c)
 *     sub_1802AFC90 @ 0x1802AFC90 (sub_1802AFC90.c)
 * Callees:
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1801DE18C @ 0x1801DE18C (sub_1801DE18C.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1801E95DC(LPWSTR lpImageFileName)
{
  DWORD CurrentProcessId; // eax
  char *v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  char *v8; // rbx
  unsigned int v9; // edi
  signed int v10; // eax
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  *lpImageFileName = 0;
  CurrentProcessId = GetCurrentProcessId();
  v3 = (char *)OpenProcess(0x410u, 0, CurrentProcessId);
  v8 = v3;
  if ( v3 )
  {
    if ( K32GetProcessImageFileNameW(v3, lpImageFileName, 0x104u) || (v10 = sub_1800B4744(), v9 = v10, v10 >= 0) )
      v9 = 0;
    else
      sub_1800D1940((int)retaddr, 314, (int)"onecoreuap\\internal\\shell\\inc\\private\\OpenWithTelemetry.h", v10);
  }
  else
  {
    v9 = sub_1801DE18C(v5, v4, v6, v7);
  }
  if ( (unsigned __int64)(v8 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v8);
  return v9;
}
