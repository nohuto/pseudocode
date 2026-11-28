/*
 * XREFs of sub_180283F30 @ 0x180283F30
 * Callers:
 *     <none>
 * Callees:
 *     sub_18028487C @ 0x18028487C (sub_18028487C.c)
 */

__int64 __fastcall sub_180283F30(int a1, int a2, int a3, _DWORD *a4)
{
  __int64 result; // rax

  result = sub_18028487C(a1, a2, a3, (_DWORD)a4);
  if ( (int)result >= 0 && *a4 == 1 )
    *a4 = 2;
  return result;
}
