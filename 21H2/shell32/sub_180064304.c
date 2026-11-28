/*
 * XREFs of sub_180064304 @ 0x180064304
 * Callers:
 *     SHELL32_188 @ 0x1800642F0 (SHELL32_188.c)
 * Callees:
 *     sub_1800644C8 @ 0x1800644C8 (sub_1800644C8.c)
 */

void sub_180064304()
{
  HSZ StringHandleW; // rax
  int v1; // eax
  int v2; // ecx

  if ( !dword_1807026D8 )
  {
    word_1807026D4 = GlobalAddAtomW(L"PROGMAN");
    if ( !DdeInitializeW(&idInst, sub_18006A100, 0x14000u, 0)
      && (hsz = DdeCreateStringHandleW(idInst, L"Progman", 1200),
          hsz1 = DdeCreateStringHandleW(idInst, L"Progman", 1200),
          qword_1807026F0 = DdeCreateStringHandleW(idInst, L"*", 1200),
          qword_1807026F8 = DdeCreateStringHandleW(idInst, L"Shell", 1200),
          qword_1807026E0 = DdeCreateStringHandleW(idInst, L"AppProperties", 1200),
          StringHandleW = DdeCreateStringHandleW(idInst, L"Folders", 1200),
          qword_1807026E8 = StringHandleW,
          hsz)
      && hsz1
      && qword_1807026F0
      && qword_1807026F8
      && qword_1807026E0
      && StringHandleW
      && DdeNameService(idInst, StringHandleW, 0LL, 1u) )
    {
      v1 = sub_1800644C8();
      v2 = dword_1807026D8;
      if ( v1 )
        v2 = 1;
      dword_1807026D8 = v2;
    }
    else
    {
      v2 = dword_1807026D8;
    }
    if ( !v2 )
      sub_1804DE900();
  }
}
