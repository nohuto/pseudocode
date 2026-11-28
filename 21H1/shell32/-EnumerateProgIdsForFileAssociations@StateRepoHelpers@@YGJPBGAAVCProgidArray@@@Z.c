/*
 * XREFs of ?EnumerateProgIdsForFileAssociations@StateRepoHelpers@@YGJPBGAAVCProgidArray@@@Z @ 0x698E3E8D
 * Callers:
 *     ?EnumerateCapableFileHandlers@CProgidArray@@QAEXPBG@Z @ 0x698E3D19 (-EnumerateCapableFileHandlers@CProgidArray@@QAEXPBG@Z.c)
 *     ?_MapExtensionToUserDefault@CAssocProgidElement@@IAEJXZ @ 0x699266C4 (-_MapExtensionToUserDefault@CAssocProgidElement@@IAEJXZ.c)
 *     ?_InitSource@CAssocExtensionElement@@MAEJXZ @ 0x69A70CE0 (-_InitSource@CAssocExtensionElement@@MAEJXZ.c)
 *     ?_NextStateRepo@CEnumHandlers@@AAEHPAPAVCAssocHandler@@@Z @ 0x69ABB5C8 (-_NextStateRepo@CEnumHandlers@@AAEHPAPAVCAssocHandler@@@Z.c)
 * Callees:
 *     ?EnumerateProgIds@StateRepoHelpers@@YGJPBG0AAVCProgidArray@@@Z @ 0x69907E6F (-EnumerateProgIds@StateRepoHelpers@@YGJPBG0AAVCProgidArray@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

int __fastcall StateRepoHelpers::EnumerateProgIdsForFileAssociations(const WCHAR *a1, StateRepoHelpers *a2)
{
  void *v4; // eax
  void *v5; // esi
  const unsigned __int16 *v6; // [esp+0h] [ebp-8h]
  unsigned int v7; // [esp+0h] [ebp-8h]
  const unsigned __int16 *v8; // [esp+4h] [ebp-4h]
  const char *v9; // [esp+4h] [ebp-4h]
  struct CProgidArray *savedregs; // [esp+8h] [ebp+0h]
  int savedregsa; // [esp+8h] [ebp+0h]

  if ( !StrCmpICW(a1, L".") )
    return -2147023741;
  v4 = (void *)StateRepoHelpers::EnumerateProgIds(a2, v6, v8, savedregs);
  v5 = v4;
  if ( (int)v4 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\sharedstoragesources\\StateRepoHelpers.h",
    v4,
    v7,
    v9,
    savedregsa);
  return (int)v5;
}
