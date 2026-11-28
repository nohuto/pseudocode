/*
 * XREFs of __imp_load__GetUserNameW@8 @ 0x6997EB27
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall load__GetUserNameW(int a1, int a2, int a3, int a4)
{
  return _tailMerge_advapi32_dll((int)&GetUserNameW, a2, a1);
}
