/*
 * XREFs of ?RuntimeClassInitialize@UserOobeHostAppManager@@QAEJPBG_N@Z @ 0x103F6769
 * Callers:
 *     ??$MakeAndInitialize@VUserOobeHostAppManager@@UIHostAppManager@@AAPBG_N@Details@WRL@Microsoft@@YGJPAPAUIHostAppManager@@AAPBG$$QA_N@Z @ 0x103F4984 (--$MakeAndInitialize@VUserOobeHostAppManager@@UIHostAppManager@@AAPBG_N@Details@WRL@Microsoft@@Y.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     Microsoft::WRL::Details::Make_LambdaHelpers::CLambda__lambda_26f8e88c5987c0fee7d2ab9c7b86b827_____lambda_26f8e88c5987c0fee7d2ab9c7b86b827__const_&_ @ 0x103F4819 (Microsoft--WRL--Details--Make_LambdaHelpers--CLambda__lambda_26f8e88c5987c0fee7d2ab9c7b86b827___.c)
 *     Microsoft::WRL::Details::Make_LambdaHelpers::CLambda__lambda_646194d7023575283ac105cf9110c6e4_____lambda_646194d7023575283ac105cf9110c6e4__const_&_ @ 0x103F4859 (Microsoft--WRL--Details--Make_LambdaHelpers--CLambda__lambda_646194d7023575283ac105cf9110c6e4___.c)
 *     ?Initialize@CXHHostAppManagerBase@@QAEJABU_GUID@@_NPBG2@Z @ 0x103F5DE8 (-Initialize@CXHHostAppManagerBase@@QAEJABU_GUID@@_NPBG2@Z.c)
 */

int __thiscall UserOobeHostAppManager::RuntimeClassInitialize(
        UserOobeHostAppManager *this,
        unsigned __int16 *a2,
        bool a3)
{
  int v4; // esi
  int v5; // edx
  int v7; // eax
  int v8; // eax
  unsigned int v9; // [esp+0h] [ebp-18h]
  const char *v10; // [esp+4h] [ebp-14h]
  int v11; // [esp+8h] [ebp-10h] BYREF
  UserOobeHostAppManager *v12; // [esp+Ch] [ebp-Ch] BYREF
  int v13; // [esp+10h] [ebp-8h] BYREF
  UserOobeHostAppManager *v14; // [esp+14h] [ebp-4h] BYREF
  int retaddr; // [esp+1Ch] [ebp+4h]

  *((_BYTE *)this + 92) = a3;
  v4 = (int)CXHHostAppManagerBase::Initialize(this, &stru_10097E68, a3, a2, L"Windows.Internal.ShellExperience.OOBE");
  if ( v4 < 0 )
  {
    v5 = 533;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      v5,
      retaddr,
      (wil::details::in1diag3 *)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
      (void *)v4,
      v9,
      v10,
      v11);
    return v4;
  }
  v14 = this;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 21);
  Microsoft::WRL::Details::Make_LambdaHelpers::CLambda__lambda_26f8e88c5987c0fee7d2ab9c7b86b827_____lambda_26f8e88c5987c0fee7d2ab9c7b86b827__const___(
    &v13,
    &v14);
  v7 = v13;
  *((_DWORD *)this + 21) = v13;
  if ( !v7 )
  {
    v4 = -2147024882;
    v5 = 543;
    goto LABEL_3;
  }
  v12 = this;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 22);
  Microsoft::WRL::Details::Make_LambdaHelpers::CLambda__lambda_646194d7023575283ac105cf9110c6e4_____lambda_646194d7023575283ac105cf9110c6e4__const___(
    &v11,
    &v12);
  v8 = v11;
  *((_DWORD *)this + 22) = v11;
  if ( !v8 )
  {
    v4 = -2147024882;
    v5 = 549;
    goto LABEL_3;
  }
  return 0;
}
