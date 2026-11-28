/*
 * XREFs of ??1ActivityThreadWatcher@wil@@QAE@XZ @ 0x101E61D2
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
 *     _lambda_48f1238b749b55f2dd277d401f97b477_::operator() @ 0x1014D23D (_lambda_48f1238b749b55f2dd277d401f97b477_--operator().c)
 *     ??R_lambda_0d263610f446bcfbc7d6e754ca72fb78_@@QAEJXZ @ 0x101E624E (--R_lambda_0d263610f446bcfbc7d6e754ca72fb78_@@QAEJXZ.c)
 *     ?_ProcessHideAnimationCompletedEvent@InputDialMenuStateModel@@AAEJXZ @ 0x102A4934 (-_ProcessHideAnimationCompletedEvent@InputDialMenuStateModel@@AAEJXZ.c)
 *     ?_ProcessOnViewShownEvent@InputDialMenuStateModel@@AAEJXZ @ 0x102A4EBB (-_ProcessOnViewShownEvent@InputDialMenuStateModel@@AAEJXZ.c)
 *     ?put_TargetFile@CTargetFileRequest@@UAGJPAUIStorageFile@Storage@Windows@@@Z @ 0x1031D0B0 (-put_TargetFile@CTargetFileRequest@@UAGJPAUIStorageFile@Storage@Windows@@@Z.c)
 *     ?v_OnCompleted@CTargetFileRequest@@EAEJXZ @ 0x1031D200 (-v_OnCompleted@CTargetFileRequest@@EAEJXZ.c)
 * Callees:
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 */

void __thiscall wil::ActivityThreadWatcher::~ActivityThreadWatcher(wil::ActivityThreadWatcher *this)
{
  wil::details::ThreadFailureCallbackHolder *v2; // ecx

  v2 = (wil::ActivityThreadWatcher *)((char *)this + 16);
  if ( *((_DWORD *)v2 + 3) )
    wil::details::ThreadFailureCallbackHolder::StopWatching(v2);
  wil::details::StoredCallContextInfo::ClearMessage(this);
}
