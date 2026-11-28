/*
 * XREFs of ??6?$basic_string_stream@$0EAA@@detail@bond@@QAEAAV012@I@Z @ 0x10299769
 * Callers:
 *     ?EofException@InputBuffer@bond@@IBEXI@Z @ 0x1029A531 (-EofException@InputBuffer@bond@@IBEXI@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??6?$basic_string_stream@$0EAA@@detail@bond@@QAEAAV012@PBD@Z @ 0x102997BD (--6-$basic_string_stream@$0EAA@@detail@bond@@QAEAAV012@PBD@Z.c)
 */

int __stdcall bond::detail::basic_string_stream<1024>::operator<<(int a1)
{
  char Buffer[256]; // [esp+4h] [ebp-104h] BYREF

  Buffer[0] = 0;
  _sprintf(Buffer, "%u", a1);
  return bond::detail::basic_string_stream<1024>::operator<<(Buffer);
}
