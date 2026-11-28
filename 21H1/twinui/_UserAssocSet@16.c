/*
 * XREFs of _UserAssocSet@16 @ 0x103BF2A1
 * Callers:
 *     _SetDefaultAssociation@16 @ 0x103BEAFB (_SetDefaultAssociation@16.c)
 *     _SetDefaultAssociationForAssocHandler@12 @ 0x103BF0EA (_SetDefaultAssociationForAssocHandler@12.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?SetUserAssoc@@YGJW4UASET@@PBG1W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x103BE318 (-SetUserAssoc@@YGJW4UASET@@PBG1W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 */

void *__fastcall UserAssocSet(char *a1, WCHAR *a2, int a3, int a4)
{
  void *v4; // eax
  void *v5; // esi
  unsigned int v7; // [esp+0h] [ebp-8h]
  const char *v8; // [esp+4h] [ebp-4h]
  int savedregs; // [esp+8h] [ebp+0h]
  int retaddr; // [esp+Ch] [ebp+4h]

  v4 = (void *)SetUserAssoc((int)a1, a2, a3, a4);
  v5 = v4;
  if ( (int)v4 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    195,
    retaddr,
    (wil::details::in1diag3 *)"onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp",
    v4,
    v7,
    v8,
    savedregs);
  return v5;
}
