/*
 * XREFs of GetAssignedAccessTypeForUser @ 0x100F6D21
 * Callers:
 *     _IsUserSidAssignedAccessSingleApp@4 @ 0x100F6CFB (_IsUserSidAssignedAccessSingleApp@4.c)
 *     _IsUserSidAssignedAccessMultiApp@4 @ 0x1010BF1E (_IsUserSidAssignedAccessMultiApp@4.c)
 *     _IsUserTokenAssignedAccessConfigured@8 @ 0x10151CB5 (_IsUserTokenAssignedAccessConfigured@8.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     Windows::Internal::AssignedAccess::AssignedAccessConfigStoreHelper::FindIf__lambda_6084dc82cdf8cc928c5cd7409544aef8___ @ 0x100F6DDE (Windows--Internal--AssignedAccess--AssignedAccessConfigStoreHelper--FindIf__lambda_6084dc82cdf8c.c)
 *     Windows::Internal::AssignedAccess::AssignedAccessConfigStoreHelper::FindIf__lambda_91726264561cd0b5b59dd5ed400ac933___ @ 0x100F6E8B (Windows--Internal--AssignedAccess--AssignedAccessConfigStoreHelper--FindIf__lambda_91726264561cd.c)
 *     ?CreateInstance@AssignedAccessConfigStoreHelper@AssignedAccess@Internal@Windows@@SG?AV?$unique_ptr@VAssignedAccessConfigStoreHelper@AssignedAccess@Internal@Windows@@U?$default_delete@VAssignedAccessConfigStoreHelper@AssignedAccess@Internal@Windows@@@wistd@@@wistd@@XZ @ 0x100F6F35 (-CreateInstance@AssignedAccessConfigStoreHelper@AssignedAccess@Internal@Windows@@SG-AV-$unique_p.c)
 *     ??1?$com_ptr_t@UIAssignedAccessConfiguration@AssignedAccess@Internal@Windows@@Uerr_returncode_policy@wil@@@wil@@QAE@XZ @ 0x1012FF7D (--1-$com_ptr_t@UIAssignedAccessConfiguration@AssignedAccess@Internal@Windows@@Uerr_returncode_po.c)
 *     ?IsGlobalProfileConfigured@AssignedAccessConfigStoreHelper@AssignedAccess@Internal@Windows@@QAE_NXZ @ 0x10151ED0 (-IsGlobalProfileConfigured@AssignedAccessConfigStoreHelper@AssignedAccess@Internal@Windows@@QAE_.c)
 *     ??1?$unique_ptr@VAssignedAccessConfigStoreHelper@AssignedAccess@Internal@Windows@@U?$default_delete@VAssignedAccessConfigStoreHelper@AssignedAccess@Internal@Windows@@@wistd@@@wistd@@QAE@XZ @ 0x103BF2D8 (--1-$unique_ptr@VAssignedAccessConfigStoreHelper@AssignedAccess@Internal@Windows@@U-$default_del.c)
 *     ??0AAManagerHelper@AssignedAccess@Internal@Windows@@QAE@XZ @ 0x103BF4FF (--0AAManagerHelper@AssignedAccess@Internal@Windows@@QAE@XZ.c)
 *     ?GetAssignedAccessTypeForUserWithGroup@AAManagerHelper@AssignedAccess@Internal@Windows@@AAEJPBGPAW4AssignedAccessType@234@@Z @ 0x103BF656 (-GetAssignedAccessTypeForUserWithGroup@AAManagerHelper@AssignedAccess@Internal@Windows@@AAEJPBGP.c)
 *     ?GetAssignedAccessTypeForUserWithoutGroup@AAManagerHelper@AssignedAccess@Internal@Windows@@AAEJPBGPAW4AssignedAccessType@234@@Z @ 0x103BF737 (-GetAssignedAccessTypeForUserWithoutGroup@AAManagerHelper@AssignedAccess@Internal@Windows@@AAEJP.c)
 */

int __fastcall GetAssignedAccessTypeForUser(
        unsigned __int16 *a1,
        char a2,
        enum Windows::Internal::AssignedAccess::AssignedAccessType *a3)
{
  Windows::Internal::AssignedAccess::AssignedAccessConfigStoreHelper *v5; // esi
  int v6; // esi
  void *AssignedAccessTypeForUserWithoutGroup; // eax
  unsigned int v9; // [esp+0h] [ebp-18h]
  const char *v10; // [esp+4h] [ebp-14h]
  int v11; // [esp+8h] [ebp-10h]
  Windows::Internal::AssignedAccess::AssignedAccessConfigStoreHelper *v12; // [esp+Ch] [ebp-Ch] BYREF
  _BYTE v13[8]; // [esp+10h] [ebp-8h] BYREF
  int retaddr; // [esp+1Ch] [ebp+4h]

  Windows::Internal::AssignedAccess::AssignedAccessConfigStoreHelper::CreateInstance(&v12);
  v5 = v12;
  if ( v12 )
  {
    if ( (unsigned __int8)Windows::Internal::AssignedAccess::AssignedAccessConfigStoreHelper::FindIf__lambda_6084dc82cdf8cc928c5cd7409544aef8___(
                            (int)v12,
                            a1)
      || (unsigned __int8)Windows::Internal::AssignedAccess::AssignedAccessConfigStoreHelper::FindIf__lambda_91726264561cd0b5b59dd5ed400ac933___(v5)
      || Windows::Internal::AssignedAccess::AssignedAccessConfigStoreHelper::IsGlobalProfileConfigured(v5) )
    {
      Windows::Internal::AssignedAccess::AAManagerHelper::AAManagerHelper((Windows::Internal::AssignedAccess::AAManagerHelper *)v13);
      if ( a2 )
        AssignedAccessTypeForUserWithoutGroup = (void *)Windows::Internal::AssignedAccess::AAManagerHelper::GetAssignedAccessTypeForUserWithoutGroup(
                                                          (Windows::Internal::AssignedAccess::AAManagerHelper *)v13,
                                                          a1,
                                                          a3);
      else
        AssignedAccessTypeForUserWithoutGroup = (void *)Windows::Internal::AssignedAccess::AAManagerHelper::GetAssignedAccessTypeForUserWithGroup(
                                                          (Windows::Internal::AssignedAccess::AAManagerHelper *)v13,
                                                          a1,
                                                          a3);
      v6 = (int)AssignedAccessTypeForUserWithoutGroup;
      if ( (int)AssignedAccessTypeForUserWithoutGroup >= 0 )
        v6 = 0;
      else
        wil::details::in1diag3::Return_Hr(
          51,
          retaddr,
          (wil::details::in1diag3 *)"onecoreuap\\base\\embedded\\sys\\lockdown\\config\\lib\\assignedaccessconfig.cpp",
          AssignedAccessTypeForUserWithoutGroup,
          v9,
          v10,
          v11);
      wil::com_ptr_t<Windows::Internal::AssignedAccess::IAssignedAccessConfiguration,wil::err_returncode_policy>::~com_ptr_t<Windows::Internal::AssignedAccess::IAssignedAccessConfiguration,wil::err_returncode_policy>(v13);
    }
    else
    {
      v6 = 0;
      *(_DWORD *)a3 = 0;
    }
  }
  else
  {
    v6 = -2147418113;
    wil::details::in1diag3::Return_Hr(
      43,
      retaddr,
      (wil::details::in1diag3 *)"onecoreuap\\base\\embedded\\sys\\lockdown\\config\\lib\\assignedaccessconfig.cpp",
      (void *)0x8000FFFF,
      v9,
      v10,
      v11);
  }
  wistd::unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreHelper,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreHelper>>::~unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreHelper,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreHelper>>(&v12);
  return v6;
}
