/*
 * XREFs of sub_1804DE900 @ 0x1804DE900
 * Callers:
 *     SHELL32_188 @ 0x1800642F0 (SHELL32_188.c)
 *     sub_180064304 @ 0x180064304 (sub_180064304.c)
 * Callees:
 *     sub_1804DC98C @ 0x1804DC98C (sub_1804DC98C.c)
 */

void sub_1804DE900()
{
  if ( idInst )
  {
    sub_1804DC98C();
    DdeNameService(idInst, qword_1807026E8, 0LL, 2u);
    if ( hsz )
      DdeFreeStringHandle(idInst, hsz);
    if ( hsz1 )
      DdeFreeStringHandle(idInst, hsz1);
    if ( qword_1807026F0 )
      DdeFreeStringHandle(idInst, qword_1807026F0);
    if ( qword_1807026F8 )
      DdeFreeStringHandle(idInst, qword_1807026F8);
    if ( qword_1807026E0 )
      DdeFreeStringHandle(idInst, qword_1807026E0);
    if ( qword_1807026E8 )
      DdeFreeStringHandle(idInst, qword_1807026E8);
    DdeUninitialize(idInst);
    idInst = 0;
  }
  if ( word_1807026D4 )
    word_1807026D4 = GlobalDeleteAtom(word_1807026D4);
  dword_1807026D8 = 0;
}
