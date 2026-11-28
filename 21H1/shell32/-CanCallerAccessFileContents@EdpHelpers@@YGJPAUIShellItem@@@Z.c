/*
 * XREFs of ?CanCallerAccessFileContents@EdpHelpers@@YGJPAUIShellItem@@@Z @ 0x69AC65C2
 * Callers:
 *     ?GetFileContents@CFSIDLData@@AAEJJPAUtagSTGMEDIUM@@@Z @ 0x69AC73A8 (-GetFileContents@CFSIDLData@@AAEJJPAUtagSTGMEDIUM@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x6998508B (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAUEDP_CONTEXT@@P6GXPAU1@@Z$1?EdpFreeContext@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAUEDP_CONTEXT@@XZ @ 0x69994041 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAUEDP_CONTEXT@@P6GXPAU1@@Z$1-EdpFreeCo.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x69A396A9 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?IShellItem_GetEnterpriseId@@YGJPAUIShellItem@@PAPAG@Z @ 0x69AC79FF (-IShellItem_GetEnterpriseId@@YGJPAUIShellItem@@PAPAG@Z.c)
 *     ?GetCallingProcessId@CallerIdentity@@YGJW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PAK@Z @ 0x69CEB23E (-GetCallingProcessId@CallerIdentity@@YGJW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PAK@Z.c)
 */

void *__cdecl EdpHelpers::CanCallerAccessFileContents()
{
  void *CallingProcessId; // eax
  _DWORD *v2; // eax
  void *ContextForProcess; // eax
  void *EnterpriseId; // esi
  struct IShellItem *v5; // [esp+0h] [ebp-40h]
  unsigned int v6; // [esp+0h] [ebp-40h]
  char *v7; // [esp+4h] [ebp-3Ch]
  const char *v8; // [esp+4h] [ebp-3Ch]
  int v9; // [esp+8h] [ebp-38h]
  _DWORD (__stdcall *v10)(_DWORD); // [esp+10h] [ebp-30h] BYREF
  _DWORD v11[2]; // [esp+14h] [ebp-2Ch] BYREF
  int v12; // [esp+1Ch] [ebp-24h] BYREF
  int v13; // [esp+20h] [ebp-20h] BYREF
  int v14; // [esp+24h] [ebp-1Ch] BYREF
  int v15; // [esp+28h] [ebp-18h] BYREF
  _DWORD v16[4]; // [esp+2Ch] [ebp-14h] BYREF
  int v17; // [esp+3Ch] [ebp-4h]

  if ( !EdpGetIsManaged() )
    return 0;
  CallingProcessId = (void *)CallerIdentity::GetCallingProcessId();
  if ( (int)CallingProcessId < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\EdpHelpers.h",
      CallingProcessId,
      (unsigned int)v5,
      v7,
      v9);
    return 0;
  }
  v15 = 0;
  v17 = 1;
  v2 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<EDP_CONTEXT *,void (__stdcall *)(EDP_CONTEXT *),&void EdpFreeContext(EDP_CONTEXT *),wistd::integral_constant<unsigned int,0>,EDP_CONTEXT *,EDP_CONTEXT *,0,std::nullptr_t>>>::put(&v15);
  ContextForProcess = (void *)EdpGetContextForProcess(v11[1], v2);
  EnterpriseId = ContextForProcess;
  if ( (int)ContextForProcess >= 0 )
  {
    v16[0] = 0;
    LOBYTE(v17) = 3;
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(v16);
    EnterpriseId = (void *)IShellItem_GetEnterpriseId(v5, (unsigned __int16 **)v7);
    if ( (int)EnterpriseId >= 0 )
    {
      EnterpriseId = (void *)EdpIsContextExemptOrEnlightenedAllowed(v16[0], v15, &v14);
      if ( (int)EnterpriseId >= 0 )
      {
        if ( v14 == 1 )
        {
          EnterpriseId = 0;
LABEL_14:
          LOBYTE(v17) = 4;
          if ( v16[0] )
          {
            v13 = v16[0];
            v11[0] = CoTaskMemFree;
            wistd::invoke<int (__stdcall *)(void *),void * &>(v11, &v13);
          }
          LOBYTE(v17) = 1;
          goto LABEL_17;
        }
        EnterpriseId = (void *)EdpCheckAccessForContext(v16[0], v15, &v14);
        if ( (int)EnterpriseId >= 0 )
        {
          EnterpriseId = v14 != 1 ? (void *)0x80070005 : 0;
          goto LABEL_14;
        }
      }
    }
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\EdpHelpers.h",
      EnterpriseId,
      v6,
      v8,
      v9);
    goto LABEL_14;
  }
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\EdpHelpers.h",
    ContextForProcess,
    (unsigned int)v5,
    v7,
    v9);
LABEL_17:
  v17 = 5;
  if ( v15 )
  {
    v12 = v15;
    v10 = EdpFreeContext;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v10, &v12);
  }
  return EnterpriseId;
}
