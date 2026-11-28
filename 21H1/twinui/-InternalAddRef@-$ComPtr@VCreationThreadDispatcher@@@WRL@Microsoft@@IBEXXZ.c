/*
 * XREFs of ?InternalAddRef@?$ComPtr@VCreationThreadDispatcher@@@WRL@Microsoft@@IBEXXZ @ 0x101DAE32
 * Callers:
 *     CreationThreadDispatcher::RunAsync__lambda_02888501eee424fd3455586eb536162a___ @ 0x100F35BA (CreationThreadDispatcher--RunAsync__lambda_02888501eee424fd3455586eb536162a___.c)
 *     _lambda_48f1238b749b55f2dd277d401f97b477_::_lambda_48f1238b749b55f2dd277d401f97b477__0 @ 0x1014D174 (_lambda_48f1238b749b55f2dd277d401f97b477_--_lambda_48f1238b749b55f2dd277d401f97b477__0.c)
 * Callees:
 *     <none>
 */

signed __int32 __thiscall Microsoft::WRL::ComPtr<CreationThreadDispatcher>::InternalAddRef(
        volatile signed __int32 **this)
{
  volatile signed __int32 *v1; // ecx
  signed __int32 result; // eax

  v1 = *this;
  if ( v1 )
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAsyncCallback,Microsoft::WRL::FtmBase>::InternalAddRef(v1);
  return result;
}
