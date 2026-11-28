/*
 * XREFs of ?PlayHideAnimation@CPenWorkspaceExperienceManager@@AAEJXZ @ 0x10253615
 * Callers:
 *     ?OnViewCloaking@CPenWorkspaceExperienceManager@@EAEJPAVCSingleViewShellExperience@@@Z @ 0x10252F40 (-OnViewCloaking@CPenWorkspaceExperienceManager@@EAEJPAVCSingleViewShellExperience@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?ReducedVisualEffects@@YG_NXZ @ 0x10253905 (-ReducedVisualEffects@@YG_NXZ.c)
 *     ?Begin@CExperienceManagerAnimationHelper@@QAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4DWMTRANSITION_TARGET@@PBUtagRECT@@2222@Z @ 0x1025FB28 (-Begin@CExperienceManagerAnimationHelper@@QAEJPAUIViewWrapper@ViewManagerInterop@She_ea_1025FB28.c)
 */

void *__thiscall CPenWorkspaceExperienceManager::PlayHideAnimation(CPenWorkspaceExperienceManager *this)
{
  int v2; // eax
  int v3; // eax
  int v4; // eax
  void *v5; // eax
  void *v6; // esi
  unsigned int v8; // [esp+0h] [ebp-28h]
  const char *v9; // [esp+4h] [ebp-24h]
  int v10; // [esp+8h] [ebp-20h]
  int v11; // [esp+10h] [ebp-18h]
  _DWORD v12[4]; // [esp+14h] [ebp-14h] BYREF
  int retaddr; // [esp+2Ch] [ebp+4h]

  v2 = *((_DWORD *)this + 105);
  if ( v2 )
  {
    v3 = v2 - 1;
    if ( v3 )
    {
      if ( v3 == 1 )
        v11 = 2097230;
      else
        v11 = 2097232;
    }
    else
    {
      v11 = 2097231;
    }
  }
  else
  {
    v11 = 2097229;
  }
  if ( *((_BYTE *)this + 428) || (v4 = 360, *((_BYTE *)this + 429)) )
    v4 = 376;
  v12[0] = *(_DWORD *)((char *)this + v4);
  v12[1] = *(_DWORD *)((char *)this + v4 + 4);
  v12[2] = *(_DWORD *)((char *)this + v4 + 8);
  v12[3] = *(_DWORD *)((char *)this + v4 + 12);
  if ( ReducedVisualEffects() )
    return 0;
  v5 = (void *)CExperienceManagerAnimationHelper::Begin(
                 (char *)this + 280,
                 *((_DWORD *)this + 23),
                 v11,
                 0,
                 0,
                 0,
                 0,
                 v12);
  v6 = v5;
  if ( (int)v5 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    1370,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
    v5,
    v8,
    v9,
    v10);
  return v6;
}
