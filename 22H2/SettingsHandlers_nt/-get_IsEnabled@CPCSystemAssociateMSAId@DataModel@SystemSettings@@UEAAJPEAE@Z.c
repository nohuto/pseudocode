/*
 * XREFs of ?get_IsEnabled@CPCSystemAssociateMSAId@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18007E9E0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x1800782E4 (-GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x180085298 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008530C (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     LUAGetUACPromptPolicy @ 0x1802218AC (LUAGetUACPromptPolicy.c)
 */

__int64 __fastcall SystemSettings::DataModel::CPCSystemAssociateMSAId::get_IsEnabled(
        SystemSettings::DataModel::CPCSystemAssociateMSAId *this,
        unsigned __int8 *a2)
{
  unsigned int v2; // ebx
  unsigned __int8 v4; // al
  int v6; // [rsp+38h] [rbp+10h] BYREF
  int v7; // [rsp+40h] [rbp+18h] BYREF

  v2 = 0;
  if ( a2 )
  {
    if ( SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() )
    {
      SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
      if ( (int)LUAGetUACPromptPolicy(&v6, &v7) < 0 || !v6 || (v4 = 1, v7 > 2) )
        v4 = 0;
      *a2 = v4;
    }
  }
  else
  {
    v2 = -2147024809;
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(2147942487LL);
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v2);
  return v2;
}
