/*
 * XREFs of ?ComputeHashFromString@@YGJABV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@PAPAG@Z @ 0x699244AD
 * Callers:
 *     ?HashAssociation@@YGJPBG00ABU_SYSTEMTIME@@PAPAG@Z @ 0x699241E7 (-HashAssociation@@YGJPBG00ABU_SYSTEMTIME@@PAPAG@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ?BuildHashStrings@PatentHashBase@HashAlgorithms@@QAEJPBXIPAUHASH_RESULT@2@1@Z @ 0x6992452E (-BuildHashStrings@PatentHashBase@HashAlgorithms@@QAEJPBXIPAUHASH_RESULT@2@1@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QBEIXZ @ 0x69982735 (-GetCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QBEIXZ.c)
 */

void *__fastcall ComputeHashFromString(const void **a1, char **a2)
{
  int Count; // eax
  void *v5; // esi
  unsigned int v6; // kr00_4
  unsigned int v9; // [esp+0h] [ebp-58h]
  const char *v10; // [esp+4h] [ebp-54h]
  int v11; // [esp+8h] [ebp-50h]
  void **v12; // [esp+Ch] [ebp-4Ch] BYREF
  WCHAR v13[34]; // [esp+10h] [ebp-48h] BYREF

  v12 = &HashAlgorithms::PatentHash::`vftable';
  Count = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::GetCount();
  v5 = (void *)HashAlgorithms::PatentHashBase::BuildHashStrings(
                 (HashAlgorithms::PatentHashBase *)&v12,
                 *a1,
                 2 * Count + 2,
                 (struct HashAlgorithms::HASH_RESULT *)a1,
                 (struct HashAlgorithms::HASH_RESULT *)v13);
  if ( (int)v5 < 0 || (v6 = wcslen(v13), v5 = (void *)_AllocStringWorker<CTCoAllocPolicy>(v13, v6, v6, a2), (int)v5 < 0) )
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecore\\shell\\lib\\userchoicehelpers\\userchoicecore.cpp",
      v5,
      v9,
      v10,
      v11);
  return v5;
}
