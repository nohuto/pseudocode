/*
 * XREFs of ?_RuntimeClassInitializeHelper@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@AAEJXZ @ 0x10108D28
 * Callers:
 *     ?RuntimeClassInitialize@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@QAEJXZ @ 0x10108E7F (-RuntimeClassInitialize@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@QAEJXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QAEJPBUISC_SERVICE@1@I@Z @ 0x100FEF6D (-RegisterServiceInformation@CImmersiveShellComponent@@QAEJPBUISC_SERVICE@1@I@Z.c)
 *     ?CRegistryChangeListener_CreateInstance@@YGJPAUHKEY__@@PBGW4REGISTRY_LISTENER_FLAGS@@P6GXPAX@Z3PAPAUIRegistryChangeListener@@@Z @ 0x10117C87 (-CRegistryChangeListener_CreateInstance@@YGJPAUHKEY__@@PBGW4REGISTRY_LISTENER_FLAGS@@P6GXPAX@Z3P.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

void *__thiscall Windows::Internal::UI::SoftLanding::CSoftLandingManager::_RuntimeClassInitializeHelper(
        Windows::Internal::UI::SoftLanding::CSoftLandingManager *this)
{
  void *v2; // esi
  int v3; // ecx
  int v5; // edx
  unsigned int v6; // [esp+0h] [ebp-28h]
  const char *v7; // [esp+4h] [ebp-24h]
  int v8; // [esp+8h] [ebp-20h]
  GUID v9; // [esp+Ch] [ebp-1Ch] BYREF
  int v10; // [esp+1Ch] [ebp-Ch]
  int v11; // [esp+20h] [ebp-8h]
  int retaddr; // [esp+2Ch] [ebp+4h]

  v9 = _GUID_f667b6f7_7bb8_4c98_a7de_574cee3e98a1;
  v10 = 0;
  v11 = 0;
  v2 = (void *)CImmersiveShellComponent::RegisterServiceInformation(
                 (Windows::Internal::UI::SoftLanding::CSoftLandingManager *)((char *)this + 28),
                 (const struct CImmersiveShellComponent::ISC_SERVICE *)&v9,
                 1u);
  if ( (int)v2 < 0 )
  {
    v5 = 241;
  }
  else
  {
    v3 = *((_DWORD *)this + 22);
    if ( v3 )
    {
      *((_DWORD *)this + 22) = 0;
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
    }
    v2 = (void *)CRegistryChangeListener_CreateInstance(v3, v3, this, (char *)this + 88);
    if ( (int)v2 >= 0 )
      return 0;
    v5 = 242;
  }
  wil::details::in1diag3::Return_Hr(
    v5,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\softlandingmanager.cpp",
    v2,
    v6,
    v7,
    v8);
  return v2;
}
