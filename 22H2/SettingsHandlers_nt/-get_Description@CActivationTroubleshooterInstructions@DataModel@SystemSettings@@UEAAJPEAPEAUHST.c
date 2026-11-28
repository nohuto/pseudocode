/*
 * XREFs of ?get_Description@CActivationTroubleshooterInstructions@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18007CC60
 * Callers:
 *     <none>
 * Callees:
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180055F34 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x180085298 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008530C (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CActivationTroubleshooterInstructions::get_Description(
        SystemSettings::DataModel::CActivationTroubleshooterInstructions *this,
        HSTRING *a2,
        HSTRING *a3)
{
  unsigned int v3; // ebx
  __int64 v4; // rcx
  int ResourceStringById; // eax

  if ( !a2 )
  {
    v3 = -2147024809;
    v4 = 2147942487LL;
LABEL_5:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v4);
    goto LABEL_6;
  }
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                         (SystemSettings::DataModel *)L"SystemSettings_Activation_Troubleshooter_ActionDescription",
                         a2,
                         a3);
  v3 = ResourceStringById;
  if ( ResourceStringById < 0 )
  {
    v4 = (unsigned int)ResourceStringById;
    goto LABEL_5;
  }
LABEL_6:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v3);
  return v3;
}
