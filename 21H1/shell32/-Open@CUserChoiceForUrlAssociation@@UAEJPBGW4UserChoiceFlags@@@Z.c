/*
 * XREFs of ?Open@CUserChoiceForUrlAssociation@@UAEJPBGW4UserChoiceFlags@@@Z @ 0x699556C0
 * Callers:
 *     ?_GetUserChoice@CAssocProgidElement@@IAEPBGAAVCUserChoice@@AAVCProgidArray@@_N@Z @ 0x69925F27 (-_GetUserChoice@CAssocProgidElement@@IAEPBGAAVCUserChoice@@AAVCProgidArray@@_N@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     _QueryUserAssocAndVerifyHash@16 @ 0x69923AEB (_QueryUserAssocAndVerifyHash@16.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     _TryToResetToRecommendedApp@12 @ 0x6995577C (_TryToResetToRecommendedApp@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CUserChoiceForUrlAssociation::Open(_DWORD *this, unsigned __int16 *a2, char a3)
{
  int UserAssocAndVerifyHash; // esi
  int v5; // ecx
  _DWORD *v7; // [esp+Ch] [ebp-210h] BYREF
  unsigned __int16 v8[260]; // [esp+10h] [ebp-20Ch] BYREF

  UserAssocAndVerifyHash = StringCchPrintfW(
                             (va_list)a2,
                             v8,
                             260,
                             L"Software\\Microsoft\\Windows\\Shell\\Associations\\UrlAssociations\\%s",
                             a2);
  if ( UserAssocAndVerifyHash < 0 )
    goto LABEL_7;
  v7 = 0;
  UserAssocAndVerifyHash = QuerySourceCreateFromKey(
                             -2147483647,
                             v8,
                             0,
                             &_GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac,
                             &v7);
  if ( UserAssocAndVerifyHash >= 0 )
    UserAssocAndVerifyHash = QueryUserAssocAndVerifyHash(v5, v7, a2, this + 1);
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v7);
  if ( UserAssocAndVerifyHash < 0 )
  {
LABEL_7:
    if ( (a3 & 1) == 0 && TryToResetToRecommendedApp(a2, (int)(this + 1)) >= 0 )
      return 0;
  }
  return UserAssocAndVerifyHash;
}
