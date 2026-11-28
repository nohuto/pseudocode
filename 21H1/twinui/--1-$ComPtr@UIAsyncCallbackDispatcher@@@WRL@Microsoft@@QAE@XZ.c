/*
 * XREFs of ??1?$ComPtr@UIAsyncCallbackDispatcher@@@WRL@Microsoft@@QAE@XZ @ 0x101D83B6
 * Callers:
 *     CreationThreadDispatcher::RunSync__lambda_02888501eee424fd3455586eb536162a___ @ 0x100C4B14 (CreationThreadDispatcher--RunSync__lambda_02888501eee424fd3455586eb536162a___.c)
 *     CreationThreadDispatcher::RunSync__lambda_bc82a96089762a672fcb9d1419789fc5___ @ 0x10134C16 (CreationThreadDispatcher--RunSync__lambda_bc82a96089762a672fcb9d1419789fc5___.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __thiscall Microsoft::WRL::ComPtr<IAsyncCallbackDispatcher>::~ComPtr<IAsyncCallbackDispatcher>(int *this)
{
  return Microsoft::WRL::ComPtr<IAsyncCallbackDispatcher>::InternalRelease(this);
}
