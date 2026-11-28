/*
 * XREFs of ?HandleNotification@CInBoxATStateWatcher@DataModel@SystemSettings@@UEAAXK@Z @ 0x1800725F0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_2951f704f8f32d9404b3ee2eb5807502_@@@?$CSingletonHelper@W4EATStateType@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_2951f704f8f32d9404b3ee2eb5807502_@@@Z @ 0x1800743E0 (--$_Notify@V_lambda_2951f704f8f32d9404b3ee2eb5807502_@@@-$CSingletonHelper@W4EATStateType@DataMo.c)
 *     ?GetRunningState@@YAJW4INBOXAT@@PEAH@Z @ 0x1801D4A70 (-GetRunningState@@YAJW4INBOXAT@@PEAH@Z.c)
 */

void __fastcall SystemSettings::DataModel::CInBoxATStateWatcher::HandleNotification(
        SystemSettings::DataModel::CInBoxATStateWatcher *this)
{
  int v1; // esi
  char *v2; // rdi
  int v4; // ecx
  int v5; // [rsp+20h] [rbp-18h] BYREF
  _QWORD v6[2]; // [rsp+28h] [rbp-10h] BYREF

  v1 = *((_DWORD *)this + 9);
  v2 = (char *)this - 168;
  v5 = 0;
  if ( (int)GetRunningState(*((unsigned int *)this + 8), &v5) < 0 )
  {
    v4 = *((_DWORD *)this + 9);
  }
  else
  {
    v4 = 2 - (v5 != 0);
    *((_DWORD *)this + 9) = v4;
  }
  if ( v1 != v4 )
  {
    v5 = 1;
    v6[0] = &v5;
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EATStateType>::_Notify<_lambda_2951f704f8f32d9404b3ee2eb5807502_>(
      v2,
      v6);
  }
  v5 = 2;
  v6[0] = &v5;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EATStateType>::_Notify<_lambda_2951f704f8f32d9404b3ee2eb5807502_>(
    v2,
    v6);
}
