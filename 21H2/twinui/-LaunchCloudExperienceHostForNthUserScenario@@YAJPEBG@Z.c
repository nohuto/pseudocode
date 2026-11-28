/*
 * XREFs of ?LaunchCloudExperienceHostForNthUserScenario@@YAJPEBG@Z @ 0x18042ED00
 * Callers:
 *     wistd::__function::__func__lambda_de6e162f447227a5a9d310ab22b83397__void___cdecl(unsigned_short_const___unsigned___int64)_::operator() @ 0x1802EFA00 (wistd--__function--__func__lambda_de6e162f447227a5a9d310ab22b83397__void___cdecl(un_ea_1802EFA00.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAndInitialize@VUserOobeHostAppManager@@UIHostAppManager@@AEAPEBG_N@Details@WRL@Microsoft@@YAJPEAPEAUIHostAppManager@@AEAPEBG$$QEA_N@Z @ 0x18042C9FC (--$MakeAndInitialize@VUserOobeHostAppManager@@UIHostAppManager@@AEAPEBG_N@Details@WRL@Microsoft@.c)
 *     ?_LaunchCloudExperienceHostModal@@YAJPEAUIHostAppManager@@PEBGK@Z @ 0x18042FC88 (-_LaunchCloudExperienceHostModal@@YAJPEAUIHostAppManager@@PEBGK@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall LaunchCloudExperienceHostForNthUserScenario(const unsigned __int16 *a1)
{
  int v1; // eax
  const unsigned __int16 *v2; // rdx
  unsigned int v3; // r8d
  unsigned int v4; // ebx
  __int64 v5; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  const unsigned __int16 *v8; // [rsp+40h] [rbp+8h] BYREF
  char v9; // [rsp+48h] [rbp+10h] BYREF
  struct IHostAppManager *v10; // [rsp+50h] [rbp+18h] BYREF

  v8 = a1;
  v10 = 0LL;
  v9 = 1;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
  v1 = Microsoft::WRL::Details::MakeAndInitialize<UserOobeHostAppManager,IHostAppManager,unsigned short const * &,bool>(
         &v10,
         &v8,
         (bool *)&v9);
  v4 = v1;
  if ( v1 >= 0 )
  {
    v1 = _LaunchCloudExperienceHostModal(v10, v2, v3);
    v4 = v1;
    if ( v1 >= 0 )
    {
      v4 = 0;
      goto LABEL_7;
    }
    v5 = 338LL;
  }
  else
  {
    v5 = 337LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v5,
    (__int64)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
    (const char *)(unsigned int)v1);
LABEL_7:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
  return v4;
}
