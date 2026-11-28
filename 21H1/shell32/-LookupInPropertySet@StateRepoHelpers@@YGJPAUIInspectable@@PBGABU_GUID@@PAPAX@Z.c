/*
 * XREFs of ?LookupInPropertySet@StateRepoHelpers@@YGJPAUIInspectable@@PBGABU_GUID@@PAPAX@Z @ 0x69A71EB7
 * Callers:
 *     ??$IterateThroughOneOrMultiplePropertySets@V_lambda_7fffd422e45b48bcf2d299bd1cd19651_@@@StateRepoHelpers@@YGJPAUIInspectable@@PBGABV_lambda_7fffd422e45b48bcf2d299bd1cd19651_@@@Z @ 0x699A2B80 (--$IterateThroughOneOrMultiplePropertySets@V_lambda_7fffd422e45b48bcf2d299bd1cd19651_@@@StateRep.c)
 *     ?GetFileTypeAssoc@StateRepositoryFileTypeAssocReader@@AAEJPAPAUIInspectable@@@Z @ 0x69A71987 (-GetFileTypeAssoc@StateRepositoryFileTypeAssocReader@@AAEJPAPAUIInspectable@@@Z.c)
 *     ?LookupStringInPropertySet@StateRepoHelpers@@YGJPAUIInspectable@@PBGPAPAUHSTRING__@@@Z @ 0x69A71FC1 (-LookupStringInPropertySet@StateRepoHelpers@@YGJPAUIInspectable@@PBGPAPAUHSTRING__@@@Z.c)
 *     ?LookupShellNewExtensions@StateRepoNewMenuCache@@AAEJAAV?$CCaseInsensitiveStringHashTable@PAUNewMenuEntry@@@@PAUIFileTypeAssociation@StateRepository@Internal@Windows@@@Z @ 0x69C72110 (-LookupShellNewExtensions@StateRepoNewMenuCache@@AAEJAAV-$CCaseInsensitiveStringHashTable@PAUNew.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$?0PAG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQAGUDummy@Details@23@@Z @ 0x69A36808 (--$-0PAG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQAGUDummy@Details@23@@Z.c)
 */

void *__userpurge StateRepoHelpers::LookupInPropertySet@<eax>(
        const WCHAR *a1@<edx>,
        int (__thiscall ***a2)(_DWORD, _DWORD, GUID *, void **)@<ecx>,
        StateRepoHelpers *this,
        struct IInspectable *a4,
        const unsigned __int16 *a5,
        const struct _GUID *a6,
        void **a7)
{
  int (__thiscall *v8)(_DWORD, _DWORD, GUID *, void **); // esi
  void *v9; // eax
  void *v10; // esi
  void *v11; // esi
  int (__thiscall *v12)(_DWORD, void *, PVOID, void **); // edi
  HSTRING_HEADER *v13; // eax
  void *v14; // eax
  void *v15; // eax
  unsigned int v17; // [esp+0h] [ebp-48h]
  const char *v18; // [esp+4h] [ebp-44h]
  int v19; // [esp+8h] [ebp-40h]
  HSTRING_HEADER v20; // [esp+10h] [ebp-38h] BYREF
  unsigned int v21; // [esp+28h] [ebp-20h]
  const WCHAR *v22; // [esp+2Ch] [ebp-1Ch] BYREF
  void *v23; // [esp+30h] [ebp-18h] BYREF
  void *v24[4]; // [esp+34h] [ebp-14h] BYREF
  int v25; // [esp+44h] [ebp-4h]

  v21 = (unsigned int)this;
  v22 = a1;
  v23 = 0;
  a4->lpVtbl = 0;
  v25 = 0;
  v8 = **a2;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v23);
  v9 = (void *)v8(v8, a2, &_GUID_1b0d3570_0877_5ec2_8a2c_3b9539506aca, &v23);
  v10 = v9;
  if ( (int)v9 >= 0 )
  {
    v24[0] = 0;
    v11 = v23;
    v12 = *(int (__thiscall **)(_DWORD, void *, PVOID, void **))(*(_DWORD *)v23 + 24);
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v24);
    v13 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v20, &v22, v21);
    LOBYTE(v25) = 2;
    v14 = (void *)v12(v12, v11, v13[1].Reserved.Reserved1, v24);
    v10 = v14;
    LOBYTE(v25) = 1;
    if ( (int)v14 >= 0 )
    {
      v15 = (void *)(**(int (__thiscall ***)(_DWORD, void *, unsigned int, struct IInspectable *))v24[0])(
                      **(_DWORD **)v24[0],
                      v24[0],
                      v21,
                      a4);
      v10 = v15;
      if ( v15 != (void *)-2147467263 && v15 != (void *)-2147467262 )
      {
        if ( (int)v15 >= 0 )
          v10 = 0;
        else
          wil::details::in1diag3::Return_Hr(
            (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\StateRepoUtil.h",
            v15,
            v17,
            v18,
            v19);
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\StateRepoUtil.h",
        v14,
        v17,
        v18,
        v19);
    }
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v24);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\StateRepoUtil.h",
      v9,
      v17,
      v18,
      v19);
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v23);
  return v10;
}
