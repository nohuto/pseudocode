/*
 * XREFs of ?ShowContactCard2@CContactManagerBroker@@UEAAJ_KPEAUIContact@Contacts@ApplicationModel@Windows@@URect@Foundation@5@W4Placement@Popups@UI@5@PEAUIContactCardOptions@345@MEPEAPEAUIContactCardExperienceDelayedDataLoader@Internal@345@@Z @ 0x1801CB520
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 *     ?_GetContactCardExperience@CContactManagerBroker@@CAJPEAUHWND__@@PEAPEAUIContactCardExperience@PlatformExtensions@Internal@Windows@@@Z @ 0x1801CC784 (-_GetContactCardExperience@CContactManagerBroker@@CAJPEAUHWND__@@PEAPEAUIContactCardExperience@P.c)
 *     ?_ValidateCallingAppAndGetItsCurrentWindowAsHost@CContactManagerBroker@@CAJPEAUHWND__@@PEAPEAU2@@Z @ 0x1801CC878 (-_ValidateCallingAppAndGetItsCurrentWindowAsHost@CContactManagerBroker@@CAJPEAUHWND__@@PEAPEAU2@.c)
 */

__int64 __fastcall CContactManagerBroker::ShowContactCard2(
        __int64 a1,
        HWND a2,
        __int64 a3,
        __int128 *a4,
        int a5,
        __int64 a6,
        int a7,
        char a8,
        _QWORD *a9)
{
  __int64 v12; // rdx
  int ItsCurrentWindowAsHost; // ebx
  int ContactCardExperience; // eax
  struct Windows::Internal::PlatformExtensions::IContactCardExperience *v16; // rbx
  unsigned int v17; // edi
  __int128 v18; // xmm0
  char v19; // r14
  __int64 (__fastcall *v20)(struct Windows::Internal::PlatformExtensions::IContactCardExperience *, HWND, __int64, struct Windows::Internal::PlatformExtensions::IContactCardExperience **, int, __int64, int, char, __int64 *); // rax
  int v21; // eax
  __int64 v22; // rcx
  __int64 v23; // rax
  struct Windows::Internal::PlatformExtensions::IContactCardExperience *v24[2]; // [rsp+50h] [rbp-20h] BYREF
  HWND v25; // [rsp+60h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]
  __int64 v27; // [rsp+A0h] [rbp+30h] BYREF

  if ( !a3 )
  {
    v12 = 80LL;
LABEL_3:
    ItsCurrentWindowAsHost = -2147024809;
LABEL_4:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (__int64)"shell\\twinui\\contacts\\contactmanager\\lib\\brokeredcontactmanager.cpp",
      (const char *)(unsigned int)ItsCurrentWindowAsHost);
    return (unsigned int)ItsCurrentWindowAsHost;
  }
  if ( a2 && !IsWindow(a2) )
  {
    v12 = 87LL;
    goto LABEL_3;
  }
  ItsCurrentWindowAsHost = CContactManagerBroker::_ValidateCallingAppAndGetItsCurrentWindowAsHost(a2, &v25);
  if ( ItsCurrentWindowAsHost < 0 )
  {
    v12 = 91LL;
    goto LABEL_4;
  }
  v24[0] = 0LL;
  ContactCardExperience = CContactManagerBroker::_GetContactCardExperience(v25, v24);
  v16 = v24[0];
  v17 = ContactCardExperience;
  if ( ContactCardExperience >= 0 )
  {
    v18 = *a4;
    v27 = 0LL;
    v19 = a8;
    v20 = *(__int64 (__fastcall **)(struct Windows::Internal::PlatformExtensions::IContactCardExperience *, HWND, __int64, struct Windows::Internal::PlatformExtensions::IContactCardExperience **, int, __int64, int, char, __int64 *))(*(_QWORD *)v24[0] + 56LL);
    *(_OWORD *)v24 = v18;
    v21 = v20(v16, v25, a3, v24, a5, a6, a7, a8, &v27);
    v17 = v21;
    if ( v21 >= 0 )
    {
      v22 = v27;
      if ( v19 && v27 && a9 )
      {
        v23 = v27;
        v22 = 0LL;
        v27 = 0LL;
        *a9 = v23;
      }
      v17 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x6C,
        (__int64)"shell\\twinui\\contacts\\contactmanager\\lib\\brokeredcontactmanager.cpp",
        (const char *)(unsigned int)v21);
      v22 = v27;
    }
    if ( v22 )
    {
      v27 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5F,
      (__int64)"shell\\twinui\\contacts\\contactmanager\\lib\\brokeredcontactmanager.cpp",
      (const char *)(unsigned int)ContactCardExperience);
  }
  if ( v16 )
    (*(void (__fastcall **)(struct Windows::Internal::PlatformExtensions::IContactCardExperience *))(*(_QWORD *)v16 + 16LL))(v16);
  return v17;
}
