/*
 * XREFs of ?GetAssignedAccessTypeForUserWithGroup@AAManagerHelper@AssignedAccess@Internal@Windows@@AAEJPBGPAW4AssignedAccessType@234@@Z @ 0x103BF656
 * Callers:
 *     GetAssignedAccessTypeForUser @ 0x100F6D21 (GetAssignedAccessTypeForUser.c)
 * Callees:
 *     ??$?0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z @ 0x100B21CC (--$-0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?put@?$com_ptr_t@UIActivationFactoryContractRedirectorContext@Contracts@Foundation@Internal@Windows@@Uerr_returncode_policy@wil@@@wil@@QAEPAPAUIActivationFactoryContractRedirectorContext@Contracts@Foundation@Internal@Windows@@XZ @ 0x1012E54B (-put@-$com_ptr_t@UIActivationFactoryContractRedirectorContext@Contracts@Foundation@Internal@Wind.c)
 *     ??1?$com_ptr_t@UIAssignedAccessConfiguration@AssignedAccess@Internal@Windows@@Uerr_returncode_policy@wil@@@wil@@QAE@XZ @ 0x1012FF7D (--1-$com_ptr_t@UIAssignedAccessConfiguration@AssignedAccess@Internal@Windows@@Uerr_returncode_po.c)
 *     ?GetAssignedAccessConfiguration@AAManagerHelper@AssignedAccess@Internal@Windows@@AAEJPAPAUIAssignedAccessConfiguration@234@@Z @ 0x103BF5F9 (-GetAssignedAccessConfiguration@AAManagerHelper@AssignedAccess@Internal@Windows@@AAEJPAPAUIAssig.c)
 */

void *__thiscall Windows::Internal::AssignedAccess::AAManagerHelper::GetAssignedAccessTypeForUserWithGroup(
        Windows::Internal::AssignedAccess::AAManagerHelper *this,
        const unsigned __int16 *a2,
        enum Windows::Internal::AssignedAccess::AssignedAccessType *a3)
{
  void *AssignedAccessConfiguration; // eax
  void *v4; // esi
  struct Windows::Internal::AssignedAccess::IAssignedAccessConfiguration *v5; // edi
  int *v6; // esi
  int v7; // eax
  int v8; // edx
  const unsigned __int16 *v10; // [esp+0h] [ebp-38h]
  unsigned int v11; // [esp+0h] [ebp-38h]
  unsigned __int16 **v12; // [esp+4h] [ebp-34h]
  const char *v13; // [esp+4h] [ebp-34h]
  int v14; // [esp+8h] [ebp-30h]
  const unsigned __int16 *v15; // [esp+10h] [ebp-28h] BYREF
  struct Windows::Internal::AssignedAccess::IAssignedAccessConfiguration *v16; // [esp+14h] [ebp-24h] BYREF
  int v17; // [esp+18h] [ebp-20h] BYREF
  HSTRING_HEADER v18; // [esp+1Ch] [ebp-1Ch] BYREF
  int retaddr; // [esp+3Ch] [ebp+4h]

  v15 = a2;
  *(_DWORD *)a3 = 0;
  v16 = 0;
  AssignedAccessConfiguration = (void *)Windows::Internal::AssignedAccess::AAManagerHelper::GetAssignedAccessConfiguration(
                                          this,
                                          &v16);
  v4 = AssignedAccessConfiguration;
  if ( (int)AssignedAccessConfiguration >= 0 )
  {
    v17 = 0;
    v5 = v16;
    v6 = wil::com_ptr_t<Windows::Internal::Foundation::Contracts::IActivationFactoryContractRedirectorContext,wil::err_returncode_policy>::put(&v17);
    v7 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v18, (PCWSTR *)&v15, v15, v10, v12);
    v4 = (void *)(*(int (__thiscall **)(_DWORD, struct Windows::Internal::AssignedAccess::IAssignedAccessConfiguration *, _DWORD, int *))(*(_DWORD *)v5 + 48))(
                   *(_DWORD *)(*(_DWORD *)v5 + 48),
                   v5,
                   *(_DWORD *)(v7 + 20),
                   v6);
    if ( (int)v4 >= 0 )
    {
      if ( !v17
        || (v4 = (void *)(*(int (__thiscall **)(_DWORD, int, enum Windows::Internal::AssignedAccess::AssignedAccessType *))(*(_DWORD *)v17 + 40))(
                           *(_DWORD *)(*(_DWORD *)v17 + 40),
                           v17,
                           a3),
            (int)v4 >= 0) )
      {
        v4 = 0;
        goto LABEL_10;
      }
      v8 = 218;
    }
    else
    {
      v8 = 216;
    }
    wil::details::in1diag3::Return_Hr(
      v8,
      retaddr,
      (wil::details::in1diag3 *)"onecoreuap\\base\\embedded\\sys\\lockdown\\config\\lib\\aamanagerhelper.cpp",
      v4,
      v11,
      v13,
      v14);
LABEL_10:
    wil::com_ptr_t<Windows::Internal::AssignedAccess::IAssignedAccessConfiguration,wil::err_returncode_policy>::~com_ptr_t<Windows::Internal::AssignedAccess::IAssignedAccessConfiguration,wil::err_returncode_policy>(&v17);
    goto LABEL_11;
  }
  wil::details::in1diag3::Return_Hr(
    214,
    retaddr,
    (wil::details::in1diag3 *)"onecoreuap\\base\\embedded\\sys\\lockdown\\config\\lib\\aamanagerhelper.cpp",
    AssignedAccessConfiguration,
    (unsigned int)v10,
    (const char *)v12,
    v14);
LABEL_11:
  wil::com_ptr_t<Windows::Internal::AssignedAccess::IAssignedAccessConfiguration,wil::err_returncode_policy>::~com_ptr_t<Windows::Internal::AssignedAccess::IAssignedAccessConfiguration,wil::err_returncode_policy>((int *)&v16);
  return v4;
}
