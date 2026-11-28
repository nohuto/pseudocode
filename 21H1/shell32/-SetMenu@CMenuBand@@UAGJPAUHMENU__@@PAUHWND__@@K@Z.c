/*
 * XREFs of ?SetMenu@CMenuBand@@UAGJPAUHMENU__@@PAUHWND__@@K@Z @ 0x698CF540
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_AddToolbar@CMenuBand@@AAEJPAVCMenuToolbarBase@@K@Z @ 0x698D045D (-_AddToolbar@CMenuBand@@AAEJPAVCMenuToolbarBase@@K@Z.c)
 *     ??0CMenuStaticToolbar@@QAE@PAVCMenuBand@@PAUHMENU__@@PAUHWND__@@IKH@Z @ 0x698D0CC0 (--0CMenuStaticToolbar@@QAE@PAVCMenuBand@@PAUHMENU__@@PAUHWND__@@IKH@Z.c)
 */

int __stdcall CMenuBand::SetMenu(CMenuBand *this, HMENU a2, HWND a3, unsigned int a4)
{
  int v4; // ecx
  int v5; // eax
  bool v7; // zf
  HANDLE ProcessHeap; // eax
  CMenuStaticToolbar *v9; // edx
  CMenuBand *v10; // ecx
  struct CMenuToolbarBase *v11; // eax
  SIZE_T v12; // [esp-4h] [ebp-14h]

  v4 = -2147467259;
  v5 = *((_DWORD *)this + 13);
  *((_DWORD *)this + 20) = a2;
  *((_DWORD *)this + 34) = a4;
  if ( v5 )
    return (*(int (__thiscall **)(int, HMENU, HWND, unsigned int))(*(_DWORD *)v5 + 112))(v5, a2, a3, a4);
  v7 = (*((_BYTE *)this + 128) & 1) == 0;
  *((_DWORD *)this + 21) = a3;
  if ( !v7 )
    *(_DWORD *)(*((_DWORD *)this + 23) + 20) = a3;
  if ( a2 )
  {
    LODWORD(v12) = 252;
    ProcessHeap = GetProcessHeap();
    v9 = (CMenuStaticToolbar *)HeapAlloc(ProcessHeap, 8u, v12);
    v10 = (CMenuBand *)((char *)this - 60);
    if ( v9 )
    {
      v11 = CMenuStaticToolbar::CMenuStaticToolbar(
              v9,
              (CMenuBand *)((char *)this - 60),
              a2,
              a3,
              *((_DWORD *)this + 18),
              a4,
              (*((_DWORD *)this + 32) >> 27) & 1);
      v10 = (CMenuBand *)((char *)this - 60);
    }
    else
    {
      v11 = 0;
    }
    *((_DWORD *)this + 13) = v11;
    if ( v11 )
      return CMenuBand::_AddToolbar(v10, v11, a4);
    else
      return -2147024882;
  }
  return v4;
}
