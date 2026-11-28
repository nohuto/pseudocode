/*
 * XREFs of ?DisableWindowNow@AsyncWindowOperation@Internal@Windows@@QAEJXZ @ 0x103B0DB5
 * Callers:
 *     ?ManageStage@AsyncWindowOperation@Internal@Windows@@QAEJW4AsyncStage@23@JABVCResultBase@23@@Z @ 0x103B1FAF (-ManageStage@AsyncWindowOperation@Internal@Windows@@QAEJW4AsyncStage@23@JABVCResultBase@23@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?EnsureWindowData@AsyncWindowOperation@Internal@Windows@@AAEJXZ @ 0x103B0E77 (-EnsureWindowData@AsyncWindowOperation@Internal@Windows@@AAEJXZ.c)
 */

int __thiscall Windows::Internal::AsyncWindowOperation::DisableWindowNow(Windows::Internal::AsyncWindowOperation *this)
{
  int result; // eax

  result = Windows::Internal::AsyncWindowOperation::EnsureWindowData(this);
  if ( result >= 0 )
    return (*(int (__thiscall **)(_DWORD, int))(*(_DWORD *)(*((_DWORD *)this + 2) + 4) + 12))(
             *(_DWORD *)(*(_DWORD *)(*((_DWORD *)this + 2) + 4) + 12),
             *((_DWORD *)this + 2) + 4);
  return result;
}
