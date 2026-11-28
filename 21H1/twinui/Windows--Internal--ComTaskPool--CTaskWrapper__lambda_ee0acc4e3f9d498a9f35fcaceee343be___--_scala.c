/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ee0acc4e3f9d498a9f35fcaceee343be___::_scalar_deleting_destructor_ @ 0x10135F90
 * Callers:
 *     <none>
 * Callees:
 *     ??1WindowsTipPresentActivity@ShellPlacementTelemetry@Logging@CreativeFramework@@QAE@XZ @ 0x10248805 (--1WindowsTipPresentActivity@ShellPlacementTelemetry@Logging@CreativeFramework@@QAE@XZ.c)
 */

_DWORD *__thiscall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ee0acc4e3f9d498a9f35fcaceee343be___::_scalar_deleting_destructor_(
        _DWORD *this,
        char a2)
{
  CreativeFramework::Logging::ShellPlacementTelemetry::WindowsTipPresentActivity::~WindowsTipPresentActivity((CreativeFramework::Logging::ShellPlacementTelemetry::WindowsTipPresentActivity *)(this + 3));
  this[2] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
