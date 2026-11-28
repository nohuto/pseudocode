/*
 * XREFs of SHELL32_SuspendUndo @ 0x180069630
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SHELL32_SuspendUndo(int a1)
{
  __int64 result; // rax

  if ( a1 )
    result = (unsigned int)(dword_180702698 + 1);
  else
    result = (unsigned int)(dword_180702698 - 1);
  if ( (int)result < 0 )
    result = 0LL;
  dword_180702698 = result;
  return result;
}
