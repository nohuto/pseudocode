/*
 * XREFs of ?_LaunchCloudExperienceHostModalForCredentialReset@@YGJPAUIHostAppManager@@PBGK_N@Z @ 0x103F6BEB
 * Callers:
 *     ?LaunchCloudExperienceHostForCredentialReset@@YGJPBG_N@Z @ 0x103F608C (-LaunchCloudExperienceHostForCredentialReset@@YGJPBG_N@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     _lambda_7258312368a56f3403335cc86cf63b51_::operator() @ 0x103F5116 (_lambda_7258312368a56f3403335cc86cf63b51_--operator().c)
 *     ?GetCloudExperienceHostResult@@YG?AW4CloudExperienceHostResult@@XZ @ 0x103F5615 (-GetCloudExperienceHostResult@@YG-AW4CloudExperienceHostResult@@XZ.c)
 */

void *__userpurge _LaunchCloudExperienceHostModalForCredentialReset@<eax>(
        unsigned int a1@<ecx>,
        struct IHostAppManager *a2,
        const unsigned __int16 *a3,
        unsigned int a4,
        bool a5)
{
  void *v6; // eax
  void *v7; // esi
  int v8; // edx
  void *v9; // eax
  int CloudExperienceHostResult; // eax
  int v11; // eax
  void *v12; // eax
  unsigned int v14; // [esp-44h] [ebp-70h]
  const char *v15; // [esp-40h] [ebp-6Ch]
  int v16; // [esp-3Ch] [ebp-68h]
  int v17; // [esp-30h] [ebp-5Ch]
  unsigned int v18; // [esp-24h] [ebp-50h]
  const char *v19; // [esp-20h] [ebp-4Ch]
  int v20; // [esp-1Ch] [ebp-48h]
  unsigned int v21; // [esp-Ch] [ebp-38h]
  int v22; // [esp-8h] [ebp-34h]
  const char *v24; // [esp+0h] [ebp-2Ch]
  int v25; // [esp+4h] [ebp-28h]
  unsigned int v26; // [esp+10h] [ebp-1Ch] BYREF
  char v27; // [esp+14h] [ebp-18h]
  int v28; // [esp+18h] [ebp-14h] BYREF
  int Buffer[3]; // [esp+1Ch] [ebp-10h] BYREF
  int v30; // [esp+28h] [ebp-4h]
  void *retaddr; // [esp+30h] [ebp+4h]

  v6 = (void *)(*(int (__thiscall **)(_DWORD))(*(_DWORD *)a1 + 12))(*(_DWORD *)(*(_DWORD *)a1 + 12));
  v7 = v6;
  if ( (int)v6 >= 0 )
  {
    v26 = a1;
    v27 = 1;
    v30 = 0;
    v22 = 0;
    v21 = a1;
    v7 = (void *)(*(int (__thiscall **)(_DWORD))(*(_DWORD *)a1 + 20))(*(_DWORD *)(*(_DWORD *)a1 + 20));
    if ( (int)v7 >= 0 )
    {
      Buffer[0] = 2;
      v9 = (void *)((unsigned int)&_ImageBase | RtlPublishWnfStateData(
                                                  WNF_NGC_PIN_RESET_SCENARIO_STATE_CHANGE,
                                                  0,
                                                  Buffer,
                                                  4u,
                                                  0));
      if ( (int)v9 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (wil::details::in1diag3 *)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
          v9,
          v18,
          v19,
          v20);
      v7 = (void *)(*(int (__thiscall **)(_DWORD, unsigned int, int))(*(_DWORD *)a1 + 24))(
                     *(_DWORD *)(*(_DWORD *)a1 + 24),
                     a1,
                     -1);
      if ( (int)v7 >= 0 )
      {
        CloudExperienceHostResult = GetCloudExperienceHostResult();
        if ( CloudExperienceHostResult )
        {
          if ( CloudExperienceHostResult == 2 || CloudExperienceHostResult == 3 )
            v17 = 5;
          else
            v17 = 16;
          v11 = v17;
        }
        else
        {
          v11 = ((unsigned __int8)a3 ^ 1) + 3;
        }
        v28 = v11;
        v12 = (void *)((unsigned int)&_ImageBase | RtlPublishWnfStateData(
                                                     WNF_NGC_PIN_RESET_SCENARIO_STATE_CHANGE,
                                                     0,
                                                     &v28,
                                                     4u,
                                                     0));
        if ( (int)v12 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (wil::details::in1diag3 *)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
            v12,
            v14,
            v15,
            v16);
        v7 = 0;
        goto LABEL_20;
      }
      v8 = 254;
    }
    else
    {
      v8 = 249;
    }
    wil::details::in1diag3::Return_Hr(
      v8,
      (int)retaddr,
      (wil::details::in1diag3 *)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
      v7,
      a1,
      0,
      a1);
LABEL_20:
    v30 = -1;
    v27 = 0;
    lambda_7258312368a56f3403335cc86cf63b51_::operator()(&v26, v21, v22);
    return v7;
  }
  wil::details::in1diag3::Return_Hr(
    244,
    (int)retaddr,
    (wil::details::in1diag3 *)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
    v6,
    a1,
    v24,
    v25);
  return v7;
}
