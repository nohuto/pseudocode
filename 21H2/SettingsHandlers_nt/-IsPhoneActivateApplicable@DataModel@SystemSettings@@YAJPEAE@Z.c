/*
 * XREFs of ?IsPhoneActivateApplicable@DataModel@SystemSettings@@YAJPEAE@Z @ 0x18007B308
 * Callers:
 *     ?get_IsApplicable@CActivationPhoneActivate@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18007B540 (-get_IsApplicable@CActivationPhoneActivate@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x1800782C4 (-GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 *     ?IsPKeyDefault@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAH@Z @ 0x180079A7C (-IsPKeyDefault@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAH@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::IsPhoneActivateApplicable(
        SystemSettings::DataModel *this,
        unsigned __int8 *a2)
{
  char v2; // bl
  int v4; // ebp
  int v5; // edi
  unsigned int v6; // esi
  SystemSettings::DataModel::CActivationStateSingleton *Current; // rax
  int IsPKeyDefault; // eax
  int v10; // [rsp+48h] [rbp+10h] BYREF

  v2 = 0;
  LOBYTE(v4) = 0;
  v10 = 0;
  v5 = 0;
  v6 = -2147467259;
  if ( SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() )
  {
    v4 = *((_DWORD *)SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() + 472);
    Current = SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
    IsPKeyDefault = SystemSettings::DataModel::CActivationStateSingleton::IsPKeyDefault(Current, &v10);
    v5 = v10;
    v6 = 0;
    if ( IsPKeyDefault < 0 )
      v5 = 0;
  }
  if ( (v4 & 0x10) != 0 && !v5 )
    v2 = 1;
  *(_BYTE *)this = v2;
  return v6;
}
