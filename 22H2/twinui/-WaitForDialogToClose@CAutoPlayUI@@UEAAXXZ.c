/*
 * XREFs of ?WaitForDialogToClose@CAutoPlayUI@@UEAAXXZ @ 0x180167C70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CAutoPlayUI::WaitForDialogToClose(HANDLE *this)
{
  _RTL_CRITICAL_SECTION *v1; // rbx
  HANDLE *v3; // rcx

  v1 = (_RTL_CRITICAL_SECTION *)(this + 3);
  EnterCriticalSection((LPCRITICAL_SECTION)(this + 3));
  if ( *((_BYTE *)this + 80) )
  {
    LeaveCriticalSection(v1);
    WaitForSingleObject(this[9], 0xFFFFFFFF);
    EnterCriticalSection(v1);
  }
  v3 = (HANDLE *)this[2];
  if ( v3 )
  {
    WaitForSingleObject(v3[46], 0xFFFFFFFF);
    LeaveCriticalSection(v1);
    WaitForSingleObject(this[8], 0xFFFFFFFF);
  }
  else
  {
    LeaveCriticalSection(v1);
  }
}
