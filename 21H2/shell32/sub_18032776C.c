/*
 * XREFs of sub_18032776C @ 0x18032776C
 * Callers:
 *     sub_180323864 @ 0x180323864 (sub_180323864.c)
 *     sub_180323EF8 @ 0x180323EF8 (sub_180323EF8.c)
 * Callees:
 *     sub_18005AE94 @ 0x18005AE94 (sub_18005AE94.c)
 */

bool sub_18032776C()
{
  char v0; // bl
  LANGID ThreadUILanguage; // ax

  v0 = 0;
  ThreadUILanguage = GetThreadUILanguage();
  if ( ThreadUILanguage )
    return (unsigned int)sub_18005AE94(ThreadUILanguage) != 0;
  return v0;
}
