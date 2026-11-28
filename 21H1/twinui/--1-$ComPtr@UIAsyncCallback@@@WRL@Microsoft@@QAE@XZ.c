/*
 * XREFs of ??1?$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@QAE@XZ @ 0x101D83B1
 * Callers:
 *     _lambda_74d1924d013b6bd94c093b0232336178_::operator() @ 0x1009E8E7 (_lambda_74d1924d013b6bd94c093b0232336178_--operator().c)
 *     CreationThreadDispatcher::RunSync__lambda_02888501eee424fd3455586eb536162a___ @ 0x100C4B14 (CreationThreadDispatcher--RunSync__lambda_02888501eee424fd3455586eb536162a___.c)
 *     ?SubscribeToServices@CompactOverlayManager@@UAGJPAUIServiceProvider@@@Z @ 0x100EE2A0 (-SubscribeToServices@CompactOverlayManager@@UAGJPAUIServiceProvider@@@Z.c)
 *     CreationThreadDispatcher::RunSync__lambda_bc82a96089762a672fcb9d1419789fc5___ @ 0x10134C16 (CreationThreadDispatcher--RunSync__lambda_bc82a96089762a672fcb9d1419789fc5___.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __thiscall Microsoft::WRL::ComPtr<IAsyncCallback>::~ComPtr<IAsyncCallback>(int **this)
{
  return Microsoft::WRL::ComPtr<IAsyncCallback>::InternalRelease(this);
}
