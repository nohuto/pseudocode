/*
 * XREFs of wistd::__function::__func__lambda_a64cbe180776377e399f21a43c9020e0__void___stdcall(void)_::operator() @ 0x10134CD0
 * Callers:
 *     <none>
 * Callees:
 *     CreationThreadDispatcher::RunSync__lambda_bc82a96089762a672fcb9d1419789fc5___ @ 0x10134C16 (CreationThreadDispatcher--RunSync__lambda_bc82a96089762a672fcb9d1419789fc5___.c)
 */

int __thiscall wistd::__function::__func__lambda_a64cbe180776377e399f21a43c9020e0__void___stdcall_void__::operator()(
        _DWORD *this)
{
  int v2; // [esp+0h] [ebp-4h] BYREF

  return CreationThreadDispatcher::RunSync__lambda_bc82a96089762a672fcb9d1419789fc5___(
           *(_DWORD *)(this[1] + 100),
           (int)&v2);
}
