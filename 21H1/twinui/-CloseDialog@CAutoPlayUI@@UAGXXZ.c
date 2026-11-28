/*
 * XREFs of ?CloseDialog@CAutoPlayUI@@UAGXXZ @ 0x101C9610
 * Callers:
 *     <none>
 * Callees:
 *     ?CloseDialog@CAutoplayDialog@@QAEXXZ @ 0x101CED9F (-CloseDialog@CAutoplayDialog@@QAEXXZ.c)
 */

void __stdcall CAutoPlayUI::CloseDialog(CAutoPlayUI *this)
{
  CAutoplayDialog *v1; // ecx
  void *v2; // eax
  int v3; // eax

  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  v1 = (CAutoplayDialog *)*((_DWORD *)this + 3);
  if ( v1 )
    CAutoplayDialog::CloseDialog(v1);
  v2 = (void *)*((_DWORD *)this + 11);
  *((_BYTE *)this + 48) = 0;
  if ( v2 != (void *)-1 && v2 )
    SetEvent(v2);
  v3 = *((_DWORD *)this + 10);
  if ( v3 != -1 && v3 )
    SetEvent(*((HANDLE *)this + 10));
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
}
