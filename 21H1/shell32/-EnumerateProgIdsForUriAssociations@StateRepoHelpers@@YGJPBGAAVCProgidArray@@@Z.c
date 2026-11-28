/*
 * XREFs of ?EnumerateProgIdsForUriAssociations@StateRepoHelpers@@YGJPBGAAVCProgidArray@@@Z @ 0x69907E3A
 * Callers:
 *     ?EnumerateCapableUrlHandlers@CProgidArray@@QAEXPBG@Z @ 0x69907DB1 (-EnumerateCapableUrlHandlers@CProgidArray@@QAEXPBG@Z.c)
 * Callees:
 *     ?EnumerateProgIds@StateRepoHelpers@@YGJPBG0AAVCProgidArray@@@Z @ 0x69907E6F (-EnumerateProgIds@StateRepoHelpers@@YGJPBG0AAVCProgidArray@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void *__fastcall StateRepoHelpers::EnumerateProgIdsForUriAssociations(int a1, StateRepoHelpers *a2)
{
  void *v2; // eax
  void *v3; // esi
  const unsigned __int16 *v5; // [esp+0h] [ebp-8h]
  unsigned int v6; // [esp+0h] [ebp-8h]
  const unsigned __int16 *v7; // [esp+4h] [ebp-4h]
  const char *v8; // [esp+4h] [ebp-4h]
  struct CProgidArray *savedregs; // [esp+8h] [ebp+0h]
  int savedregsa; // [esp+8h] [ebp+0h]

  v2 = (void *)StateRepoHelpers::EnumerateProgIds(a2, v5, v7, savedregs);
  v3 = v2;
  if ( (int)v2 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\sharedstoragesources\\StateRepoHelpers.h",
    v2,
    v6,
    v8,
    savedregsa);
  return v3;
}
