/*
 * XREFs of ?LookupStringInPropertySet@StateRepoHelpers@@YGJPAUIInspectable@@PBGPAPAUHSTRING__@@@Z @ 0x69A71FC1
 * Callers:
 *     ?QueryStateRepositoryForLaunch@StateRepositoryFileTypeAssocReader@@AAEJPAPAG@Z @ 0x69A720E7 (-QueryStateRepositoryForLaunch@StateRepositoryFileTypeAssocReader@@AAEJPAPAG@Z.c)
 *     ?QueryStateRepositoryForUseURLWorker@StateRepositoryFileTypeAssocReader@@AAEJPA_N@Z @ 0x69A72245 (-QueryStateRepositoryForUseURLWorker@StateRepositoryFileTypeAssocReader@@AAEJPA_N@Z.c)
 *     ?AddShellNewExtension@StateRepoNewMenuCache@@AAEJAAV?$CCaseInsensitiveStringHashTable@PAUNewMenuEntry@@@@PAUIFileTypeAssociation@StateRepository@Internal@Windows@@PAUIInspectable@@@Z @ 0x69C71409 (-AddShellNewExtension@StateRepoNewMenuCache@@AAEJAAV-$CCaseInsensitiveStringHashTable@PAUNewMenu.c)
 *     ?GetInfoForShellNewEntry@StateRepoNewMenuCache@@AAEJPBGPAUIFileTypeAssociation@StateRepository@Internal@Windows@@PAUIInspectable@@PAPAUNewMenuEntry@@@Z @ 0x69C71C88 (-GetInfoForShellNewEntry@StateRepoNewMenuCache@@AAEJPBGPAUIFileTypeAssociation@StateRepository@I.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?GetStringFromPropValue@StateRepoHelpers@@YGJPAUIInspectable@@PAPAUHSTRING__@@@Z @ 0x69A71C60 (-GetStringFromPropValue@StateRepoHelpers@@YGJPAUIInspectable@@PAPAUHSTRING__@@@Z.c)
 *     ?LookupInPropertySet@StateRepoHelpers@@YGJPAUIInspectable@@PBGABU_GUID@@PAPAX@Z @ 0x69A71EB7 (-LookupInPropertySet@StateRepoHelpers@@YGJPAUIInspectable@@PBGABU_GUID@@PAPAX@Z.c)
 */

int __userpurge StateRepoHelpers::LookupStringInPropertySet@<eax>(
        const WCHAR *a1@<edx>,
        int (__thiscall ***a2)(_DWORD, _DWORD, GUID *, void **)@<ecx>,
        StateRepoHelpers *this,
        struct IInspectable *a4,
        const unsigned __int16 *a5,
        HSTRING *a6)
{
  void *v8; // eax
  int v9; // esi
  void *StringFromPropValue; // eax
  const unsigned __int16 *v12; // [esp+0h] [ebp-24h]
  unsigned int v13; // [esp+0h] [ebp-24h]
  const struct _GUID *v14; // [esp+4h] [ebp-20h]
  const char *v15; // [esp+4h] [ebp-20h]
  void **v16; // [esp+8h] [ebp-1Ch]
  int v17; // [esp+8h] [ebp-1Ch]
  IInspectable v18; // [esp+10h] [ebp-14h] BYREF
  int v19; // [esp+20h] [ebp-4h]

  v18.lpVtbl = 0;
  *(_DWORD *)this = 0;
  v19 = 0;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v18);
  v8 = StateRepoHelpers::LookupInPropertySet(
         a1,
         a2,
         (StateRepoHelpers *)&_GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
         &v18,
         v12,
         v14,
         v16);
  v9 = (int)v8;
  if ( (int)v8 >= 0 )
  {
    if ( v18.lpVtbl )
    {
      StringFromPropValue = StateRepoHelpers::GetStringFromPropValue(v18.lpVtbl, this);
      v9 = (int)StringFromPropValue;
      if ( (int)StringFromPropValue >= 0 )
        v9 = 0;
      else
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\StateRepoUtil.h",
          StringFromPropValue,
          v13,
          v15,
          v17);
    }
    else
    {
      v9 = -2147023728;
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\StateRepoUtil.h",
        (void *)0x80070490,
        v13,
        v15,
        v17);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\StateRepoUtil.h",
      v8,
      v13,
      v15,
      v17);
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v18);
  return v9;
}
