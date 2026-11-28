/*
 * XREFs of ?NextRecycleData@CRecycleBinBaseEnum@@QAEJPAURecycleDataV2@@PAU_WIN32_FIND_DATAW@@@Z @ 0x69917796
 * Callers:
 *     ?IsEmpty@CRecycleBinBase@@UAGJXZ @ 0x69917810 (-IsEmpty@CRecycleBinBase@@UAGJXZ.c)
 *     ?PurgeAll@CRecycleBinBase@@UAGJPAUIFileOperation@@@Z @ 0x69C53960 (-PurgeAll@CRecycleBinBase@@UAGJPAUIFileOperation@@@Z.c)
 *     ?_CountItemsAndSpace@CRecycleBinBase@@IAEJPA_K0@Z @ 0x69C53FAC (-_CountItemsAndSpace@CRecycleBinBase@@IAEJPA_K0@Z.c)
 * Callees:
 *     ?NextItem@CRecycleBinBaseEnum@@QAEJ_NPAU_WIN32_FIND_DATAW@@@Z @ 0x69962FAD (-NextItem@CRecycleBinBaseEnum@@QAEJ_NPAU_WIN32_FIND_DATAW@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_ReadRecycleData@CRecycleBinBase@@IAEJPBGPAURecycleDataV2@@@Z @ 0x69C54A18 (-_ReadRecycleData@CRecycleBinBase@@IAEJPBGPAURecycleDataV2@@@Z.c)
 */

int __thiscall CRecycleBinBaseEnum::NextRecycleData(
        CRecycleBinBaseEnum *this,
        struct RecycleDataV2 *a2,
        struct _WIN32_FIND_DATAW *a3)
{
  struct _WIN32_FIND_DATAW *v3; // esi
  int result; // eax
  CRecycleBinBase *v6; // ecx
  char v7; // [esp+10h] [ebp-258h] BYREF

  v3 = a3;
  if ( !a3 )
    v3 = (struct _WIN32_FIND_DATAW *)&v7;
  do
  {
    result = CRecycleBinBaseEnum::NextItem(this, 1, v3);
    if ( result < 0 )
      break;
    result = CRecycleBinBase::_ReadRecycleData(v6, v3->cFileName, a2);
  }
  while ( result < 0 );
  return result;
}
