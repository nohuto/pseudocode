/*
 * XREFs of sub_180065778 @ 0x180065778
 * Callers:
 *     ShellExecuteExW @ 0x1800AA8C0 (ShellExecuteExW.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_1802000BC @ 0x1802000BC (sub_1802000BC.c)
 */

__int64 __fastcall sub_180065778(volatile signed __int32 **a1)
{
  volatile signed __int32 *v2; // rcx
  __int64 result; // rax
  volatile signed __int32 *v4; // rdi

  v2 = *a1;
  if ( v2 )
  {
    result = (unsigned int)_InterlockedExchangeAdd(v2, 0xFFFFFFFF);
    if ( (_DWORD)result == 1 )
    {
      v4 = *a1;
      if ( *a1 )
      {
        sub_1802000BC(v4 + 2);
        result = sub_18011498C((LPVOID)v4);
      }
    }
    *a1 = 0LL;
  }
  return result;
}
