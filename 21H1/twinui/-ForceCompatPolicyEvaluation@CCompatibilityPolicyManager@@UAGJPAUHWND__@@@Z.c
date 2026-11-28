/*
 * XREFs of ?ForceCompatPolicyEvaluation@CCompatibilityPolicyManager@@UAGJPAUHWND__@@@Z @ 0x101E8CA0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?_UpdatePolicyForView@CCompatibilityPolicyManager@@AAEJPAUIApplicationView@@@Z @ 0x100B1CC6 (-_UpdatePolicyForView@CCompatibilityPolicyManager@@AAEJPAUIApplicationView@@@Z.c)
 *     ?GetImmersiveAppIdFromWindow@CallerIdentity@@YGJPAUHWND__@@PAPAG@Z @ 0x100B764A (-GetImmersiveAppIdFromWindow@CallerIdentity@@YGJPAUHWND__@@PAPAG@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void *__userpurge CCompatibilityPolicyManager::ForceCompatPolicyEvaluation@<eax>(
        unsigned int a1@<ebx>,
        CCompatibilityPolicyManager *this,
        HWND a3)
{
  void *ImmersiveAppIdFromWindow; // eax
  void *v4; // esi
  int v5; // edi
  void *v6; // eax
  void *updated; // eax
  void *v8; // eax
  int (__thiscall *v9)(_DWORD, _DWORD, HWND, struct IApplicationView *, int); // ecx
  void *v10; // eax
  const char *v12; // [esp+0h] [ebp-1Ch]
  const char *v13; // [esp+4h] [ebp-18h]
  struct _TOKEN_SECURITY_ATTRIBUTE_V1 *v14; // [esp+8h] [ebp-14h] BYREF
  int v15; // [esp+Ch] [ebp-10h]
  int v16; // [esp+10h] [ebp-Ch]
  int v17; // [esp+14h] [ebp-8h] BYREF
  struct IApplicationView *v18; // [esp+18h] [ebp-4h] BYREF
  int retaddr; // [esp+20h] [ebp+4h]

  v14 = 0;
  v15 = 0;
  v16 = 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v14);
  v15 = -1;
  v16 = -1;
  ImmersiveAppIdFromWindow = (void *)CallerIdentity::GetImmersiveAppIdFromWindow(a3, &v14);
  v4 = ImmersiveAppIdFromWindow;
  if ( (int)ImmersiveAppIdFromWindow >= 0 )
  {
    v18 = 0;
    v5 = *((_DWORD *)this + 5);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v18);
    v6 = (void *)(*(int (__thiscall **)(_DWORD, int, struct _TOKEN_SECURITY_ATTRIBUTE_V1 *, struct IApplicationView **))(*(_DWORD *)v5 + 32))(
                   *(_DWORD *)(*(_DWORD *)v5 + 32),
                   v5,
                   v14,
                   &v18);
    v4 = v6;
    if ( (int)v6 >= 0 )
    {
      updated = CCompatibilityPolicyManager::_UpdatePolicyForView(
                  (CCompatibilityPolicyManager *)((char *)this - 68),
                  v18);
      v4 = updated;
      if ( (int)updated >= 0 )
      {
        v8 = (void *)(*(int (__thiscall **)(_DWORD, struct IApplicationView *, int *))(*(_DWORD *)v18 + 124))(
                       *(_DWORD *)(*(_DWORD *)v18 + 124),
                       v18,
                       &v17);
        v4 = v8;
        if ( (int)v8 >= 0 )
        {
          v9 = *(int (__thiscall **)(_DWORD, _DWORD, HWND, struct IApplicationView *, int))(**((_DWORD **)this + 7) + 12);
          v10 = (void *)v9(v9, *((_DWORD *)this + 7), a3, v18, v17);
          v4 = v10;
          if ( (int)v10 < 0 )
            wil::details::in1diag3::Return_Hr(
              90,
              retaddr,
              (wil::details::in1diag3 *)"shell\\twinui\\compatpolicy\\lib\\compatpolicy.cpp",
              v10,
              a1,
              v12,
              (int)v13);
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            85,
            retaddr,
            (wil::details::in1diag3 *)"shell\\twinui\\compatpolicy\\lib\\compatpolicy.cpp",
            v8,
            a1,
            v12,
            (int)v13);
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          81,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\compatpolicy\\lib\\compatpolicy.cpp",
          updated,
          a1,
          v12,
          (int)v13);
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        78,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\compatpolicy\\lib\\compatpolicy.cpp",
        v6,
        a1,
        v12,
        (int)v13);
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v18);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      72,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\compatpolicy\\lib\\compatpolicy.cpp",
      ImmersiveAppIdFromWindow,
      (unsigned int)v12,
      v13,
      (int)v14);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v14);
  return v4;
}
