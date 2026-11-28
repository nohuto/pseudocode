/*
 * XREFs of ?_GetPrimaryMonitor@CProjectionManager@@AAEJPAPAUIImmersiveMonitor@@@Z @ 0x103440BD
 * Callers:
 *     ?_DoStartProjecting@CProjectionManager@@AAEJPAUIImmersiveApplication@@0PAUIImmersiveMonitor@@PBGW4GlomFlags@1@3PAUIProjectionContext@@@Z @ 0x10342B4D (-_DoStartProjecting@CProjectionManager@@AAEJPAUIImmersiveApplication@@0PAUIImmersiveMonitor@@PBG.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void *__thiscall CProjectionManager::_GetPrimaryMonitor(CProjectionManager *this, struct IImmersiveMonitor **a2)
{
  int v2; // eax
  void *v3; // eax
  void *v4; // esi
  unsigned int v6; // [esp+0h] [ebp-Ch]
  const char *v7; // [esp+4h] [ebp-8h] BYREF
  int v8; // [esp+8h] [ebp-4h]
  int retaddr; // [esp+10h] [ebp+4h]

  v2 = *((_DWORD *)this + 36);
  v7 = 0;
  v8 = 0;
  v3 = (void *)(*(int (__thiscall **)(_DWORD, int, const char **, GUID *, GUID *, struct IImmersiveMonitor **))(*(_DWORD *)v2 + 48))(
                 *(_DWORD *)(*(_DWORD *)v2 + 48),
                 v2,
                 &v7,
                 &_GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                 &_GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                 a2);
  v4 = v3;
  if ( (int)v3 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    1301,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
    v3,
    v6,
    v7,
    v8);
  return v4;
}
