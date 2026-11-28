/*
 * XREFs of ?Open@CUserChoiceForFileAssociation@@UAEJPBGW4UserChoiceFlags@@@Z @ 0x699263F0
 * Callers:
 *     ?_GetUserChoice@CAssocProgidElement@@IAEPBGAAVCUserChoice@@AAVCProgidArray@@_N@Z @ 0x69925F27 (-_GetUserChoice@CAssocProgidElement@@IAEPBGAAVCUserChoice@@AAVCProgidArray@@_N@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     _QueryUserAssocAndVerifyHash@16 @ 0x69923AEB (_QueryUserAssocAndVerifyHash@16.c)
 *     _TryToResetToRecommendedApp@12 @ 0x6995577C (_TryToResetToRecommendedApp@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __thiscall CUserChoiceForFileAssociation::Open(_DWORD *this, unsigned __int16 *a2, char a3)
{
  HKEY v3; // edi
  int v4; // ecx
  int UserAssocAndVerifyHash; // esi
  _DWORD *v8[5]; // [esp+14h] [ebp-14h] BYREF

  v3 = (HKEY)SHGetShellKeyEx(24577, a2, 0, 131097);
  if ( !v3 )
  {
    UserAssocAndVerifyHash = -2147024894;
LABEL_7:
    if ( (a3 & 1) == 0 && TryToResetToRecommendedApp(a2, (int)(this + 1)) >= 0 )
      return 0;
    return UserAssocAndVerifyHash;
  }
  v8[0] = 0;
  v8[4] = 0;
  UserAssocAndVerifyHash = QuerySourceCreateFromKey(v3, 0, 0, &_GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac, v8);
  if ( UserAssocAndVerifyHash >= 0 )
    UserAssocAndVerifyHash = QueryUserAssocAndVerifyHash(v4, v8[0], a2, this + 1);
  RegCloseKey(v3);
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v8);
  if ( UserAssocAndVerifyHash < 0 )
    goto LABEL_7;
  return UserAssocAndVerifyHash;
}
