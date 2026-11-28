/*
 * XREFs of ?Initialize@CElsServiceInstance@@IAEJU_GUID@@@Z @ 0x69A5E827
 * Callers:
 *     ?DecomposeKoreanForPrefixMatch@CKoreanDecomposition@@QAEJPBGPAPAG@Z @ 0x69A5CF23 (-DecomposeKoreanForPrefixMatch@CKoreanDecomposition@@QAEJPBGPAPAG@Z.c)
 *     ?HasScript@CScriptAutoDetection@@QAEJPBG0@Z @ 0x69A5E3F7 (-HasScript@CScriptAutoDetection@@QAEJPBG0@Z.c)
 *     ?HasSpecialScript@CScriptAutoDetection@@QAEJPBGPAW4SPECIAL_SCRIPTS_FOUND_FLAGS@@PAK2@Z @ 0x69AF0D69 (-HasSpecialScript@CScriptAutoDetection@@QAEJPBGPAW4SPECIAL_SCRIPTS_FOUND_FLAGS@@PAK2@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __thiscall CElsServiceInstance::Initialize(PMAPPING_SERVICE_INFO *prgServices, struct _GUID a2)
{
  HRESULT Services; // esi
  _DWORD pOptions[10]; // [esp+10h] [ebp-40h] BYREF
  struct _GUID pOptions_40; // [esp+38h] [ebp-18h] BYREF

  pOptions_40 = a2;
  Services = 0;
  if ( !*((_BYTE *)prgServices + 8) )
  {
    AcquireSRWLockExclusive(&s_srwElsServiceLock);
    if ( !*((_BYTE *)prgServices + 8) )
    {
      memset(pOptions, 0, sizeof(pOptions));
      pOptions[0] = 40;
      pOptions[8] = &pOptions_40;
      Services = MappingGetServices((PMAPPING_ENUM_OPTIONS)pOptions, prgServices, (DWORD *)prgServices + 1);
      if ( Services >= 0 )
      {
        if ( prgServices[1] )
          *((_BYTE *)prgServices + 8) = 1;
        else
          Services = -2147467259;
      }
    }
    ReleaseSRWLockExclusive(&s_srwElsServiceLock);
  }
  return Services;
}
