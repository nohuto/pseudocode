/*
 * XREFs of ?IsDialogClosed@CAutoPlayUI@@UAGHXZ @ 0x101C9BA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CAutoPlayUI::IsDialogClosed(CAutoPlayUI *this)
{
  int v1; // edi

  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  v1 = *(_DWORD *)(*((_DWORD *)this + 3) + 276);
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  return v1;
}
