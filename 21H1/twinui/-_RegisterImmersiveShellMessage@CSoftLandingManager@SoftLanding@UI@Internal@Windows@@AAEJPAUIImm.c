/*
 * XREFs of ?_RegisterImmersiveShellMessage@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@AAEJPAUIImmersiveWindowMessageService@@PBGPAUImmersiveMessageInfo@12345@@Z @ 0x100FFEDF
 * Callers:
 *     ?SubscribeToServices@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UAGJPAUIServiceProvider@@@Z @ 0x100FF8A0 (-SubscribeToServices@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UAGJPAUIServiceProvide.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x100A1596 (-Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Register@CImmersiveWindowMessageService@@EAGJIPAUIImmersiveWindowMessageNotification@@PAK@Z @ 0x100CA020 (-Register@CImmersiveWindowMessageService@@EAGJIPAUIImmersiveWindowMessageNotification@@PAK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void *__thiscall Windows::Internal::UI::SoftLanding::CSoftLandingManager::_RegisterImmersiveShellMessage(
        Windows::Internal::UI::SoftLanding::CSoftLandingManager *this,
        struct IImmersiveWindowMessageService *a2,
        const WCHAR *lpString,
        struct Windows::Internal::UI::SoftLanding::CSoftLandingManager::ImmersiveMessageInfo *a4)
{
  UINT v5; // ebx
  struct IImmersiveWindowMessageNotification *v6; // esi
  int (__stdcall *v7)(CImmersiveWindowMessageService *, unsigned int, struct IImmersiveWindowMessageNotification *, unsigned int *); // eax
  void *v8; // eax
  void *v9; // esi
  void *result; // eax
  void *v11; // [esp+0h] [ebp-14h]
  const char *v12; // [esp+4h] [ebp-10h]
  const char *v13; // [esp+8h] [ebp-Ch]
  unsigned int v14; // [esp+10h] [ebp-4h] BYREF
  int retaddr; // [esp+18h] [ebp+4h]

  *(_DWORD *)a4 = 0;
  *((_DWORD *)a4 + 1) = 0;
  v5 = RegisterWindowMessageW(lpString);
  if ( !v5 )
    return (void *)wil::details::in1diag3::Return_GetLastError(
                     retaddr,
                     (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\softlandingmanager.cpp",
                     v11,
                     (unsigned int)v12,
                     v13);
  v14 = 0;
  v6 = this != 0 ? (Windows::Internal::UI::SoftLanding::CSoftLandingManager *)((char *)this + 60) : 0;
  v7 = *(int (__stdcall **)(CImmersiveWindowMessageService *, unsigned int, struct IImmersiveWindowMessageNotification *, unsigned int *))(*(_DWORD *)a2 + 12);
  if ( v7 == CImmersiveWindowMessageService::Register )
    v8 = (void *)CImmersiveWindowMessageService::Register(a2, v5, v6, &v14);
  else
    v8 = (void *)((int (__thiscall *)(int (__stdcall *)(CImmersiveWindowMessageService *, unsigned int, struct IImmersiveWindowMessageNotification *, unsigned int *), struct IImmersiveWindowMessageService *, UINT, struct IImmersiveWindowMessageNotification *, unsigned int *))v7)(
                   v7,
                   a2,
                   v5,
                   v6,
                   &v14);
  v9 = v8;
  if ( (int)v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      287,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\softlandingmanager.cpp",
      v8,
      (unsigned int)v11,
      v12,
      (int)v13);
    return v9;
  }
  else
  {
    *((_DWORD *)a4 + 1) = v14;
    result = 0;
    *(_DWORD *)a4 = v5;
  }
  return result;
}
