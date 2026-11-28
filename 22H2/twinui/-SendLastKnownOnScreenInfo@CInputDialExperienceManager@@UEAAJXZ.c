/*
 * XREFs of ?SendLastKnownOnScreenInfo@CInputDialExperienceManager@@UEAAJXZ @ 0x180268D40
 * Callers:
 *     ?OnInputDialOnScreenContactStart@CInputDialExperienceManager@@UEAAJUtagPOINT@@UtagRECT@@@Z @ 0x180267520 (-OnInputDialOnScreenContactStart@CInputDialExperienceManager@@UEAAJUtagPOINT@@UtagRECT@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SendDeviceSize@CInputDialExperienceManager@@AEAAJUtagRECT@@@Z @ 0x180268950 (-SendDeviceSize@CInputDialExperienceManager@@AEAAJUtagRECT@@@Z.c)
 *     ?SendOnScreenPositionUpdate@CInputDialExperienceManager@@AEAAJUtagPOINT@@@Z @ 0x1802691E4 (-SendOnScreenPositionUpdate@CInputDialExperienceManager@@AEAAJUtagPOINT@@@Z.c)
 */

__int64 __fastcall CInputDialExperienceManager::SendLastKnownOnScreenInfo(CInputDialExperienceManager *this)
{
  int v2; // eax
  unsigned int v3; // edi
  int v5; // eax
  unsigned int v6; // ebx
  struct tagRECT v7; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( !*((_BYTE *)this + 358) )
    return 0LL;
  v7 = (struct tagRECT)*((_OWORD *)this + 23);
  v2 = CInputDialExperienceManager::SendDeviceSize((CInputDialExperienceManager *)((char *)this - 112), &v7);
  v3 = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x42B,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      (const char *)(unsigned int)v2);
    return v3;
  }
  v5 = CInputDialExperienceManager::SendOnScreenPositionUpdate(
         (CInputDialExperienceManager *)((char *)this - 112),
         *(struct tagPOINT *)((char *)this + 360));
  v6 = v5;
  if ( v5 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x42C,
    (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    (const char *)(unsigned int)v5);
  return v6;
}
