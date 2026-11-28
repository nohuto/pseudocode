/*
 * XREFs of ?ShutdownTrustedComponentForegroundControl@CShellSnapComponent@@UAGJXZ @ 0x10386B60
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall CShellSnapComponent::ShutdownTrustedComponentForegroundControl(CShellSnapComponent *this)
{
  int v1; // ecx

  v1 = CShellSnapComponent::s_spTrustedComponentForegroundControl;
  if ( CShellSnapComponent::s_spTrustedComponentForegroundControl )
  {
    CShellSnapComponent::s_spTrustedComponentForegroundControl = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v1 + 8))(*(_DWORD *)(*(_DWORD *)v1 + 8), v1);
  }
  return 0;
}
