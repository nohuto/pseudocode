/*
 * XREFs of ?EnumerateProgIds@StateRepoHelpers@@YGJPBG0AAVCProgidArray@@@Z @ 0x69907E6F
 * Callers:
 *     ?EnumerateProgIdsForFileAssociations@StateRepoHelpers@@YGJPBGAAVCProgidArray@@@Z @ 0x698E3E8D (-EnumerateProgIdsForFileAssociations@StateRepoHelpers@@YGJPBGAAVCProgidArray@@@Z.c)
 *     ?EnumerateProgIdsForUriAssociations@StateRepoHelpers@@YGJPBGAAVCProgidArray@@@Z @ 0x69907E3A (-EnumerateProgIdsForUriAssociations@StateRepoHelpers@@YGJPBGAAVCProgidArray@@@Z.c)
 * Callees:
 *     ?InitUrlAssoc@CProgidArray@@QAEJPBG@Z @ 0x69907D6D (-InitUrlAssoc@CProgidArray@@QAEJPBG@Z.c)
 *     ??1?$unique_ptr@U_TOKEN_USER@@U?$default_delete@U_TOKEN_USER@@@wistd@@@wistd@@QAE@XZ @ 0x69908001 (--1-$unique_ptr@U_TOKEN_USER@@U-$default_delete@U_TOKEN_USER@@@wistd@@@wistd@@QAE@XZ.c)
 *     ?IsJitRegistrationOrMultiUserManifestedAppsSupported@StateRepoHelpers@@YG_NXZ @ 0x69908009 (-IsJitRegistrationOrMultiUserManifestedAppsSupported@StateRepoHelpers@@YG_NXZ.c)
 *     ??1?$unique_ptr@$$BY0A@UMatchingWorkspaceMapping@@U?$default_delete@$$BY0A@UMatchingWorkspaceMapping@@@wistd@@@wistd@@QAE@XZ @ 0x6990804B (--1-$unique_ptr@$$BY0A@UMatchingWorkspaceMapping@@U-$default_delete@$$BY0A@UMatchingWorkspaceMap.c)
 *     ?FindOrAdd@CProgidArray@@QAEPBGPBG@Z @ 0x69926351 (-FindOrAdd@CProgidArray@@QAEPBGPBG@Z.c)
 *     ??$get_token_information_nothrow@U_TOKEN_USER@@$0A@@wil@@YGJAAV?$unique_ptr@U_TOKEN_USER@@U?$default_delete@U_TOKEN_USER@@@wistd@@@wistd@@PAX@Z @ 0x6995F989 (--$get_token_information_nothrow@U_TOKEN_USER@@$0A@@wil@@YGJAAV-$unique_ptr@U_TOKEN_USER@@U-$def.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??_U@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C874 (--_U@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?IsProgIdEnabled@DynamicProgIdHelpers@@YG_NPBG@Z @ 0x699892D9 (-IsProgIdEnabled@DynamicProgIdHelpers@@YG_NPBG@Z.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __userpurge StateRepoHelpers::EnumerateProgIds@<eax>(
        int a1@<edx>,
        int a2@<ecx>,
        StateRepoHelpers *this,
        const unsigned __int16 *a4,
        const unsigned __int16 *a5,
        struct CProgidArray *a6)
{
  int v7; // edi
  void *token_information; // eax
  int v9; // esi
  void *ExtensionProgIds; // eax
  char v11; // bl
  void *v12; // eax
  int v13; // eax
  unsigned __int16 *v14; // esi
  int inited; // eax
  int v17; // [esp-4h] [ebp-48h]
  StateRepoHelpers *v18; // [esp+0h] [ebp-44h]
  DynamicProgIdHelpers *v19; // [esp+0h] [ebp-44h]
  const char *v20; // [esp+4h] [ebp-40h]
  int v21; // [esp+8h] [ebp-3Ch]
  int v24; // [esp+20h] [ebp-24h] BYREF
  unsigned int v25; // [esp+24h] [ebp-20h] BYREF
  int v26; // [esp+28h] [ebp-1Ch] BYREF
  int *v27; // [esp+2Ch] [ebp-18h] BYREF
  _DWORD v28[4]; // [esp+30h] [ebp-14h] BYREF
  int v29; // [esp+40h] [ebp-4h]

  v27 = 0;
  v29 = 0;
  v7 = 0;
  if ( !StateRepoHelpers::IsJitRegistrationOrMultiUserManifestedAppsSupported(v18) )
  {
    token_information = (void *)wil::get_token_information_nothrow<_TOKEN_USER,0>(v19);
    v9 = (int)token_information;
    if ( (int)token_information < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\sharedstoragesources\\StateRepoHelpers.h",
        token_information,
        (unsigned int)v19,
        v20,
        v21);
      goto LABEL_22;
    }
    v7 = *v27;
  }
  v25 = 0;
  v26 = 10;
  ExtensionProgIds = (void *)GetExtensionProgIds(v7, a2, a1, &v25, 0);
  v9 = (int)ExtensionProgIds;
  if ( (int)ExtensionProgIds < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\sharedstoragesources\\StateRepoHelpers.h",
      ExtensionProgIds,
      (unsigned int)v19,
      v20,
      v21);
    goto LABEL_22;
  }
  v11 = 1;
  if ( v25 <= 1 )
  {
LABEL_21:
    v9 = 0;
    goto LABEL_22;
  }
  v12 = operator new[]((unsigned __int64)v25 >> 31 != 0 ? -1 : 2 * v25, (const struct std::nothrow_t *)&std::nothrow);
  v28[0] = v12;
  LOBYTE(v29) = 1;
  if ( !v12 )
  {
    v9 = -2147024882;
    v17 = -2147024882;
    goto LABEL_24;
  }
  v13 = GetExtensionProgIds(v7, a2, a1, &v25, v12);
  v9 = v13;
  if ( v13 < 0 )
  {
    v17 = v13;
    goto LABEL_24;
  }
  v24 = 0;
  v14 = (unsigned __int16 *)__o_wcstok_s(v28[0], &v26, &v24);
  if ( !v14 )
  {
    v9 = -2147418113;
    v17 = -2147418113;
    goto LABEL_24;
  }
  while ( !DynamicProgIdHelpers::IsProgIdEnabled(v19, (const unsigned __int16 *)v20) )
  {
LABEL_19:
    v14 = (unsigned __int16 *)__o_wcstok_s(0, &v26, &v24);
    if ( !v14 )
    {
      wistd::unique_ptr<MatchingWorkspaceMapping [0],wistd::default_delete<MatchingWorkspaceMapping [0]>>::~unique_ptr<MatchingWorkspaceMapping [0],wistd::default_delete<MatchingWorkspaceMapping [0]>>(v28);
      goto LABEL_21;
    }
  }
  if ( !v11 )
  {
    CProgidArray::FindOrAdd(this, v14);
    goto LABEL_19;
  }
  inited = CProgidArray::InitUrlAssoc(this, v14);
  v9 = inited;
  if ( inited >= 0 )
  {
    v11 = 0;
    goto LABEL_19;
  }
  v17 = inited;
LABEL_24:
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\sharedstoragesources\\StateRepoHelpers.h",
    (void *)v17,
    (unsigned int)v19,
    v20,
    v21);
  wistd::unique_ptr<MatchingWorkspaceMapping [0],wistd::default_delete<MatchingWorkspaceMapping [0]>>::~unique_ptr<MatchingWorkspaceMapping [0],wistd::default_delete<MatchingWorkspaceMapping [0]>>(v28);
LABEL_22:
  wistd::unique_ptr<_TOKEN_USER,wistd::default_delete<_TOKEN_USER>>::~unique_ptr<_TOKEN_USER,wistd::default_delete<_TOKEN_USER>>(&v27);
  return v9;
}
