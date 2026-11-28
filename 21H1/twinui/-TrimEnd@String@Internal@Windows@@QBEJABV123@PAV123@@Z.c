/*
 * XREFs of ?TrimEnd@String@Internal@Windows@@QBEJABV123@PAV123@@Z @ 0x101E035D
 * Callers:
 *     ?GetStringFromGameConfigStore@IsGameManager@@AAEJU_GUID@@W4GameProperty_t@ExecutionModel@@PAVString@Internal@Windows@@@Z @ 0x101DF82F (-GetStringFromGameConfigStore@IsGameManager@@AAEJU_GUID@@W4GameProperty_t@ExecutionModel@@PAVStr.c)
 *     ?_GetTicketFromUserId@CAuthenticationManager@@AAEJV?$ComPtr@UIUserIdentity@OnlineId@Authentication@Security@Windows@@@WRL@Microsoft@@PAPAG@Z @ 0x1020285E (-_GetTicketFromUserId@CAuthenticationManager@@AAEJV-$ComPtr@UIUserIdentity@OnlineId@Authenticati.c)
 * Callees:
 *     ?FreeAndAssignOnSuccess@String@Internal@Windows@@CGJJPAUHSTRING__@@PAPAU4@@Z @ 0x100F76A1 (-FreeAndAssignOnSuccess@String@Internal@Windows@@CGJJPAUHSTRING__@@PAPAU4@@Z.c)
 */

int __thiscall Windows::Internal::String::TrimEnd(HSTRING this, HSTRING *a2, HSTRING *a3)
{
  HRESULT v3; // eax
  HSTRING newString; // [esp+0h] [ebp-4h] BYREF
  HSTRING *savedregs; // [esp+4h] [ebp+0h]

  newString = this;
  v3 = WindowsTrimStringEnd(*(HSTRING *)this, *a2, &newString);
  return Windows::Internal::String::FreeAndAssignOnSuccess(newString, v3, a3, newString, savedregs);
}
