/*
 * XREFs of ?GetTopViewName@CTopViewDescription@@UAGJPAPAG@Z @ 0x69A5A8B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CTopViewDescription::GetTopViewName(CTopViewDescription *this, LPWSTR *ppwsz)
{
  HRESULT v2; // esi

  *ppwsz = 0;
  AcquireSRWLockShared((PSRWLOCK)this + 4);
  v2 = SHStrDupW((LPCWSTR)this + 308, ppwsz);
  ReleaseSRWLockShared((PSRWLOCK)this + 4);
  return v2;
}
