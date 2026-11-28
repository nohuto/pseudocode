/*
 * XREFs of ?ShowContactCard2@CContactManagerBroker@@UAGJ_KPAUIContact@Contacts@ApplicationModel@Windows@@URect@Foundation@5@W4Placement@Popups@UI@5@PAUIContactCardOptions@345@MEPAPAUIContactCardExperienceDelayedDataLoader@Internal@345@@Z @ 0x10215500
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_GetContactCardExperience@CContactManagerBroker@@CGJPAUHWND__@@PAPAUIContactCardExperience@PlatformExtensions@Internal@Windows@@@Z @ 0x102162F5 (-_GetContactCardExperience@CContactManagerBroker@@CGJPAUHWND__@@PAPAUIContactCardExperience@Plat.c)
 *     ?_ValidateCallingAppAndGetItsCurrentWindowAsHost@CContactManagerBroker@@CGJPAUHWND__@@PAPAU2@@Z @ 0x102163BB (-_ValidateCallingAppAndGetItsCurrentWindowAsHost@CContactManagerBroker@@CGJPAUHWND__@@PAPAU2@@Z.c)
 */

int __stdcall CContactManagerBroker::ShowContactCard2(
        int a1,
        HWND hWnd,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7,
        int a8,
        int a9,
        int a10,
        int a11,
        char a12,
        _DWORD *a13)
{
  int v13; // esi
  int ItsCurrentWindowAsHost; // eax
  void *ContactCardExperience; // eax
  void *v17; // edi
  void *v18; // eax
  int v19; // ecx
  int v20; // eax
  int v21; // [esp+0h] [ebp-24h]
  int v22; // [esp+8h] [ebp-1Ch]
  HWND v23; // [esp+Ch] [ebp-18h]
  unsigned int v24; // [esp+Ch] [ebp-18h]
  char *v25; // [esp+10h] [ebp-14h]
  const char *v26; // [esp+10h] [ebp-14h]
  int v27; // [esp+14h] [ebp-10h]
  int v28; // [esp+20h] [ebp-4h]
  int retaddr; // [esp+28h] [ebp+4h]

  if ( !a4 )
  {
    v13 = -2147024809;
    v22 = -2147024809;
    v21 = 80;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      v21,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\contacts\\contactmanager\\lib\\brokeredcontactmanager.cpp",
      (void *)v22,
      (unsigned int)v23,
      v25,
      v27);
    return v13;
  }
  if ( hWnd && !IsWindow(hWnd) )
  {
    v13 = -2147024809;
    v22 = -2147024809;
    v21 = 87;
    goto LABEL_3;
  }
  ItsCurrentWindowAsHost = CContactManagerBroker::_ValidateCallingAppAndGetItsCurrentWindowAsHost(v23, (HWND *)v25);
  v13 = ItsCurrentWindowAsHost;
  if ( ItsCurrentWindowAsHost < 0 )
  {
    v22 = ItsCurrentWindowAsHost;
    v21 = 91;
    goto LABEL_3;
  }
  ContactCardExperience = (void *)CContactManagerBroker::_GetContactCardExperience(
                                    v23,
                                    (struct Windows::Internal::PlatformExtensions::IContactCardExperience **)v25);
  v17 = ContactCardExperience;
  if ( (int)ContactCardExperience >= 0 )
  {
    v28 = 0;
    v18 = (void *)(*(int (__thiscall **)(_DWORD, _DWORD))(MEMORY[0] + 28))(*(_DWORD *)(MEMORY[0] + 28), 0);
    v17 = v18;
    if ( (int)v18 >= 0 )
    {
      v19 = v28;
      if ( a12 && v28 && a13 )
      {
        v20 = v28;
        v19 = 0;
        v28 = 0;
        *a13 = v20;
      }
      v17 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        108,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\contacts\\contactmanager\\lib\\brokeredcontactmanager.cpp",
        v18,
        v24,
        v26,
        v27);
      v19 = v28;
    }
    if ( v19 )
    {
      v28 = 0;
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v19 + 8))(*(_DWORD *)(*(_DWORD *)v19 + 8), v19);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      95,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\contacts\\contactmanager\\lib\\brokeredcontactmanager.cpp",
      ContactCardExperience,
      v24,
      v26,
      v27);
  }
  return (int)v17;
}
