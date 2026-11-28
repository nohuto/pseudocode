/*
 * XREFs of ??1CAutoplayDialog@@MAE@XZ @ 0x101CEC5C
 * Callers:
 *     ??_GCAutoplayDialog@@MAEPAXI@Z @ 0x101CED40 (--_GCAutoplayDialog@@MAEPAXI@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

void __thiscall CAutoplayDialog::~CAutoplayDialog(CAutoplayDialog *this)
{
  int v2; // ecx
  int v3; // ecx
  int v4; // ecx

  *(_DWORD *)this = &CAutoplayDialog::`vftable';
  v2 = *((_DWORD *)this + 70);
  *((_DWORD *)this + 70) = 0;
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 8))(*(_DWORD *)(*(_DWORD *)v2 + 8), v2);
  v3 = *((_DWORD *)this + 71);
  *((_DWORD *)this + 71) = 0;
  if ( v3 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
  if ( *((_DWORD *)this + 62) )
    CloseHandle(*((HANDLE *)this + 62));
  if ( *((_DWORD *)this + 63) )
    CloseHandle(*((HANDLE *)this + 63));
  CoTaskMemFree(*((LPVOID *)this + 59));
  CoTaskMemFree(*((LPVOID *)this + 60));
  CoTaskMemFree(*((LPVOID *)this + 74));
  CoTaskMemFree(*((LPVOID *)this + 75));
  CoTaskMemFree(*((LPVOID *)this + 77));
  v4 = *((_DWORD *)this + 64);
  if ( v4 )
  {
    *((_DWORD *)this + 64) = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v4 + 8))(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
  }
  CAutoPlayHandlerChooser::~CAutoPlayHandlerChooser(this);
}
