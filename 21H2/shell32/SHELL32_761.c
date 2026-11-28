/*
 * XREFs of SHELL32_761 @ 0x1802A3B70
 * Callers:
 *     <none>
 * Callees:
 *     sub_18007BA50 @ 0x18007BA50 (sub_18007BA50.c)
 *     sub_18009A370 @ 0x18009A370 (sub_18009A370.c)
 *     sub_1802A11C8 @ 0x1802A11C8 (sub_1802A11C8.c)
 */

__int64 __fastcall SHELL32_761(__int64 a1)
{
  __int64 result; // rax
  LPVOID lpMem; // [rsp+38h] [rbp+10h] BYREF

  result = sub_18009A370(0LL, &lpMem);
  if ( (int)result >= 0 )
  {
    sub_1802A11C8((HWND *)lpMem, a1);
    return sub_18007BA50((volatile signed __int32 *)lpMem);
  }
  return result;
}
