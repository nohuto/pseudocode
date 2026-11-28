/*
 * XREFs of ?_ClearTime@@YGXPAXW4SHTIME_FLAGS@@@Z @ 0x69A21E76
 * Callers:
 *     __ConvertTimeHelper@16 @ 0x69A23BEC (__ConvertTimeHelper@16.c)
 * Callees:
 *     <none>
 */

int __fastcall _ClearTime(_DWORD *a1, unsigned __int8 a2)
{
  int result; // eax

  result = a2 - 1;
  if ( a2 == 1 )
    goto LABEL_7;
  if ( a2 == 2 )
  {
    result = 0;
    *a1 = 0;
    a1[1] = 0;
    a1[2] = 0;
    a1[3] = 0;
    return result;
  }
  result = a2 - 3;
  if ( a2 == 3 )
  {
LABEL_7:
    *a1 = 0;
    a1[1] = 0;
  }
  else
  {
    result = a2 - 4;
    if ( a2 == 4 )
      memset(a1, 0, 0x28u);
  }
  return result;
}
