/*
 * XREFs of ??_GCAutoPlayUI@@EEAAPEAXI@Z @ 0x1801689E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CAutoPlayHandlerChooser@@QEAAKXZ @ 0x18016C0B8 (-Release@CAutoPlayHandlerChooser@@QEAAKXZ.c)
 */

CAutoPlayUI *__fastcall CAutoPlayUI::`scalar deleting destructor'(CAutoPlayUI *this, char a2)
{
  CAutoPlayHandlerChooser *v4; // rcx
  char *v5; // rcx
  char *v6; // rcx

  *(_QWORD *)this = &CAutoPlayUI::`vftable';
  v4 = (CAutoPlayHandlerChooser *)*((_QWORD *)this + 2);
  if ( v4 )
  {
    CAutoPlayHandlerChooser::Release(v4);
    *((_QWORD *)this + 2) = 0LL;
  }
  v5 = (char *)*((_QWORD *)this + 8);
  if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v5);
  v6 = (char *)*((_QWORD *)this + 9);
  if ( (unsigned __int64)(v6 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v6);
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  *((_DWORD *)this + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
