/*
 * XREFs of ?LaunchCloudExperienceHostForCredentialReset@@YGJPBG_N@Z @ 0x103F608C
 * Callers:
 *     ?s_LaunchPinReset@CredentialResetExperienceManager@@CGXXZ @ 0x102FF085 (-s_LaunchPinReset@CredentialResetExperienceManager@@CGXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$MakeAndInitialize@VCredentialResetHostAppManager@@UIHostAppManager@@AAPBG@Details@WRL@Microsoft@@YGJPAPAUIHostAppManager@@AAPBG@Z @ 0x103F48DF (--$MakeAndInitialize@VCredentialResetHostAppManager@@UIHostAppManager@@AAPBG@Details@WRL@Microso.c)
 *     ?_LaunchCloudExperienceHostModalForCredentialReset@@YGJPAUIHostAppManager@@PBGK_N@Z @ 0x103F6BEB (-_LaunchCloudExperienceHostModalForCredentialReset@@YGJPAUIHostAppManager@@PBGK_N@Z.c)
 */

void *__fastcall LaunchCloudExperienceHostForCredentialReset(const unsigned __int16 *a1, const unsigned __int16 *a2)
{
  struct IHostAppManager *v3; // ecx
  void *v4; // esi
  int v5; // edx
  unsigned int v7; // [esp+0h] [ebp-24h]
  const char *v8; // [esp+4h] [ebp-20h]
  int v9; // [esp+8h] [ebp-1Ch]
  const unsigned __int16 *v10; // [esp+10h] [ebp-14h] BYREF
  char *v11[3]; // [esp+14h] [ebp-10h] BYREF
  int v12; // [esp+20h] [ebp-4h]
  int retaddr; // [esp+28h] [ebp+4h]

  v10 = a1;
  v11[0] = 0;
  v12 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v11);
  v4 = (void *)Microsoft::WRL::Details::MakeAndInitialize<CredentialResetHostAppManager,IHostAppManager,unsigned short const * &>(
                 v11,
                 &v10);
  if ( (int)v4 >= 0 )
  {
    v4 = (void *)_LaunchCloudExperienceHostModalForCredentialReset(v3, a2, v7, (bool)v8);
    if ( (int)v4 >= 0 )
    {
      v4 = 0;
      goto LABEL_7;
    }
    v5 = 348;
  }
  else
  {
    v5 = 347;
  }
  wil::details::in1diag3::Return_Hr(
    v5,
    retaddr,
    (wil::details::in1diag3 *)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
    v4,
    v7,
    v8,
    v9);
LABEL_7:
  v12 = -1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v11);
  return v4;
}
