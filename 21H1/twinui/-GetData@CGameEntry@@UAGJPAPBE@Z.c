/*
 * XREFs of ?GetData@CGameEntry@@UAGJPAPBE@Z @ 0x100E7D20
 * Callers:
 *     ?RuntimeClassInitialize@CGameEntry@@QAEJPAUIGameEntry@KnownGameList@@@Z @ 0x100E7C56 (-RuntimeClassInitialize@CGameEntry@@QAEJPAUIGameEntry@KnownGameList@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

int __stdcall CGameEntry::GetData(CGameEntry *this, const unsigned __int8 **a2)
{
  unsigned int v3; // [esp+0h] [ebp-8h]
  const char *v4; // [esp+4h] [ebp-4h]
  int savedregs; // [esp+8h] [ebp+0h]
  int retaddr; // [esp+Ch] [ebp+4h]

  if ( a2 )
  {
    *a2 = (const unsigned __int8 *)*((_DWORD *)this + 4);
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      1285,
      retaddr,
      (wil::details::in1diag3 *)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (void *)0x80004003,
      v3,
      v4,
      savedregs);
    return -2147467261;
  }
}
