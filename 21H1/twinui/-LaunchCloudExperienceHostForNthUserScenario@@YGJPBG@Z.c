/*
 * XREFs of ?LaunchCloudExperienceHostForNthUserScenario@@YGJPBG@Z @ 0x103F6100
 * Callers:
 *     wistd::__function::__func__lambda_68f63ddda87072beba6d1ac915289e25__void___stdcall(unsigned_short_const___unsigned_int)_::operator() @ 0x102FE2C0 (wistd--__function--__func__lambda_68f63ddda87072beba6d1ac915289e25__void___stdcall(u_ea_102FE2C0.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$MakeAndInitialize@VUserOobeHostAppManager@@UIHostAppManager@@AAPBG_N@Details@WRL@Microsoft@@YGJPAPAUIHostAppManager@@AAPBG$$QA_N@Z @ 0x103F4984 (--$MakeAndInitialize@VUserOobeHostAppManager@@UIHostAppManager@@AAPBG_N@Details@WRL@Microsoft@@Y.c)
 *     ?_LaunchCloudExperienceHostModal@@YGJPAUIHostAppManager@@PBGK@Z @ 0x103F6B3F (-_LaunchCloudExperienceHostModal@@YGJPAUIHostAppManager@@PBGK@Z.c)
 */

void *__thiscall LaunchCloudExperienceHostForNthUserScenario(const unsigned __int16 *this)
{
  struct IHostAppManager *v1; // ecx
  void *v2; // esi
  int v3; // edx
  const unsigned __int16 *v5; // [esp+0h] [ebp-28h]
  const char *v6; // [esp+4h] [ebp-24h]
  int v7; // [esp+8h] [ebp-20h]
  const unsigned __int16 *v8; // [esp+10h] [ebp-18h] BYREF
  int v9; // [esp+14h] [ebp-14h] BYREF
  char v10; // [esp+1Bh] [ebp-Dh] BYREF
  int v11; // [esp+24h] [ebp-4h]
  int retaddr; // [esp+2Ch] [ebp+4h]

  v8 = this;
  v9 = 0;
  v11 = 0;
  v10 = 1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v9);
  v2 = (void *)Microsoft::WRL::Details::MakeAndInitialize<UserOobeHostAppManager,IHostAppManager,unsigned short const * &,bool>(
                 &v9,
                 &v8,
                 (bool *)&v10);
  if ( (int)v2 >= 0 )
  {
    v2 = (void *)_LaunchCloudExperienceHostModal(v1, v5, (unsigned int)v6);
    if ( (int)v2 >= 0 )
    {
      v2 = 0;
      goto LABEL_7;
    }
    v3 = 338;
  }
  else
  {
    v3 = 337;
  }
  wil::details::in1diag3::Return_Hr(
    v3,
    retaddr,
    (wil::details::in1diag3 *)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
    v2,
    (unsigned int)v5,
    v6,
    v7);
LABEL_7:
  v11 = -1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v9);
  return v2;
}
