/*
 * XREFs of ?WaitForDialogToClose@CAutoPlayUI@@UAGXXZ @ 0x101CA110
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __stdcall CAutoPlayUI::WaitForDialogToClose(HANDLE *this)
{
  _RTL_CRITICAL_SECTION *v1; // esi
  HANDLE *v2; // eax

  v1 = (_RTL_CRITICAL_SECTION *)(this + 4);
  EnterCriticalSection((LPCRITICAL_SECTION)(this + 4));
  if ( *((_BYTE *)this + 48) )
  {
    LeaveCriticalSection(v1);
    WaitForSingleObject(this[11], 0xFFFFFFFF);
    EnterCriticalSection(v1);
  }
  v2 = (HANDLE *)this[3];
  if ( v2 )
  {
    WaitForSingleObject(v2[63], 0xFFFFFFFF);
    LeaveCriticalSection(v1);
    WaitForSingleObject(this[10], 0xFFFFFFFF);
  }
  else
  {
    LeaveCriticalSection(v1);
  }
}
