/*
 * XREFs of ?CloseDW@CMenuBand@@UAGJK@Z @ 0x698CF3F0
 * Callers:
 *     ??1CMenuBand@@EAE@XZ @ 0x698CEF44 (--1CMenuBand@@EAE@XZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z @ 0x698C2321 (--$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z.c)
 */

int __stdcall CMenuBand::CloseDW(CMenuBand *this, unsigned int a2)
{
  int v2; // ebx
  int v3; // ebx

  if ( (*((_BYTE *)this + 160) & 0x10) == 0 )
  {
    v2 = *((_DWORD *)this + 26);
    if ( v2 )
      (*(void (__thiscall **)(int))(*(_DWORD *)v2 + 68))(v2);
    v3 = *((_DWORD *)this + 27);
    if ( v3 )
      (*(void (__thiscall **)(_DWORD))(*(_DWORD *)v3 + 68))(*((_DWORD *)this + 27));
    if ( *((_DWORD *)this + 42) )
    {
      *((_DWORD *)this + 45) &= ~0x10u;
      IUnknown_SetSite(*((IUnknown **)this + 42), 0);
      SafeRelease<ICapabilities>((int *)this + 42);
    }
    *((_DWORD *)this + 45) |= 0x40000u;
    *((_DWORD *)this + 29) = 0;
    *((_DWORD *)this + 28) = 0;
    *((_DWORD *)this + 30) = 0;
    *((_DWORD *)this + 7) = 0;
  }
  return 0;
}
