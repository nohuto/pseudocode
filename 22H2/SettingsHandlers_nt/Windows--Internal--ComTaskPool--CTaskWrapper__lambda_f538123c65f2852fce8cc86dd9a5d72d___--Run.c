/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_f538123c65f2852fce8cc86dd9a5d72d___::Run @ 0x180179B30
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_ef9bf926cf1ea6e8165c929277d35ea7_@@@?$CSingletonHelper@W4TaskbarSettingsNotification@Taskbar@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_ef9bf926cf1ea6e8165c929277d35ea7_@@@Z @ 0x1801798C0 (--$_Notify@V_lambda_ef9bf926cf1ea6e8165c929277d35ea7_@@@-$CSingletonHelper@W4TaskbarSettingsNoti.c)
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_f538123c65f2852fce8cc86dd9a5d72d___::Run(
        __int64 a1)
{
  __int64 v2; // rcx
  int v3; // [rsp+30h] [rbp+8h] BYREF
  unsigned int *v4; // [rsp+38h] [rbp+10h] BYREF

  SendMessageW(*(HWND *)(*(_QWORD *)(a1 + 16) + 232LL), 0x5CAu, 6uLL, *(unsigned int *)(a1 + 24));
  v3 = 0;
  v2 = *(_QWORD *)(a1 + 16);
  v4 = (unsigned int *)&v3;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Taskbar::TaskbarSettingsNotification>::_Notify<_lambda_ef9bf926cf1ea6e8165c929277d35ea7_>(
    v2,
    &v4);
}
