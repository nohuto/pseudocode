/*
 * XREFs of ?_FireEvent@CMenuToolbarBase@@IAEXE@Z @ 0x69CDFCEF
 * Callers:
 *     ?PopupHelper@CMenuToolbarBase@@QAEXHH@Z @ 0x69CDF1BE (-PopupHelper@CMenuToolbarBase@@QAEXHH@Z.c)
 *     ?_OnHotItemChange@CMenuToolbarBase@@MAEJPAUtagNMTBHOTITEM@@@Z @ 0x69CE0000 (-_OnHotItemChange@CMenuToolbarBase@@MAEJPAUtagNMTBHOTITEM@@@Z.c)
 *     ?_OnTimer@CMenuToolbarBase@@MAEJI@Z @ 0x69CE0A80 (-_OnTimer@CMenuToolbarBase@@MAEJI@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

void __userpurge CMenuToolbarBase::_FireEvent(
        CMenuToolbarBase *this@<ecx>,
        int a2@<ebx>,
        int a3@<esi>,
        unsigned __int8 a4)
{
  int v5; // edx
  unsigned __int8 v6; // al
  int v7; // eax
  int v8; // eax
  UINT_PTR v9; // [esp-Ch] [ebp-10h]
  UINT_PTR v10; // [esp-8h] [ebp-Ch]

  if ( (*((_DWORD *)this + 21) & 0x20000) == 0 && (*((_BYTE *)this + 84) & 1) != 0 )
  {
    v5 = *(_DWORD *)(*((_DWORD *)this + 5) + 152);
    if ( v5 )
    {
      HIDWORD(v10) = a3;
      v6 = byte_6989CC40[3 * *(unsigned __int8 *)(v5 + 4) + a4];
      *(_BYTE *)(v5 + 4) = v6;
      v7 = v6 - 10;
      if ( v7 )
      {
        if ( v7 == 1 )
        {
          LODWORD(v10) = 32776;
          KillTimer(*((HWND *)this + 2), v10);
          (*(void (__thiscall **)(CMenuToolbarBase *))(*(_DWORD *)this + 168))(this);
        }
      }
      else
      {
        HIDWORD(v9) = a2;
        LODWORD(v9) = 32776;
        KillTimer(*((HWND *)this + 2), v9);
        v8 = *((_DWORD *)this + 5);
        if ( (*(_BYTE *)(v8 + 188) & 0x10) != 0 )
          IUnknown_QueryServiceExec(*(_DWORD *)(v8 + 176), &SID_SMenuBandChild, &CLSID_MenuBand, 20, 0, 0, 0);
        else
          (*(void (__thiscall **)(CMenuToolbarBase *, int))(*(_DWORD *)this + 116))(this, 1);
        *(_BYTE *)(*(_DWORD *)(*((_DWORD *)this + 5) + 152) + 4) = 0;
      }
    }
  }
}
