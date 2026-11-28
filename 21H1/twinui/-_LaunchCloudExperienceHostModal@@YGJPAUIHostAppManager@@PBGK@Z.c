/*
 * XREFs of ?_LaunchCloudExperienceHostModal@@YGJPAUIHostAppManager@@PBGK@Z @ 0x103F6B3F
 * Callers:
 *     ?LaunchCloudExperienceHostForNthUserScenario@@YGJPBG@Z @ 0x103F6100 (-LaunchCloudExperienceHostForNthUserScenario@@YGJPBG@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     _lambda_f30d9b00eb7e5b31575b4a4fcb6a1d98_::operator() @ 0x103F5148 (_lambda_f30d9b00eb7e5b31575b4a4fcb6a1d98_--operator().c)
 */

void *__userpurge _LaunchCloudExperienceHostModal@<eax>(
        int a1@<ecx>,
        struct IHostAppManager *a2,
        const unsigned __int16 *a3,
        unsigned int a4)
{
  void *v5; // eax
  void *v6; // esi
  int v7; // edx
  unsigned int v9; // [esp+0h] [ebp-24h]
  const char *v10; // [esp+4h] [ebp-20h]
  int v11; // [esp+8h] [ebp-1Ch]
  int v12; // [esp+10h] [ebp-14h] BYREF
  char v13; // [esp+14h] [ebp-10h]
  int v14; // [esp+20h] [ebp-4h]
  int retaddr; // [esp+28h] [ebp+4h]

  v5 = (void *)(*(int (__thiscall **)(_DWORD, int))(*(_DWORD *)a1 + 12))(*(_DWORD *)(*(_DWORD *)a1 + 12), a1);
  v6 = v5;
  if ( (int)v5 >= 0 )
  {
    v12 = a1;
    v13 = 1;
    v14 = 0;
    v6 = (void *)(*(int (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)a1 + 20))(
                   *(_DWORD *)(*(_DWORD *)a1 + 20),
                   a1,
                   0);
    if ( (int)v6 >= 0 )
    {
      v6 = (void *)(*(int (__thiscall **)(_DWORD, int, int))(*(_DWORD *)a1 + 24))(
                     *(_DWORD *)(*(_DWORD *)a1 + 24),
                     a1,
                     -1);
      if ( (int)v6 >= 0 )
      {
        v6 = 0;
        goto LABEL_9;
      }
      v7 = 237;
    }
    else
    {
      v7 = 235;
    }
    wil::details::in1diag3::Return_Hr(
      v7,
      retaddr,
      (wil::details::in1diag3 *)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
      v6,
      v9,
      v10,
      v11);
LABEL_9:
    v14 = -1;
    v13 = 0;
    lambda_f30d9b00eb7e5b31575b4a4fcb6a1d98_::operator()(&v12);
    return v6;
  }
  wil::details::in1diag3::Return_Hr(
    230,
    retaddr,
    (wil::details::in1diag3 *)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
    v5,
    v9,
    v10,
    v11);
  return v6;
}
