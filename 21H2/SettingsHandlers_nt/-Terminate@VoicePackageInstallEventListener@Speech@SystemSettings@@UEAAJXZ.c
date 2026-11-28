/*
 * XREFs of ?Terminate@VoicePackageInstallEventListener@Speech@SystemSettings@@UEAAJXZ @ 0x1800D19D0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180015D40 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180032B30 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??$_Notify@V_lambda_61dcdb0095bc5050071d8fcf45985aff_@@@?$CSingletonHelper@UAddVoicesNotificationData@Speech@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_61dcdb0095bc5050071d8fcf45985aff_@@@Z @ 0x1800C75EC (--$_Notify@V_lambda_61dcdb0095bc5050071d8fcf45985aff_@@@-$CSingletonHelper@UAddVoicesNotificatio.c)
 *     __security_check_cookie @ 0x1802271A0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Speech::VoicePackageInstallEventListener::Terminate(
        SystemSettings::Speech::VoicePackageInstallEventListener *this,
        __int64 a2,
        __int64 a3)
{
  char **v4; // rsi
  char **v5; // r14
  int v6; // ebx
  __int64 *v8; // [rsp+20h] [rbp-50h] BYREF
  __int64 v9; // [rsp+28h] [rbp-48h] BYREF
  char *v10[4]; // [rsp+30h] [rbp-40h] BYREF
  __int128 v11; // [rsp+50h] [rbp-20h]

  v4 = (char **)*((_QWORD *)this + 3);
  v5 = (char **)*((_QWORD *)this + 4);
  if ( v4 != v5 )
  {
    v8 = &v9;
    do
    {
      v6 = *((_DWORD *)this + 5);
      v10[2] = 0LL;
      v10[3] = (char *)7;
      LOWORD(v10[0]) = 0;
      v11 = 0LL;
      v9 = 2LL;
      std::wstring::operator=(v10, v4, a3);
      LODWORD(v11) = v6;
      SystemSettings::DataModel::CSingletonHelper<SystemSettings::Speech::AddVoicesNotificationData>::_Notify<_lambda_61dcdb0095bc5050071d8fcf45985aff_>(
        (__int64)&SystemSettings::Speech::g_AddVoicesSingleton,
        (int **)&v8);
      std::wstring::~wstring(v10);
      v4 += 4;
    }
    while ( v4 != v5 );
  }
  *((_BYTE *)this + 16) = 0;
  return 0LL;
}
