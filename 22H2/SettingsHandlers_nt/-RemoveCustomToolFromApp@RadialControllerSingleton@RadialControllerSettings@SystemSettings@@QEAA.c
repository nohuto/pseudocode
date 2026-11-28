/*
 * XREFs of ?RemoveCustomToolFromApp@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBGH@Z @ 0x1801973F8
 * Callers:
 *     ?Invoke@RadialControllerRemoveCustomAppToolSetting@RadialControllerSettings@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x18018F9B0 (-Invoke@RadialControllerRemoveCustomAppToolSetting@RadialControllerSettings@SystemSettings@@MEAA.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z @ 0x180015BF0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z.c)
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180015D40 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ??1?$vector@_NV?$allocator@_N@std@@@std@@QEAA@XZ @ 0x180031084 (--1-$vector@_NV-$allocator@_N@std@@@std@@QEAA@XZ.c)
 *     ??A?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@QEAAAEAV?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@1@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x18018D914 (--A-$map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$vector@URadialControll.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18018F3FC (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?SaveSettingsAsync@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJXZ @ 0x180195BF8 (-SaveSettingsAsync@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJXZ.c)
 *     ??$_Notify@V_lambda_eb60a5267e0a38d0fcece130b831a0e1_@@@?$CSingletonHelper@AEAURadialControllerNotificationItem@RadialControllerSettings@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_eb60a5267e0a38d0fcece130b831a0e1_@@@Z @ 0x1801990E0 (--$_Notify@V_lambda_eb60a5267e0a38d0fcece130b831a0e1_@@@-$CSingletonHelper@AEAURadialControllerN.c)
 *     ??$_Move_unchecked@PEAURadialControllerTool@Input@Data@Windows@@PEAU1234@@std@@YAPEAURadialControllerTool@Input@Data@Windows@@PEAU1234@00@Z @ 0x1801991B8 (--$_Move_unchecked@PEAURadialControllerTool@Input@Data@Windows@@PEAU1234@@std@@YAPEAURadialContr.c)
 *     __security_check_cookie @ 0x180225C00 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::RadialControllerSettings::RadialControllerSingleton::RemoveCustomToolFromApp(
        SystemSettings::RadialControllerSettings::RadialControllerSingleton *this,
        unsigned __int16 *a2,
        __int64 a3)
{
  __int64 v3; // rsi
  _QWORD *v6; // r14
  __int64 v7; // rdx
  __int64 v8; // rdi
  int *v10; // [rsp+30h] [rbp-49h] BYREF
  int v11; // [rsp+38h] [rbp-41h] BYREF
  const unsigned __int16 *v12; // [rsp+40h] [rbp-39h]
  __int128 v13; // [rsp+48h] [rbp-31h]
  __int128 v14; // [rsp+58h] [rbp-21h]
  char v15; // [rsp+68h] [rbp-11h]
  int v16; // [rsp+6Ch] [rbp-Dh]
  char *v17[2]; // [rsp+70h] [rbp-9h] BYREF
  __m128i si128; // [rsp+80h] [rbp+7h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  v3 = (int)a3;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v17[0]) = 0;
  std::wstring::assign(v17, a2, a3);
  v6 = std::map<std::wstring,std::vector<Windows::Data::Input::RadialControllerTool>>::operator[](
         (__int64)this + 288,
         (__int64)v17);
  std::wstring::~wstring(v17);
  v7 = (v6[1] - *v6) / 144LL;
  if ( (int)v3 >= (int)v7 || (int)v3 < 0 )
  {
    InputDial::InputDialTraceProvider::Info(
      "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
      "na",
      553,
      "Attempted to remove a custom app tool at index %d from a collection with %d tools ",
      v3,
      v7);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x22A,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
      (const char *)0x80004005LL);
    return 2147500037LL;
  }
  else
  {
    std::_Move_unchecked<Windows::Data::Input::RadialControllerTool *,Windows::Data::Input::RadialControllerTool *>(
      *v6 + 144 * v3 + 144,
      v6[1]);
    v8 = v6[1];
    std::vector<bool>::~vector<bool>(v8 - 24);
    std::vector<bool>::~vector<bool>(v8 - 48);
    std::vector<bool>::~vector<bool>(v8 - 72);
    std::wstring::~wstring((char **)(v8 - 104));
    std::wstring::~wstring((char **)(v8 - 136));
    v6[1] -= 144LL;
    SystemSettings::RadialControllerSettings::RadialControllerSingleton::SaveSettingsAsync(this);
    v13 = 0LL;
    v14 = 0LL;
    v15 = 0;
    v11 = 8;
    v12 = a2;
    v16 = v3;
    v10 = &v11;
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::RadialControllerSettings::RadialControllerNotificationItem &>::_Notify<_lambda_eb60a5267e0a38d0fcece130b831a0e1_>(
      this,
      &v10);
    return 0LL;
  }
}
