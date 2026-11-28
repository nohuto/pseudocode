/*
 * XREFs of ?ComputeHashFromString@@YGJABV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@PAPAG@Z @ 0x103BCF8E
 * Callers:
 *     ?HashAssociation@@YGJPBG00ABU_SYSTEMTIME@@PAPAG@Z @ 0x103BD345 (-HashAssociation@@YGJPBG00ABU_SYSTEMTIME@@PAPAG@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x100B4BFD (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?GetCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QBEIXZ @ 0x1012B04D (-GetCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QBEIXZ.c)
 *     ?BuildHashStrings@PatentHashBase@HashAlgorithms@@QAEJPBXIPAUHASH_RESULT@2@1@Z @ 0x103EAD94 (-BuildHashStrings@PatentHashBase@HashAlgorithms@@QAEJPBXIPAUHASH_RESULT@2@1@Z.c)
 */

void *__fastcall ComputeHashFromString(const void **a1, unsigned __int16 **a2)
{
  int Count; // eax
  void *v5; // esi
  int v6; // edx
  unsigned int v7; // kr00_4
  unsigned int v10; // [esp+0h] [ebp-58h]
  const char *v11; // [esp+4h] [ebp-54h]
  int v12; // [esp+8h] [ebp-50h]
  void **v13; // [esp+Ch] [ebp-4Ch] BYREF
  unsigned __int16 v14[34]; // [esp+10h] [ebp-48h] BYREF
  int retaddr; // [esp+5Ch] [ebp+4h]

  v13 = &HashAlgorithms::PatentHash::`vftable';
  Count = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::GetCount(a1);
  v5 = (void *)HashAlgorithms::PatentHashBase::BuildHashStrings(
                 (HashAlgorithms::PatentHashBase *)&v13,
                 *a1,
                 2 * Count + 2,
                 (struct HashAlgorithms::HASH_RESULT *)a1,
                 (struct HashAlgorithms::HASH_RESULT *)v14);
  if ( (int)v5 < 0 )
  {
    v6 = 152;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      v6,
      retaddr,
      (wil::details::in1diag3 *)"onecore\\shell\\lib\\userchoicehelpers\\userchoicecore.cpp",
      v5,
      v10,
      v11,
      v12);
    return v5;
  }
  v7 = wcslen(v14);
  v5 = (void *)_AllocStringWorker<CTCoAllocPolicy>(v14, v7, v7, a2);
  if ( (int)v5 < 0 )
  {
    v6 = 153;
    goto LABEL_5;
  }
  return v5;
}
