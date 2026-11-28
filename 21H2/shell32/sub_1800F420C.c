/*
 * XREFs of sub_1800F420C @ 0x1800F420C
 * Callers:
 *     sub_1800F4920 @ 0x1800F4920 (sub_1800F4920.c)
 *     sub_18035FB80 @ 0x18035FB80 (sub_18035FB80.c)
 * Callees:
 *     <none>
 */

__int64 sub_1800F420C()
{
  __int64 result; // rax

  result = (unsigned int)dword_180700ACC;
  if ( dword_180700ACC == 2 )
  {
    result = SHCORE_123(
               L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Band\\Address",
               L"UseShellParsing",
               1LL);
    dword_180700ACC = result;
  }
  return result;
}
