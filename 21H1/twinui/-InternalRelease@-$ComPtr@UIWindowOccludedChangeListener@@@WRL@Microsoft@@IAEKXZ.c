/*
 * XREFs of ?InternalRelease@?$ComPtr@UIWindowOccludedChangeListener@@@WRL@Microsoft@@IAEKXZ @ 0x100A4110
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b44421bebbc871853eebbd1f094d9a8d___::Run @ 0x100A2B70 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_b44421bebbc871853eebbd1f094d9a8d___--Run.c)
 *     ??1?$ComPtr@UIWindowOccludedChangeListener@@@WRL@Microsoft@@QAE@XZ @ 0x101D6194 (--1-$ComPtr@UIWindowOccludedChangeListener@@@WRL@Microsoft@@QAE@XZ.c)
 *     ??1Iterator@?$ObjectArrayAdapterImpl@UIWindowOccludedChangeListener@@V?$ComPtr@UIWindowOccludedChangeListener@@@WRL@Microsoft@@@details@@QAE@XZ @ 0x101D63B1 (--1Iterator@-$ObjectArrayAdapterImpl@UIWindowOccludedChangeListener@@V-$ComPtr@UIWindowOccludedC.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall Microsoft::WRL::ComPtr<IWindowOccludedChangeListener>::InternalRelease(int *this)
{
  int result; // eax

  result = *this;
  if ( *this )
  {
    *this = 0;
    return (*(int (__thiscall **)(_DWORD, int))(*(_DWORD *)result + 8))(*(_DWORD *)(*(_DWORD *)result + 8), result);
  }
  return result;
}
