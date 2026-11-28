/*
 * XREFs of BaseDllFreeResourceId @ 0x180050510
 * Callers:
 *     EnumResourceNamesInternal @ 0x18004EC6C (EnumResourceNamesInternal.c)
 *     FindResourceExW @ 0x180050190 (FindResourceExW.c)
 *     EnumResourceLanguagesInternal @ 0x18008D0CC (EnumResourceLanguagesInternal.c)
 *     EnumResourceLanguagesExA @ 0x180120AB0 (EnumResourceLanguagesExA.c)
 *     EnumResourceNamesExA @ 0x180120B80 (EnumResourceNamesExA.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall BaseDllFreeResourceId(char *a1)
{
  BOOLEAN result; // al

  result = (unsigned __int8)a1;
  if ( (unsigned __int64)(a1 - 0x10000) <= 0xFFFFFFFFFFFEFFFEuLL )
    return RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, a1);
  return result;
}
