/*
 * XREFs of ?get_IsApplicable@CActivatedLastProductKeySetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18007AC20
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x1800782C4 (-GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 *     ?IsErrorPresentInRegistry@CLastProductKeySetting@DataModel@SystemSettings@@IEAAJPEAE@Z @ 0x18007AA08 (-IsErrorPresentInRegistry@CLastProductKeySetting@DataModel@SystemSettings@@IEAAJPEAE@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x180086528 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008659C (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CActivatedLastProductKeySetting::get_IsApplicable(
        SystemSettings::DataModel::CActivatedLastProductKeySetting *this,
        unsigned __int8 *a2)
{
  unsigned __int8 v2; // si
  unsigned int v4; // edi
  __int64 v5; // rcx
  int v6; // ebx
  unsigned __int8 *v7; // rdx
  int IsErrorPresentInRegistry; // eax
  unsigned __int8 v10; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  v10 = 0;
  v4 = 0;
  if ( a2 )
  {
    if ( SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() )
    {
      v6 = *((_DWORD *)SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() + 493);
      CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0LL);
      if ( !v6 )
      {
        IsErrorPresentInRegistry = SystemSettings::DataModel::CLastProductKeySetting::IsErrorPresentInRegistry(
                                     (SystemSettings::DataModel::CLastProductKeySetting *)&v10,
                                     v7);
        v4 = IsErrorPresentInRegistry;
        if ( IsErrorPresentInRegistry < 0 )
        {
          v5 = (unsigned int)IsErrorPresentInRegistry;
          goto LABEL_3;
        }
        v2 = v10;
      }
    }
    *a2 = v2;
    goto LABEL_10;
  }
  v4 = -2147024809;
  v5 = 2147942487LL;
LABEL_3:
  CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v5);
LABEL_10:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v4);
  return v4;
}
