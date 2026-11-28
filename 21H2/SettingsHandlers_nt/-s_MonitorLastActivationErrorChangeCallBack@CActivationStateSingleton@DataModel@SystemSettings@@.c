/*
 * XREFs of ?s_MonitorLastActivationErrorChangeCallBack@CActivationStateSingleton@DataModel@SystemSettings@@SAXPEAXE@Z @ 0x180078880
 * Callers:
 *     ?SModeChangeCallback@CActivationStateSingleton@DataModel@SystemSettings@@SAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z @ 0x180079B90 (-SModeChangeCallback@CActivationStateSingleton@DataModel@SystemSettings@@SAJU_WNF_STATE_NAME@@KP.c)
 *     ?Invoke@CActivationTroubleshooter@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x18007AF40 (-Invoke@CActivationTroubleshooter@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     ?Invoke@CPCSystemAssociateMSAId@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x18007EA10 (-Invoke@CPCSystemAssociateMSAId@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x1800782C4 (-GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 *     ?DetermineActivationState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x180078334 (-DetermineActivationState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ.c)
 *     ?DetermineInitialState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x18007842C (-DetermineInitialState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ.c)
 *     ?GetErrorDescription@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x180078B94 (-GetErrorDescription@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ.c)
 *     ??$_Notify@V_lambda_b1a274ff5abfca6f99e0c4271078b3cc_@@@?$CSingletonHelper@W4ActivationCompletionType@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_b1a274ff5abfca6f99e0c4271078b3cc_@@@Z @ 0x180084034 (--$_Notify@V_lambda_b1a274ff5abfca6f99e0c4271078b3cc_@@@-$CSingletonHelper@W4ActivationCompletio.c)
 *     ?TriggerSynchronousRulesEvaluation@CProviderUtils@@SAJXZ @ 0x180205898 (-TriggerSynchronousRulesEvaluation@CProviderUtils@@SAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::DataModel::CActivationStateSingleton::s_MonitorLastActivationErrorChangeCallBack(
        PVOID a1)
{
  struct SystemSettings::DataModel::CActivationStateSingleton *Current; // rax
  int *v2; // rbx
  DWORD dwindex; // [rsp+60h] [rbp+18h] BYREF
  DWORD *p_dwindex; // [rsp+68h] [rbp+20h] BYREF

  EnterCriticalSection(&SystemSettings::DataModel::g_licensingDataLock);
  Current = SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
  v2 = (int *)Current;
  if ( Current )
  {
    if ( !*((_BYTE *)Current + 82) && *((_QWORD *)Current + 7) )
      CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, (LPHANDLE)Current + 7, &dwindex);
    if ( v2[50] >= 0 )
    {
      CProviderUtils::TriggerSynchronousRulesEvaluation();
      SystemSettings::DataModel::CActivationStateSingleton::DetermineInitialState((SystemSettings::DataModel::CActivationStateSingleton *)v2);
      SystemSettings::DataModel::CActivationStateSingleton::DetermineActivationState((SystemSettings::DataModel::CActivationStateSingleton *)v2);
      SystemSettings::DataModel::CActivationStateSingleton::GetErrorDescription((SystemSettings::DataModel::CActivationStateSingleton *)v2);
      dwindex = 0;
      p_dwindex = &dwindex;
      SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::ActivationCompletionType>::_Notify<_lambda_b1a274ff5abfca6f99e0c4271078b3cc_>(
        v2 + 10,
        &p_dwindex);
    }
  }
  LeaveCriticalSection(&SystemSettings::DataModel::g_licensingDataLock);
}
