/*
 * XREFs of ?Register@ApplicationViewCollectionRegistration@@UAEJPAUIApplicationViewVisibilityDebouncedNotificationService@@@Z @ 0x1038E010
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??4?$ComPtr@UIShellTargetingContractManager@@@WRL@Microsoft@@QAEAAV012@PAUIShellTargetingContractManager@@@Z @ 0x100EB6F0 (--4-$ComPtr@UIShellTargetingContractManager@@@WRL@Microsoft@@QAEAAV012@PAUIShellTargetingContrac.c)
 */

void *__thiscall ApplicationViewCollectionRegistration::Register(
        ApplicationViewCollectionRegistration *this,
        struct IApplicationViewVisibilityDebouncedNotificationService *a2)
{
  void *v3; // eax
  void *v4; // esi
  unsigned int v6; // [esp+0h] [ebp-Ch]
  const char *v7; // [esp+4h] [ebp-8h]
  int v8; // [esp+8h] [ebp-4h]
  int retaddr; // [esp+10h] [ebp+4h]

  v3 = (void *)(*(int (__thiscall **)(_DWORD, struct IApplicationViewVisibilityDebouncedNotificationService *, ApplicationViewCollectionRegistration *, char *))(*(_DWORD *)a2 + 12))(
                 *(_DWORD *)(*(_DWORD *)a2 + 12),
                 a2,
                 this,
                 (char *)this + 16);
  v4 = v3;
  if ( (int)v3 >= 0 )
  {
    Microsoft::WRL::ComPtr<IShellTargetingContractManager>::operator=((int *)this + 5, (int)a2);
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      14,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\snapcomponent\\lib\\applicationviewfilteredcollection.cpp",
      v3,
      v6,
      v7,
      v8);
    return v4;
  }
}
