/*
 * XREFs of ?_UnregisterImmersiveShellMessage@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@AAEJPAUIImmersiveWindowMessageService@@PAUImmersiveMessageInfo@12345@@Z @ 0x10395DDB
 * Callers:
 *     ?UnsubscribeFromServices@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UAGJPAUIServiceProvider@@@Z @ 0x103959D0 (-UnsubscribeFromServices@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UAGJPAUIServicePro.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void *__thiscall Windows::Internal::UI::SoftLanding::CSoftLandingManager::_UnregisterImmersiveShellMessage(
        Windows::Internal::UI::SoftLanding::CSoftLandingManager *this,
        struct IImmersiveWindowMessageService *a2,
        struct Windows::Internal::UI::SoftLanding::CSoftLandingManager::ImmersiveMessageInfo *a3)
{
  void *v3; // eax
  void *v4; // esi
  unsigned int v6; // [esp+0h] [ebp-8h]
  const char *v7; // [esp+4h] [ebp-4h]
  int savedregs; // [esp+8h] [ebp+0h]
  int retaddr; // [esp+Ch] [ebp+4h]

  v3 = (void *)(*(int (__thiscall **)(_DWORD, struct IImmersiveWindowMessageService *, _DWORD))(*(_DWORD *)a2 + 16))(
                 *(_DWORD *)(*(_DWORD *)a2 + 16),
                 a2,
                 *((_DWORD *)a3 + 1));
  v4 = v3;
  if ( (int)v3 >= 0 )
  {
    *((_DWORD *)a3 + 1) = 0;
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      298,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\softlandingmanager.cpp",
      v3,
      v6,
      v7,
      savedregs);
    return v4;
  }
}
