/*
 * XREFs of ?CoCreateActivationManagerAndSetProperties@@YGJPAUIBuffer@Streams@Storage@Windows@@PAPAUIApplicationActivationManagerPriv@@@Z @ 0x1025ABA8
 * Callers:
 *     ActivateExperienceWithPropertySetCore__lambda_14df9187c5862258cbcd4dbc0084eca8___ @ 0x1013C56C (ActivateExperienceWithPropertySetCore__lambda_14df9187c5862258cbcd4dbc0084eca8___.c)
 *     ActivateExperienceWithPropertySetCore__lambda_15160f10c95645d1029777195f13cf83___ @ 0x1025A3D3 (ActivateExperienceWithPropertySetCore__lambda_15160f10c95645d1029777195f13cf83___.c)
 *     ?ActivateApplication@ComponentUIHostedActivationManager@@AAEJPAUIInspectable@@@Z @ 0x10313802 (-ActivateApplication@ComponentUIHostedActivationManager@@AAEJPAUIInspectable@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?SetActivationPropertySet@@YGJPAUIUnknown@@PAUIBuffer@Streams@Storage@Windows@@@Z @ 0x1025AEA0 (-SetActivationPropertySet@@YGJPAUIUnknown@@PAUIBuffer@Streams@Storage@Windows@@@Z.c)
 */

void *__fastcall CoCreateActivationManagerAndSetProperties(int a1, _DWORD *a2)
{
  void *Instance; // eax
  void *v5; // esi
  void *v6; // eax
  LPVOID v7; // eax
  struct IUnknown *v9; // [esp+0h] [ebp-20h]
  unsigned int v10; // [esp+0h] [ebp-20h]
  struct Windows::Storage::Streams::IBuffer *v11; // [esp+4h] [ebp-1Ch]
  const char *v12; // [esp+4h] [ebp-1Ch]
  int v13; // [esp+8h] [ebp-18h]
  LPVOID ppv[3]; // [esp+10h] [ebp-10h] BYREF
  int v15; // [esp+1Ch] [ebp-4h]
  int retaddr; // [esp+24h] [ebp+4h]

  *a2 = 0;
  ppv[0] = 0;
  v15 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)ppv);
  Instance = (void *)CoCreateInstance(
                       &CLSID_ApplicationActivationManager,
                       0,
                       0x401u,
                       &_GUID_54e4c428_d1d4_47d4_ade6_46c829114a7d,
                       ppv);
  v5 = Instance;
  if ( (int)Instance >= 0 )
  {
    if ( a1 && (v6 = (void *)SetActivationPropertySet(v9, v11), v5 = v6, (int)v6 < 0) )
    {
      wil::details::in1diag3::Return_Hr(
        54,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\corelib\\experienceactivationhelpers.cpp",
        v6,
        v10,
        v12,
        v13);
    }
    else
    {
      v7 = ppv[0];
      if ( ppv[0] )
      {
        (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv[0] + 4))(*(_DWORD *)(*(_DWORD *)ppv[0] + 4), ppv[0]);
        v7 = ppv[0];
      }
      *a2 = v7;
      v5 = 0;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      50,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\corelib\\experienceactivationhelpers.cpp",
      Instance,
      (unsigned int)v9,
      (const char *)v11,
      v13);
  }
  v15 = -1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)ppv);
  return v5;
}
