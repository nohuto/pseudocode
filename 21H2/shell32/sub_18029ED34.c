/*
 * XREFs of sub_18029ED34 @ 0x18029ED34
 * Callers:
 *     sub_1800E979C @ 0x1800E979C (sub_1800E979C.c)
 * Callees:
 *     <none>
 */

HWND __fastcall sub_18029ED34(HWND a1)
{
  HWND result; // rax
  HWND v3; // rbx

  result = GetFocus();
  while ( 1 )
  {
    v3 = result;
    result = GetParent(result);
    if ( result == a1 )
      break;
    if ( !result )
      return result;
  }
  return v3;
}
