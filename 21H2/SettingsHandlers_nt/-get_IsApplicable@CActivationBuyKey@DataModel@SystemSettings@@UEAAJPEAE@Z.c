/*
 * XREFs of ?get_IsApplicable@CActivationBuyKey@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180079D70
 * Callers:
 *     ?get_IsApplicable@CActivationBuyKeyActivated@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18007A1E0 (-get_IsApplicable@CActivationBuyKeyActivated@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x1800782C4 (-GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008659C (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CActivationBuyKey::get_IsApplicable(
        SystemSettings::DataModel::CActivationBuyKey *this,
        unsigned __int8 *a2)
{
  int v3; // r14d
  int v4; // ebx
  unsigned int v5; // edi
  unsigned __int8 v6; // bp
  struct SystemSettings::DataModel::CActivationStateSingleton *Current; // rdi
  BOOL v8; // eax
  int v9; // ecx
  BOOL v10; // r15d
  int v11; // esi

  LOBYTE(v3) = 0;
  v4 = 0;
  v5 = -2147467259;
  v6 = 1;
  if ( SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() )
  {
    v3 = *((_DWORD *)SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() + 472);
    Current = SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
    v8 = IsOS(0x1Du);
    v9 = *((_DWORD *)Current + 493);
    v10 = !v8;
    v11 = 0;
    if ( v9 )
    {
      if ( v9 == 1 )
        v11 = *((_DWORD *)Current + 488);
    }
    else
    {
      v11 = *((_DWORD *)Current + 487);
      CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0LL);
    }
    if ( !*((_DWORD *)Current + 453) && !*((_DWORD *)Current + 454) && v10 && v11 )
      v4 = 1;
    v5 = 0;
  }
  if ( (v3 & 8) == 0 || !v4 )
    v6 = 0;
  *a2 = v6;
  return v5;
}
