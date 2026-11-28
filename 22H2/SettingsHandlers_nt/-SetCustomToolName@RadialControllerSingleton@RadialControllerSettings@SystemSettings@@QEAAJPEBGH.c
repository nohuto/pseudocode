/*
 * XREFs of ?SetCustomToolName@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBGH0@Z @ 0x1801975A8
 * Callers:
 *     ?SetToolName@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@AEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180190864 (-SetToolName@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@AEAAJPE.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z @ 0x180015BF0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z.c)
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180015D40 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ??A?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@QEAAAEAV?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@1@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x18018D914 (--A-$map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$vector@URadialControll.c)
 *     ?SaveSettingsAsync@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJXZ @ 0x180195BF8 (-SaveSettingsAsync@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJXZ.c)
 *     ??$_Notify@V_lambda_eb60a5267e0a38d0fcece130b831a0e1_@@@?$CSingletonHelper@AEAURadialControllerNotificationItem@RadialControllerSettings@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_eb60a5267e0a38d0fcece130b831a0e1_@@@Z @ 0x1801990E0 (--$_Notify@V_lambda_eb60a5267e0a38d0fcece130b831a0e1_@@@-$CSingletonHelper@AEAURadialControllerN.c)
 *     __security_check_cookie @ 0x180225C00 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1 #try_helpers=1
__int64 __fastcall SystemSettings::RadialControllerSettings::RadialControllerSingleton::SetCustomToolName(
        SystemSettings::RadialControllerSettings::RadialControllerSingleton *this,
        unsigned __int16 *a2,
        __int64 a3,
        unsigned __int16 *a4)
{
  __int64 v5; // rsi
  _QWORD *v8; // rax
  __int64 v9; // r8
  int *v11; // [rsp+20h] [rbp-98h] BYREF
  int v12; // [rsp+28h] [rbp-90h] BYREF
  const unsigned __int16 *v13; // [rsp+30h] [rbp-88h]
  const unsigned __int16 *v14; // [rsp+38h] [rbp-80h]
  __int128 v15; // [rsp+40h] [rbp-78h]
  __int64 v16; // [rsp+50h] [rbp-68h]
  char v17; // [rsp+58h] [rbp-60h]
  int v18; // [rsp+5Ch] [rbp-5Ch]
  char *v19[2]; // [rsp+60h] [rbp-58h] BYREF
  __m128i si128; // [rsp+70h] [rbp-48h]

  v5 = (int)a3;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v19[0]) = 0;
  std::wstring::assign(v19, a2, a3);
  v8 = std::map<std::wstring,std::vector<Windows::Data::Input::RadialControllerTool>>::operator[](
         (__int64)this + 288,
         (__int64)v19);
  std::wstring::assign((char **)(144 * v5 + 40 + *v8), a4, v9);
  std::wstring::~wstring(v19);
  SystemSettings::RadialControllerSettings::RadialControllerSingleton::SaveSettingsAsync(this);
  v15 = 0LL;
  v16 = 0LL;
  v17 = 0;
  v12 = 9;
  v13 = a2;
  v14 = a4;
  v18 = v5;
  v11 = &v12;
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::RadialControllerSettings::RadialControllerNotificationItem &>::_Notify<_lambda_eb60a5267e0a38d0fcece130b831a0e1_>(
    this,
    &v11);
  return 0LL;
}
