/*
 * XREFs of ?ContinueOnCurrentThread@?$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE?AVActivityThreadWatcher@2@XZ @ 0x101E6B0D
 * Callers:
 *     _lambda_ee0acc4e3f9d498a9f35fcaceee343be_::operator() @ 0x10135C16 (_lambda_ee0acc4e3f9d498a9f35fcaceee343be_--operator().c)
 *     _lambda_8d444793675bc85bc0b04064027ae0d1_::operator() @ 0x1013C9EF (_lambda_8d444793675bc85bc0b04064027ae0d1_--operator().c)
 *     _lambda_6afb4a30d0f66bbbdbc1773a00421ee1_::operator() @ 0x1013CF8C (_lambda_6afb4a30d0f66bbbdbc1773a00421ee1_--operator().c)
 *     _lambda_8097ef03e22521a7ecf4635632ee8b07_::operator() @ 0x1013D0F4 (_lambda_8097ef03e22521a7ecf4635632ee8b07_--operator().c)
 *     _lambda_825b026118e21869f72c79766e8cc8a3_::operator() @ 0x101486C0 (_lambda_825b026118e21869f72c79766e8cc8a3_--operator().c)
 *     _lambda_c8da636edff4530f3026c4ffb8435e5f_::operator() @ 0x1014873C (_lambda_c8da636edff4530f3026c4ffb8435e5f_--operator().c)
 *     _lambda_d332cc5fb90b17aba57c42df8dce06df_::operator() @ 0x10148812 (_lambda_d332cc5fb90b17aba57c42df8dce06df_--operator().c)
 *     _lambda_eb6fbe25f6c0162198e1f5bcc03e4e83_::operator() @ 0x101488AF (_lambda_eb6fbe25f6c0162198e1f5bcc03e4e83_--operator().c)
 *     ??R_lambda_8b7d004f611a9664fceac39f62e4bb1f_@@QAEJXZ @ 0x1014B250 (--R_lambda_8b7d004f611a9664fceac39f62e4bb1f_@@QAEJXZ.c)
 *     ??R_lambda_0d263610f446bcfbc7d6e754ca72fb78_@@QAEJXZ @ 0x101E624E (--R_lambda_0d263610f446bcfbc7d6e754ca72fb78_@@QAEJXZ.c)
 *     _lambda_7f879dd5d51f4310118c9d9b7e1abf24_::operator() @ 0x102B9392 (_lambda_7f879dd5d51f4310118c9d9b7e1abf24_--operator().c)
 *     ?GetDeferral@CTargetFileRequest@@UAGJPAPAUITargetFileRequestDeferral@Provider@Pickers@Storage@Windows@@@Z @ 0x1031C430 (-GetDeferral@CTargetFileRequest@@UAGJPAPAUITargetFileRequestDeferral@Provider@Pickers@Storage@Wi.c)
 *     ?put_TargetFile@CTargetFileRequest@@UAGJPAUIStorageFile@Storage@Windows@@@Z @ 0x1031D0B0 (-put_TargetFile@CTargetFileRequest@@UAGJPAUIStorageFile@Storage@Windows@@@Z.c)
 *     ?v_OnCompleted@CTargetFileRequest@@EAEJXZ @ 0x1031D200 (-v_OnCompleted@CTargetFileRequest@@EAEJXZ.c)
 *     ?OnMessage@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UAGJIIJ@Z @ 0x10395390 (-OnMessage@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UAGJIIJ@Z.c)
 *     ?UnsubscribeFromServices@TabletModeController@@UAGJPAUIServiceProvider@@@Z @ 0x103B5920 (-UnsubscribeFromServices@TabletModeController@@UAGJPAUIServiceProvider@@@Z.c)
 *     _lambda_9ea7363d7e09daaff2b56c62e4464096_::operator() @ 0x103C7DA9 (_lambda_9ea7363d7e09daaff2b56c62e4464096_--operator().c)
 * Callees:
 *     ??0ThreadFailureCallbackHolder@details@wil@@QAE@PAUIFailureCallback@12@PAUCallContextInfo@2@_N@Z @ 0x100CE0A2 (--0ThreadFailureCallbackHolder@details@wil@@QAE@PAUIFailureCallback@12@PAUCallContextInfo@2@_N@Z.c)
 *     ??0ActivityThreadWatcher@wil@@QAE@XZ @ 0x101E60AE (--0ActivityThreadWatcher@wil@@QAE@XZ.c)
 *     ?AssignMessage@StoredCallContextInfo@details@wil@@AAEXPBG@Z @ 0x101E68D5 (-AssignMessage@StoredCallContextInfo@details@wil@@AAEXPBG@Z.c)
 */

wil::details::StoredCallContextInfo *__thiscall wil::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ContinueOnCurrentThread(
        struct wil::details::IFailureCallback *this,
        wil::details::StoredCallContextInfo *a2)
{
  int v3; // edx

  v3 = *((_DWORD *)this + 6);
  if ( *(_DWORD *)v3 == 1 )
  {
    *((_BYTE *)a2 + 12) = 0;
    *(_DWORD *)a2 = *(_DWORD *)(v3 + 40);
    *((_DWORD *)a2 + 1) = *(_DWORD *)(v3 + 44);
    if ( *(_BYTE *)(v3 + 52) )
      wil::details::StoredCallContextInfo::AssignMessage(a2, (int)a2, *(const unsigned __int16 **)(v3 + 48));
    else
      *((_DWORD *)a2 + 2) = *(_DWORD *)(v3 + 48);
    wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
      (wil::details::StoredCallContextInfo *)((char *)a2 + 16),
      this,
      a2,
      1);
    return a2;
  }
  else
  {
    wil::ActivityThreadWatcher::ActivityThreadWatcher(a2);
    return a2;
  }
}
