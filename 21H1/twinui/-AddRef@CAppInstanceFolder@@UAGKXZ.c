/*
 * XREFs of ?AddRef@CAppInstanceFolder@@UAGKXZ @ 0x10302FD0
 * Callers:
 *     ?AddRef@CAppInstanceFolder@@WBA@AGKXZ @ 0x1015E720 (-AddRef@CAppInstanceFolder@@WBA@AGKXZ.c)
 *     ?AddRef@CAppInstanceFolder@@WBM@AGKXZ @ 0x1015E730 (-AddRef@CAppInstanceFolder@@WBM@AGKXZ.c)
 *     ?AddRef@CAppInstanceFolder@@WM@AGKXZ @ 0x1015E740 (-AddRef@CAppInstanceFolder@@WM@AGKXZ.c)
 * Callees:
 *     <none>
 */

int __stdcall CAppInstanceFolder::AddRef(int this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Security::Authentication::OnlineId::UserIdentity *>,Microsoft::WRL::FtmBase>::AddRef(this);
}
