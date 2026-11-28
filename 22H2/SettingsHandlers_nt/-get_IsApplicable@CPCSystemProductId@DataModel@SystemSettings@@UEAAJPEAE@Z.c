/*
 * XREFs of ?get_IsApplicable@CPCSystemProductId@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18007D980
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x1800782E4 (-GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 *     ?IsPKeyDefault@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAH@Z @ 0x180079AD8 (-IsPKeyDefault@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAH@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x180085298 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008530C (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CPCSystemProductId::get_IsApplicable(
        SystemSettings::DataModel::CPCSystemProductId *this,
        unsigned __int8 *a2)
{
  unsigned __int8 v2; // bl
  unsigned int v4; // edi
  int v5; // ebp
  SystemSettings::DataModel::CActivationStateSingleton *Current; // rax
  int IsPKeyDefault; // eax
  char v8; // r14
  struct SystemSettings::DataModel::CActivationStateSingleton *v9; // rax
  int v11; // [rsp+50h] [rbp+18h] BYREF

  v2 = 0;
  v4 = 0;
  v5 = *((_DWORD *)SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() + 493);
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0LL);
  if ( v5 == 3 )
  {
LABEL_9:
    *a2 = v2;
    goto LABEL_10;
  }
  Current = SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
  IsPKeyDefault = SystemSettings::DataModel::CActivationStateSingleton::IsPKeyDefault(Current, &v11);
  v4 = IsPKeyDefault;
  if ( IsPKeyDefault >= 0 )
  {
    v8 = *((_BYTE *)SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() + 1969);
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0LL);
    v9 = SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
    v4 = 0;
    if ( !v11 && !v8 && (v5 || !*((_DWORD *)v9 + 453)) )
      v2 = 1;
    goto LABEL_9;
  }
  CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure((unsigned int)IsPKeyDefault);
LABEL_10:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v4);
  return v4;
}
