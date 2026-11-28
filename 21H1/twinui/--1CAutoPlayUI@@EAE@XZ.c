/*
 * XREFs of ??1CAutoPlayUI@@EAE@XZ @ 0x101C93AE
 * Callers:
 *     ??_ECAutoPlayUI@@EAEPAXI@Z @ 0x101C9520 (--_ECAutoPlayUI@@EAEPAXI@Z.c)
 * Callees:
 *     ?Release@CAutoPlayHandlerChooser@@QAEKXZ @ 0x101CBD16 (-Release@CAutoPlayHandlerChooser@@QAEKXZ.c)
 */

void __thiscall CAutoPlayUI::~CAutoPlayUI(CAutoPlayUI *this)
{
  CAutoPlayHandlerChooser *v2; // ecx
  int v3; // eax
  int v4; // eax

  v2 = (CAutoPlayHandlerChooser *)*((_DWORD *)this + 3);
  *(_DWORD *)this = &CAutoPlayUI::`vftable';
  if ( v2 )
  {
    CAutoPlayHandlerChooser::Release(v2);
    *((_DWORD *)this + 3) = 0;
  }
  v3 = *((_DWORD *)this + 10);
  if ( v3 != -1 && v3 )
    CloseHandle(*((HANDLE *)this + 10));
  v4 = *((_DWORD *)this + 11);
  if ( v4 != -1 && v4 )
    CloseHandle(*((HANDLE *)this + 11));
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  *((_DWORD *)this + 2) = -1073741823;
}
