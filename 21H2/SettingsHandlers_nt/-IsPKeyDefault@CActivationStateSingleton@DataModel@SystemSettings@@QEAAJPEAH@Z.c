/*
 * XREFs of ?IsPKeyDefault@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAH@Z @ 0x180079A7C
 * Callers:
 *     ?IsPhoneActivateApplicable@DataModel@SystemSettings@@YAJPEAE@Z @ 0x18007B308 (-IsPhoneActivateApplicable@DataModel@SystemSettings@@YAJPEAE@Z.c)
 *     ?get_IsApplicable@CPCSystemPartialPKey@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18007D4B0 (-get_IsApplicable@CPCSystemPartialPKey@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CPCSystemProductId@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18007D930 (-get_IsApplicable@CPCSystemProductId@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?GetValueString@CPCSystemActivationStatus@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z @ 0x18007DDA0 (-GetValueString@CPCSystemActivationStatus@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x180086528 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008659C (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CActivationStateSingleton::IsPKeyDefault(
        SystemSettings::DataModel::CActivationStateSingleton *this,
        int *a2)
{
  int v4; // ebx
  int v5; // esi
  HRESULT IsCurrentInstalledProductKeyDefaultKey; // eax
  HSLC phSLC; // [rsp+38h] [rbp+10h] BYREF

  phSLC = 0LL;
  v4 = 0;
  if ( !a2 )
  {
    v4 = -2147024809;
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(2147942487LL);
LABEL_10:
    v5 = 0;
    goto LABEL_11;
  }
  v5 = 1;
  if ( !*((_DWORD *)this + 486) )
  {
    IsCurrentInstalledProductKeyDefaultKey = SLOpen(&phSLC);
    v4 = IsCurrentInstalledProductKeyDefaultKey;
    if ( IsCurrentInstalledProductKeyDefaultKey < 0
      || (IsCurrentInstalledProductKeyDefaultKey = SLpIsCurrentInstalledProductKeyDefaultKey(phSLC, (int *)this + 485),
          v4 = IsCurrentInstalledProductKeyDefaultKey,
          IsCurrentInstalledProductKeyDefaultKey < 0) )
    {
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure((unsigned int)IsCurrentInstalledProductKeyDefaultKey);
    }
    else
    {
      *((_DWORD *)this + 486) = 1;
    }
    if ( v4 < 0 )
      goto LABEL_10;
  }
  if ( !*((_DWORD *)this + 485) )
    goto LABEL_10;
LABEL_11:
  *a2 = v5;
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent((unsigned int)v4);
  if ( phSLC )
    SLClose(phSLC);
  return (unsigned int)v4;
}
