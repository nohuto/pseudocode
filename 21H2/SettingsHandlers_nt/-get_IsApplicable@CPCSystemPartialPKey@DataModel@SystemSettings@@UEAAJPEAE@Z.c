/*
 * XREFs of ?get_IsApplicable@CPCSystemPartialPKey@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18007D4B0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x1800782C4 (-GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 *     ?IsPKeyDefault@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAH@Z @ 0x180079A7C (-IsPKeyDefault@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAH@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x180086528 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008659C (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CPCSystemPartialPKey::get_IsApplicable(
        SystemSettings::DataModel::CPCSystemPartialPKey *this,
        unsigned __int8 *a2)
{
  unsigned __int8 v2; // di
  unsigned int v4; // esi
  __int64 v5; // rcx
  SystemSettings::DataModel::CActivationStateSingleton *Current; // rax
  int IsPKeyDefault; // eax
  char v8; // bl
  int v9; // ebp
  int v10; // r15d
  int v12; // [rsp+48h] [rbp+10h] BYREF

  v2 = 0;
  if ( !a2 )
  {
    v4 = -2147024809;
    v5 = 2147942487LL;
LABEL_3:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v5);
    goto LABEL_12;
  }
  *a2 = 0;
  Current = SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
  IsPKeyDefault = SystemSettings::DataModel::CActivationStateSingleton::IsPKeyDefault(Current, &v12);
  v4 = IsPKeyDefault;
  if ( IsPKeyDefault < 0 )
  {
    v5 = (unsigned int)IsPKeyDefault;
    goto LABEL_3;
  }
  v8 = *((_BYTE *)SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() + 1969);
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0LL);
  v9 = *((_DWORD *)SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() + 453);
  v10 = *((_DWORD *)SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() + 493);
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0LL);
  v4 = 0;
  if ( !v8 && !v12 && (v10 || !v9) )
    v2 = 1;
  *a2 = v2;
LABEL_12:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v4);
  return v4;
}
