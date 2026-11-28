/*
 * XREFs of sub_1803B31C4 @ 0x1803B31C4
 * Callers:
 *     sub_180389834 @ 0x180389834 (sub_180389834.c)
 * Callees:
 *     sub_180086AE0 @ 0x180086AE0 (sub_180086AE0.c)
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180363778 @ 0x180363778 (sub_180363778.c)
 *     sub_1805870DC @ 0x1805870DC (sub_1805870DC.c)
 */

__int64 __fastcall sub_1803B31C4(char **a1)
{
  signed int v2; // ebx
  __int64 v3; // rdx
  __int64 v4; // rcx
  unsigned __int64 v5; // r9
  __int64 v7; // [rsp+20h] [rbp-248h]
  HLOCAL hMem[2]; // [rsp+30h] [rbp-238h] BYREF
  WCHAR Buffer[264]; // [rsp+40h] [rbp-228h] BYREF

  *a1 = 0LL;
  if ( (int)sub_180363778(hMem) < 0 || (v2 = sub_1805870DC((LPCWCH)hMem[0]), LocalFree(hMem[0]), v2 < 0) )
  {
    LODWORD(hMem[0]) = 257;
    if ( GetUserNameW(Buffer, (LPDWORD)hMem) || (v2 = sub_1800B4744(), v2 >= 0) )
    {
      v5 = -1LL;
      do
        ++v5;
      while ( Buffer[v5] );
      return (unsigned int)sub_180086AE0(v4, v3, Buffer, v5, v7, a1);
    }
  }
  return (unsigned int)v2;
}
