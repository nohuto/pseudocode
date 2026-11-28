/*
 * XREFs of ?GetVersion5Header@CQueryKnownGameList@@UAGJPAUCookedKGLHeaderV5@KnownGameList@@@Z @ 0x10125710
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

int __stdcall CQueryKnownGameList::GetVersion5Header(
        CQueryKnownGameList *this,
        struct KnownGameList::CookedKGLHeaderV5 *a2)
{
  int v3; // esi
  int v4; // edx
  unsigned int v5; // [esp+0h] [ebp-8h]
  const char *v6; // [esp+4h] [ebp-4h]
  int savedregs; // [esp+8h] [ebp+0h]
  int retaddr; // [esp+Ch] [ebp+4h]

  if ( a2 )
  {
    if ( *((_DWORD *)this + 6) >= 5u )
    {
      qmemcpy(a2, (char *)this + 20, 0x2C4u);
      return 0;
    }
    v3 = -2147024883;
    v4 = 631;
  }
  else
  {
    v3 = -2147467261;
    v4 = 629;
  }
  wil::details::in1diag3::Return_Hr(
    v4,
    retaddr,
    (wil::details::in1diag3 *)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
    (void *)v3,
    v5,
    v6,
    savedregs);
  return v3;
}
