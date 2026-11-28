/*
 * XREFs of ?GetCommonHeader@CQueryKnownGameList@@UAGJPAUCookedKGLHeaderCommon@KnownGameList@@@Z @ 0x100E4E10
 * Callers:
 *     ?ScanKGLForFSECompat@IsGameManager@@AAEJXZ @ 0x100E59B0 (-ScanKGLForFSECompat@IsGameManager@@AAEJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

int __stdcall CQueryKnownGameList::GetCommonHeader(
        CQueryKnownGameList *this,
        struct KnownGameList::CookedKGLHeaderCommon *a2)
{
  int result; // eax
  unsigned int v3; // [esp+0h] [ebp-8h]
  const char *v4; // [esp+4h] [ebp-4h]
  int savedregs; // [esp+8h] [ebp+0h]
  int retaddr; // [esp+Ch] [ebp+4h]

  if ( a2 )
  {
    result = 0;
    qmemcpy(a2, (char *)this + 20, 0x18u);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      536,
      retaddr,
      (wil::details::in1diag3 *)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (void *)0x80004003,
      v3,
      v4,
      savedregs);
    return -2147467261;
  }
  return result;
}
