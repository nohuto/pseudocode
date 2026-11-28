/*
 * XREFs of ?GetAssignedAccessTypeForUserWithoutGroup@AAManagerHelper@AssignedAccess@Internal@Windows@@AAEJPBGPAW4AssignedAccessType@234@@Z @ 0x103BF737
 * Callers:
 *     GetAssignedAccessTypeForUser @ 0x100F6D21 (GetAssignedAccessTypeForUser.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?put@?$com_ptr_t@UIActivationFactoryContractRedirectorContext@Contracts@Foundation@Internal@Windows@@Uerr_returncode_policy@wil@@@wil@@QAEPAPAUIActivationFactoryContractRedirectorContext@Contracts@Foundation@Internal@Windows@@XZ @ 0x1012E54B (-put@-$com_ptr_t@UIActivationFactoryContractRedirectorContext@Contracts@Foundation@Internal@Wind.c)
 *     ??1?$com_ptr_t@UIAssignedAccessConfiguration@AssignedAccess@Internal@Windows@@Uerr_returncode_policy@wil@@@wil@@QAE@XZ @ 0x1012FF7D (--1-$com_ptr_t@UIAssignedAccessConfiguration@AssignedAccess@Internal@Windows@@Uerr_returncode_po.c)
 *     Windows::Internal::AssignedAccess::AssignedAccessConfigurationHelper::FindUserInfoIf__lambda_fe11f55595279a67d09596943d6cf014___ @ 0x103BF3FD (Windows--Internal--AssignedAccess--AssignedAccessConfigurationHelper--FindUserInfoIf__lambda_fe1.c)
 *     ?GetAssignedAccessConfiguration@AAManagerHelper@AssignedAccess@Internal@Windows@@AAEJPAPAUIAssignedAccessConfiguration@234@@Z @ 0x103BF5F9 (-GetAssignedAccessConfiguration@AAManagerHelper@AssignedAccess@Internal@Windows@@AAEJPAPAUIAssig.c)
 */

void *__thiscall Windows::Internal::AssignedAccess::AAManagerHelper::GetAssignedAccessTypeForUserWithoutGroup(
        Windows::Internal::AssignedAccess::AAManagerHelper *this,
        const unsigned __int16 *a2,
        enum Windows::Internal::AssignedAccess::AssignedAccessType *a3)
{
  enum Windows::Internal::AssignedAccess::AssignedAccessType *v3; // edi
  void *AssignedAccessConfiguration; // eax
  void *UserInfoIf__lambda_fe11f55595279a67d09596943d6cf014; // esi
  int *v6; // eax
  int v7; // edx
  unsigned int v9; // [esp+0h] [ebp-10h]
  const char *v10; // [esp+4h] [ebp-Ch]
  struct Windows::Internal::AssignedAccess::IAssignedAccessConfiguration *v11; // [esp+8h] [ebp-8h] BYREF
  int v12; // [esp+Ch] [ebp-4h] BYREF
  int retaddr; // [esp+14h] [ebp+4h]

  v11 = 0;
  v3 = a3;
  *(_DWORD *)a3 = 0;
  AssignedAccessConfiguration = (void *)Windows::Internal::AssignedAccess::AAManagerHelper::GetAssignedAccessConfiguration(
                                          this,
                                          &v11);
  UserInfoIf__lambda_fe11f55595279a67d09596943d6cf014 = AssignedAccessConfiguration;
  if ( (int)AssignedAccessConfiguration >= 0 )
  {
    v12 = 0;
    v6 = wil::com_ptr_t<Windows::Internal::Foundation::Contracts::IActivationFactoryContractRedirectorContext,wil::err_returncode_policy>::put(&v12);
    UserInfoIf__lambda_fe11f55595279a67d09596943d6cf014 = (void *)Windows::Internal::AssignedAccess::AssignedAccessConfigurationHelper::FindUserInfoIf__lambda_fe11f55595279a67d09596943d6cf014___(
                                                                    (int *)v11,
                                                                    v6,
                                                                    (int)&a2);
    if ( (int)UserInfoIf__lambda_fe11f55595279a67d09596943d6cf014 >= 0 )
    {
      if ( !v12
        || (UserInfoIf__lambda_fe11f55595279a67d09596943d6cf014 = (void *)(*(int (__thiscall **)(_DWORD, int, enum Windows::Internal::AssignedAccess::AssignedAccessType *))(*(_DWORD *)v12 + 40))(
                                                                            *(_DWORD *)(*(_DWORD *)v12 + 40),
                                                                            v12,
                                                                            v3),
            (int)UserInfoIf__lambda_fe11f55595279a67d09596943d6cf014 >= 0) )
      {
        UserInfoIf__lambda_fe11f55595279a67d09596943d6cf014 = 0;
        goto LABEL_10;
      }
      v7 = 206;
    }
    else
    {
      v7 = 203;
    }
    wil::details::in1diag3::Return_Hr(
      v7,
      retaddr,
      (wil::details::in1diag3 *)"onecoreuap\\base\\embedded\\sys\\lockdown\\config\\lib\\aamanagerhelper.cpp",
      UserInfoIf__lambda_fe11f55595279a67d09596943d6cf014,
      v9,
      v10,
      (int)v11);
LABEL_10:
    wil::com_ptr_t<Windows::Internal::AssignedAccess::IAssignedAccessConfiguration,wil::err_returncode_policy>::~com_ptr_t<Windows::Internal::AssignedAccess::IAssignedAccessConfiguration,wil::err_returncode_policy>(&v12);
    goto LABEL_11;
  }
  wil::details::in1diag3::Return_Hr(
    191,
    retaddr,
    (wil::details::in1diag3 *)"onecoreuap\\base\\embedded\\sys\\lockdown\\config\\lib\\aamanagerhelper.cpp",
    AssignedAccessConfiguration,
    v9,
    v10,
    (int)v11);
LABEL_11:
  wil::com_ptr_t<Windows::Internal::AssignedAccess::IAssignedAccessConfiguration,wil::err_returncode_policy>::~com_ptr_t<Windows::Internal::AssignedAccess::IAssignedAccessConfiguration,wil::err_returncode_policy>((int *)&v11);
  return UserInfoIf__lambda_fe11f55595279a67d09596943d6cf014;
}
