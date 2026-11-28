/*
 * XREFs of ?IsShowContactCardSupported@CContactManagerBroker@@UAGJPAE@Z @ 0x10214D30
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_GetContactCardExperience@CContactManagerBroker@@CGJPAUHWND__@@PAPAUIContactCardExperience@PlatformExtensions@Internal@Windows@@@Z @ 0x102162F5 (-_GetContactCardExperience@CContactManagerBroker@@CGJPAUHWND__@@PAPAUIContactCardExperience@Plat.c)
 *     ?_ValidateCallingAppAndGetItsCurrentWindowAsHost@CContactManagerBroker@@CGJPAUHWND__@@PAPAU2@@Z @ 0x102163BB (-_ValidateCallingAppAndGetItsCurrentWindowAsHost@CContactManagerBroker@@CGJPAUHWND__@@PAPAU2@@Z.c)
 */

void *__userpurge CContactManagerBroker::IsShowContactCardSupported@<eax>(
        HWND a1@<edi>,
        CContactManagerBroker *this,
        unsigned __int8 *a3)
{
  int v3; // esi
  void *ItsCurrentWindowAsHost; // eax
  void *ContactCardExperience; // eax
  void *v7; // edi
  void *v8; // eax
  unsigned int v9; // [esp-4h] [ebp-10h]
  HWND v10; // [esp+0h] [ebp-Ch]
  struct Windows::Internal::PlatformExtensions::IContactCardExperience **v11; // [esp+0h] [ebp-Ch]
  const char *v12; // [esp+0h] [ebp-Ch]
  const char *v13; // [esp+4h] [ebp-8h]
  const char *v14; // [esp+4h] [ebp-8h]
  int v15; // [esp+8h] [ebp-4h]
  int retaddr; // [esp+10h] [ebp+4h]

  if ( !a3 )
  {
    v3 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      51,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\contacts\\contactmanager\\lib\\brokeredcontactmanager.cpp",
      (void *)0x80070057,
      (unsigned int)v10,
      v13,
      v15);
    return (void *)v3;
  }
  ItsCurrentWindowAsHost = (void *)CContactManagerBroker::_ValidateCallingAppAndGetItsCurrentWindowAsHost(v10, 0);
  v3 = (int)ItsCurrentWindowAsHost;
  if ( (int)ItsCurrentWindowAsHost < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      55,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\contacts\\contactmanager\\lib\\brokeredcontactmanager.cpp",
      ItsCurrentWindowAsHost,
      (unsigned int)v11,
      v14,
      v15);
    return (void *)v3;
  }
  ContactCardExperience = (void *)CContactManagerBroker::_GetContactCardExperience(a1, v11);
  v7 = ContactCardExperience;
  if ( (int)ContactCardExperience >= 0 )
  {
    v8 = (void *)(*(int (__thiscall **)(_DWORD, _DWORD, unsigned __int8 *))(MEMORY[0] + 24))(
                   *(_DWORD *)(MEMORY[0] + 24),
                   0,
                   a3);
    v7 = v8;
    if ( (int)v8 >= 0 )
      return 0;
    else
      wil::details::in1diag3::Return_Hr(
        62,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\contacts\\contactmanager\\lib\\brokeredcontactmanager.cpp",
        v8,
        v9,
        v12,
        (int)v14);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      59,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\contacts\\contactmanager\\lib\\brokeredcontactmanager.cpp",
      ContactCardExperience,
      v9,
      v12,
      (int)v14);
  }
  return v7;
}
