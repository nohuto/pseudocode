/*
 * XREFs of ?_LaunchCloudExperienceHostModal@@YAJPEAUIHostAppManager@@PEBGK@Z @ 0x18042E0E8
 * Callers:
 *     ?LaunchCloudExperienceHostForNthUserScenario@@YAJPEBG@Z @ 0x18042D160 (-LaunchCloudExperienceHostForNthUserScenario@@YAJPEBG@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180026194 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall _LaunchCloudExperienceHostModal(struct IHostAppManager *a1, const unsigned __int16 *a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  int v5; // eax
  __int64 v6; // rdx
  int v7; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v3 = (*(__int64 (__fastcall **)(struct IHostAppManager *, const unsigned __int16 *))(*(_QWORD *)a1 + 24LL))(a1, a2);
  v4 = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xE6,
      (__int64)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
      (const char *)(unsigned int)v3);
    return v4;
  }
  v5 = (*(__int64 (__fastcall **)(struct IHostAppManager *, _QWORD))(*(_QWORD *)a1 + 40LL))(a1, 0LL);
  v4 = v5;
  if ( v5 < 0 )
  {
    v6 = 235LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
      (const char *)(unsigned int)v5);
    goto LABEL_9;
  }
  v5 = (*(__int64 (__fastcall **)(struct IHostAppManager *, __int64))(*(_QWORD *)a1 + 48LL))(a1, 0xFFFFFFFFLL);
  v4 = v5;
  if ( v5 < 0 )
  {
    v6 = 237LL;
    goto LABEL_7;
  }
  v4 = 0;
LABEL_9:
  v7 = (*(__int64 (__fastcall **)(struct IHostAppManager *))(*(_QWORD *)a1 + 32LL))(a1);
  if ( v7 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xE9,
      (__int64)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
      (const char *)(unsigned int)v7);
  return v4;
}
