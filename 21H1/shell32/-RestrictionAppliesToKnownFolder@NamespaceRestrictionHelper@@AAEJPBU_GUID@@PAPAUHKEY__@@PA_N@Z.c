/*
 * XREFs of ?RestrictionAppliesToKnownFolder@NamespaceRestrictionHelper@@AAEJPBU_GUID@@PAPAUHKEY__@@PA_N@Z @ 0x69AB0B95
 * Callers:
 *     ?KeyShouldAllowAccessToKnownFolder@NamespaceRestrictionHelper@@AAEJPBU_GUID@@PAPAUHKEY__@@1PA_N@Z @ 0x69AB0258 (-KeyShouldAllowAccessToKnownFolder@NamespaceRestrictionHelper@@AAEJPBU_GUID@@PAPAUHKEY__@@1PA_N@.c)
 *     ?RestrictionAppliesToKnownFolder@NamespaceRestrictionHelper@@AAEJPBU_GUID@@PAPAUHKEY__@@PA_N@Z @ 0x69AB0B95 (-RestrictionAppliesToKnownFolder@NamespaceRestrictionHelper@@AAEJPBU_GUID@@PAPAUHKEY__@@PA_N@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z @ 0x6991748D (-SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     _memcmp @ 0x699A847B (_memcmp.c)
 *     ?EnsureManager@NamespaceRestrictionHelper@@AAEJXZ @ 0x69AAF2D3 (-EnsureManager@NamespaceRestrictionHelper@@AAEJXZ.c)
 *     ?RestrictionAppliesToKnownFolder@NamespaceRestrictionHelper@@AAEJPBU_GUID@@PAPAUHKEY__@@PA_N@Z @ 0x69AB0B95 (-RestrictionAppliesToKnownFolder@NamespaceRestrictionHelper@@AAEJPBU_GUID@@PAPAUHKEY__@@PA_N@Z.c)
 */

void *__thiscall NamespaceRestrictionHelper::RestrictionAppliesToKnownFolder(
        NamespaceRestrictionHelper *this,
        GUID *rguid,
        HKEY *a3,
        bool *a4)
{
  HKEY v5; // ecx
  LSTATUS DWORD; // eax
  void *v7; // esi
  int v8; // esi
  int (__thiscall *v9)(_DWORD, int, GUID *, void **); // edi
  size_t v11; // [esp-4h] [ebp-D4h]
  const unsigned __int16 *v12; // [esp+0h] [ebp-D0h]
  unsigned int *v13; // [esp+4h] [ebp-CCh]
  const char *v14; // [esp+4h] [ebp-CCh]
  int v15; // [esp+8h] [ebp-C8h]
  unsigned int v17[3]; // [esp+1Ch] [ebp-B4h] BYREF
  GUID Buf1[4]; // [esp+28h] [ebp-A8h] BYREF
  int pvData; // [esp+68h] [ebp-68h] BYREF
  void *v20; // [esp+6Ch] [ebp-64h] BYREF
  OLECHAR sz[46]; // [esp+70h] [ebp-60h] BYREF
  int v22; // [esp+CCh] [ebp-4h]

  *a4 = 0;
  StringFromGUID2(rguid, sz, 39);
  v5 = *a3;
  pvData = 0;
  DWORD = SHRegGetDWORD(0, v5, sz, &pvData, v12, v13);
  v7 = (void *)DWORD;
  if ( DWORD >= 0 )
  {
    *a4 = pvData != 0;
    return 0;
  }
  if ( DWORD == -2147024894 && (v7 = NamespaceRestrictionHelper::EnsureManager((LPVOID *)this), (int)v7 >= 0) )
  {
    v20 = 0;
    v22 = 0;
    v8 = *(_DWORD *)this;
    v9 = *(int (__thiscall **)(_DWORD, int, GUID *, void **))(**(_DWORD **)this + 24);
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v20);
    v7 = (void *)v9(v9, v8, rguid, &v20);
    if ( (int)v7 >= 0 )
    {
      v7 = (void *)(*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v20 + 44))(
                     *(_DWORD *)(*(_DWORD *)v20 + 44),
                     v20,
                     v17);
      if ( (int)v7 >= 0 )
      {
        LODWORD(v11) = 16;
        if ( !memcmp(Buf1, &GUID_NULL, v11)
          || (v7 = (void *)NamespaceRestrictionHelper::RestrictionAppliesToKnownFolder(this, Buf1, a3, a4), (int)v7 >= 0) )
        {
          Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v20);
          return 0;
        }
      }
    }
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
      v7,
      HIDWORD(v11),
      v14,
      v15);
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v20);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
      v7,
      HIDWORD(v11),
      v14,
      v15);
  }
  return v7;
}
