/*
 * XREFs of ?SendLastKnownOnScreenInfo@CInputDialExperienceManager@@UAEJXZ @ 0x10290FD0
 * Callers:
 *     ?OnInputDialOnScreenContactStart@CInputDialExperienceManager@@UAGJUtagPOINT@@UtagRECT@@@Z @ 0x1028FCD0 (-OnInputDialOnScreenContactStart@CInputDialExperienceManager@@UAGJUtagPOINT@@UtagRECT@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?SendDeviceSize@CInputDialExperienceManager@@AAEJUtagRECT@@@Z @ 0x10290D3C (-SendDeviceSize@CInputDialExperienceManager@@AAEJUtagRECT@@@Z.c)
 *     ?SendOnScreenPositionUpdate@CInputDialExperienceManager@@AAEJUtagPOINT@@@Z @ 0x1029144C (-SendOnScreenPositionUpdate@CInputDialExperienceManager@@AAEJUtagPOINT@@@Z.c)
 */

void *__thiscall CInputDialExperienceManager::SendLastKnownOnScreenInfo(CInputDialExperienceManager *this)
{
  void *v2; // esi
  int v3; // edx
  unsigned int v5; // [esp+0h] [ebp-10h]
  const char *v6; // [esp+4h] [ebp-Ch]
  int v7; // [esp+8h] [ebp-8h]
  int retaddr; // [esp+14h] [ebp+4h]

  if ( *((_BYTE *)this + 262) )
  {
    v2 = CInputDialExperienceManager::SendDeviceSize(
           (CInputDialExperienceManager *)((char *)this - 56),
           *((struct tagRECT *)this + 17));
    if ( (int)v2 < 0 )
    {
      v3 = 1067;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        v3,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
        v2,
        v5,
        v6,
        v7);
      return v2;
    }
    v2 = (void *)CInputDialExperienceManager::SendOnScreenPositionUpdate(
                   (CInputDialExperienceManager *)((char *)this - 56),
                   *((struct tagPOINT *)this + 33));
    if ( (int)v2 < 0 )
    {
      v3 = 1068;
      goto LABEL_4;
    }
  }
  return 0;
}
