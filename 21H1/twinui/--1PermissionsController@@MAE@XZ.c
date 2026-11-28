/*
 * XREFs of ??1PermissionsController@@MAE@XZ @ 0x10400DAD
 * Callers:
 *     ??_EPermissionsController@@MAEPAXI@Z @ 0x10400EE0 (--_EPermissionsController@@MAEPAXI@Z.c)
 * Callees:
 *     ?Release@AppInfo@@QAEKXZ @ 0x103FF9A0 (-Release@AppInfo@@QAEKXZ.c)
 */

void __thiscall PermissionsController::~PermissionsController(PermissionsController *this)
{
  bool v2; // zf
  AppInfo *v3; // ecx

  v2 = *((_DWORD *)this + 12) == 0;
  *(_DWORD *)this = &PermissionsController::`vftable';
  if ( !v2 )
  {
    SetEvent(*((HANDLE *)this + 12));
    CloseHandle(*((HANDLE *)this + 12));
  }
  if ( *((_DWORD *)this + 8) )
  {
    CoTaskMemFree(*((LPVOID *)this + 8));
    *((_DWORD *)this + 8) = 0;
  }
  *((_DWORD *)this + 9) = 0;
  *((_DWORD *)this + 11) = 0;
  v3 = (AppInfo *)*((_DWORD *)this + 7);
  if ( v3 )
  {
    *((_DWORD *)this + 7) = 0;
    AppInfo::Release(v3);
  }
  *(_DWORD *)this = &CSafeElementProxy::`vftable';
  CSafeElementPtr<DirectUI::Element>::~CSafeElementPtr<DirectUI::Element>((int)this + 4);
}
