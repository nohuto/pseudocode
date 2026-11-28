/*
 * XREFs of ?HandleNotification@CTrayIconListHelper@NotificationsDataModel@SystemSettings@@UEAAXH@Z @ 0x1800AFCE0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015DB0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Notify@V_lambda_83f83facc6e0463a9250c7dcddf5a864_@@@?$CSingletonHelper@PEAVCTrayAppInfo@NotificationsDataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_83f83facc6e0463a9250c7dcddf5a864_@@@Z @ 0x1800B0C3C (--$_Notify@V_lambda_83f83facc6e0463a9250c7dcddf5a864_@@@-$CSingletonHelper@PEAVCTrayAppInfo@Noti.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::NotificationsDataModel::CTrayIconListHelper::HandleNotification(
        SystemSettings::NotificationsDataModel::CTrayIconListHelper *this,
        __int64 a2,
        __int64 a3)
{
  __int64 *v4; // rax
  __int64 v5; // r9
  __int64 v6; // rbx
  __int64 v7; // r9
  __int64 v8; // rax
  __int64 *v9; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 *v11; // [rsp+50h] [rbp+18h]
  __int64 v12; // [rsp+58h] [rbp+20h] BYREF

  if ( HIBYTE(word_180340070) )
  {
    v4 = (__int64 *)(qword_180340068 + 40);
    v5 = 0LL;
  }
  else
  {
    v5 = 2147947423LL;
    v4 = v11;
  }
  if ( (int)v5 >= 0 )
  {
    v6 = 0LL;
    v7 = 2147650721LL;
    if ( (int)a2 < (unsigned __int64)v4[1] )
    {
      v8 = *v4;
      if ( *(_QWORD *)(v8 + 8LL * (int)a2) )
      {
        v6 = *(_QWORD *)(v8 + 8LL * (int)a2);
        (*(void (__fastcall **)(__int64, __int64, __int64, __int64))(*(_QWORD *)v6 + 8LL))(v6, a2, a3, 2147650721LL);
      }
      v7 = 0LL;
    }
    if ( (int)v7 >= 0 )
    {
      v12 = v6;
      v9 = &v12;
      SystemSettings::DataModel::CSingletonHelper<SystemSettings::NotificationsDataModel::CTrayAppInfo *>::_Notify<_lambda_83f83facc6e0463a9250c7dcddf5a864_>(
        (char *)this - 168,
        &v9);
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1C3,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\taskbar.cpp",
        (const char *)v7);
    }
    if ( v6 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1BD,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\taskbar.cpp",
      (const char *)v5);
  }
}
