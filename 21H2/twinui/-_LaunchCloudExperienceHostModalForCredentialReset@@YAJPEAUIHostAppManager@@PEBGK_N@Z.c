/*
 * XREFs of ?_LaunchCloudExperienceHostModalForCredentialReset@@YAJPEAUIHostAppManager@@PEBGK_N@Z @ 0x18042FD7C
 * Callers:
 *     ?LaunchCloudExperienceHostForCredentialReset@@YAJPEBG_N@Z @ 0x18042EC60 (-LaunchCloudExperienceHostForCredentialReset@@YAJPEBG_N@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180026194 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     ?GetCloudExperienceHostResult@@YA?AW4CloudExperienceHostResult@@XZ @ 0x18042DD6C (-GetCloudExperienceHostResult@@YA-AW4CloudExperienceHostResult@@XZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall _LaunchCloudExperienceHostModalForCredentialReset(
        struct IHostAppManager *a1,
        const unsigned __int16 *a2,
        int a3,
        unsigned __int8 a4)
{
  int v4; // esi
  int v6; // eax
  unsigned int v7; // ebx
  int v8; // eax
  __int64 v9; // rdx
  NTSTATUS v10; // eax
  int CloudExperienceHostResult; // eax
  int v12; // ecx
  NTSTATUS v13; // eax
  int v14; // eax
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  const unsigned __int16 *v17; // [rsp+68h] [rbp+10h] BYREF
  int Buffer; // [rsp+70h] [rbp+18h] BYREF

  Buffer = a3;
  v17 = a2;
  v4 = a4;
  v6 = (*(__int64 (__fastcall **)(struct IHostAppManager *))(*(_QWORD *)a1 + 24LL))(a1);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xF4,
      (__int64)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
      (const char *)(unsigned int)v6);
    return v7;
  }
  v8 = (*(__int64 (__fastcall **)(struct IHostAppManager *, _QWORD))(*(_QWORD *)a1 + 40LL))(a1, 0LL);
  v7 = v8;
  if ( v8 >= 0 )
  {
    Buffer = 2;
    v10 = RtlPublishWnfStateData(WNF_NGC_PIN_RESET_SCENARIO_STATE_CHANGE, 0LL, &Buffer, 4u, 0LL) | 0x10000000;
    if ( v10 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xFC,
        (__int64)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
        (const char *)(unsigned int)v10);
    v8 = (*(__int64 (__fastcall **)(struct IHostAppManager *, __int64))(*(_QWORD *)a1 + 48LL))(a1, 0xFFFFFFFFLL);
    v7 = v8;
    if ( v8 >= 0 )
    {
      CloudExperienceHostResult = GetCloudExperienceHostResult();
      if ( CloudExperienceHostResult )
      {
        v12 = 5;
        if ( (unsigned int)(CloudExperienceHostResult - 2) > 1 )
          v12 = 16;
      }
      else
      {
        v12 = (v4 ^ 1) + 3;
      }
      LODWORD(v17) = v12;
      v13 = RtlPublishWnfStateData(WNF_NGC_PIN_RESET_SCENARIO_STATE_CHANGE, 0LL, &v17, 4u, 0LL) | 0x10000000;
      if ( v13 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x112,
          (__int64)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
          (const char *)(unsigned int)v13);
      v7 = 0;
      goto LABEL_17;
    }
    v9 = 254LL;
  }
  else
  {
    v9 = 249LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v9,
    (__int64)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
    (const char *)(unsigned int)v8);
LABEL_17:
  v14 = (*(__int64 (__fastcall **)(struct IHostAppManager *))(*(_QWORD *)a1 + 32LL))(a1);
  if ( v14 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xF7,
      (__int64)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
      (const char *)(unsigned int)v14);
  return v7;
}
