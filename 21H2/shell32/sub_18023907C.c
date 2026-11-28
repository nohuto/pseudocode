/*
 * XREFs of sub_18023907C @ 0x18023907C
 * Callers:
 *     sub_18023340C @ 0x18023340C (sub_18023340C.c)
 *     sub_180235938 @ 0x180235938 (sub_180235938.c)
 *     sub_180238A80 @ 0x180238A80 (sub_180238A80.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18023907C(__int64 a1)
{
  __int64 result; // rax

  result = *(unsigned int *)(a1 + 96);
  if ( !(_DWORD)result )
  {
    result = (unsigned __int16)GetKeyboardLayout(0);
    *(_DWORD *)(a1 + 96) = (unsigned __int16)result;
  }
  return result;
}
