/*
 * XREFs of ?GetSecondaryKeyCount@CGameEntry@@UAGJPAG@Z @ 0x100E7AE0
 * Callers:
 *     ?GetGameEntryFromGameConfig@CQueryKnownGameList@@UAGJPAUGameConfig@ExecutionModel@@PAPAUIGameEntry@KnownGameList@@@Z @ 0x100E72C0 (-GetGameEntryFromGameConfig@CQueryKnownGameList@@UAGJPAUGameConfig@ExecutionModel@@PAPAUIGameEnt.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

int __stdcall CGameEntry::GetSecondaryKeyCount(CGameEntry *this, unsigned __int16 *a2)
{
  unsigned int v3; // [esp+0h] [ebp-8h]
  const char *v4; // [esp+4h] [ebp-4h]
  int savedregs; // [esp+8h] [ebp+0h]
  int retaddr; // [esp+Ch] [ebp+4h]

  if ( a2 )
  {
    *a2 = *((_WORD *)this + 17);
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      1224,
      retaddr,
      (wil::details::in1diag3 *)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (void *)0x80004003,
      v3,
      v4,
      savedregs);
    return -2147467261;
  }
}
