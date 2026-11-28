/*
 * XREFs of ?SetChkDskCompleted@CAutoPlayUI@@UAGXXZ @ 0x101C9E70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __stdcall CAutoPlayUI::SetChkDskCompleted(CAutoPlayUI *this)
{
  int v1; // eax

  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  v1 = *((_DWORD *)this + 11);
  if ( v1 != -1 && v1 )
    SetEvent(*((HANDLE *)this + 11));
  *((_BYTE *)this + 48) = 0;
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
}
