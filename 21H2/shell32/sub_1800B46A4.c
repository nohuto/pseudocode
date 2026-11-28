/*
 * XREFs of sub_1800B46A4 @ 0x1800B46A4
 * Callers:
 *     sub_180015968 @ 0x180015968 (sub_180015968.c)
 *     sub_180037D60 @ 0x180037D60 (sub_180037D60.c)
 *     sub_1800DA7A0 @ 0x1800DA7A0 (sub_1800DA7A0.c)
 *     sub_18023BAC4 @ 0x18023BAC4 (sub_18023BAC4.c)
 *     sub_180297830 @ 0x180297830 (sub_180297830.c)
 *     sub_18057A7A0 @ 0x18057A7A0 (sub_18057A7A0.c)
 * Callees:
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 */

__int64 __fastcall sub_1800B46A4(DWORD DesiredAccess, int a2, HANDLE *a3)
{
  HANDLE CurrentThread; // rax
  __int64 v7; // rcx
  __int64 result; // rax
  HANDLE CurrentProcess; // rax
  __int64 v10; // rcx
  HANDLE v11; // rax
  __int64 v12; // rcx

  *a3 = 0LL;
  CurrentThread = GetCurrentThread();
  if ( OpenThreadToken(CurrentThread, DesiredAccess, 0, a3) )
    return 0LL;
  result = sub_1800B4744(v7);
  if ( (int)result >= 0 )
    return result;
  if ( a2 && (_DWORD)result == -2147024891 )
  {
    v11 = GetCurrentThread();
    if ( OpenThreadToken(v11, DesiredAccess, 1, a3) )
      return 0LL;
    result = sub_1800B4744(v12);
  }
  if ( (_DWORD)result != -2147023888 )
    return result;
  CurrentProcess = GetCurrentProcess();
  if ( !OpenProcessToken(CurrentProcess, DesiredAccess, a3) )
    return sub_1800B4744(v10);
  return 0LL;
}
