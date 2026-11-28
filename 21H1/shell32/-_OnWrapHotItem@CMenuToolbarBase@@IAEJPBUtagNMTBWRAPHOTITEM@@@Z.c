/*
 * XREFs of ?_OnWrapHotItem@CMenuToolbarBase@@IAEJPBUtagNMTBWRAPHOTITEM@@@Z @ 0x69CE0FF5
 * Callers:
 *     ?_OnNotify@CMenuToolbarBase@@MAEJPAUtagNMHDR@@@Z @ 0x69CE05F0 (-_OnNotify@CMenuToolbarBase@@MAEJPAUtagNMHDR@@@Z.c)
 * Callees:
 *     ?SetTracked@CMenuBand@@QAEHPAVCMenuToolbarBase@@@Z @ 0x698D1565 (-SetTracked@CMenuBand@@QAEHPAVCMenuToolbarBase@@@Z.c)
 *     ?GetButtonCmd@@YGHPAUHWND__@@H@Z @ 0x69CDED24 (-GetButtonCmd@@YGHPAUHWND__@@H@Z.c)
 *     ?SetHotItem@CMenuToolbarBase@@QAEHHHHK@Z @ 0x69CDF54E (-SetHotItem@CMenuToolbarBase@@QAEHHHHK@Z.c)
 */

int __userpurge CMenuToolbarBase::_OnWrapHotItem@<eax>(
        CMenuToolbarBase *this@<ecx>,
        int a2@<esi>,
        const struct tagNMTBWRAPHOTITEM *a3)
{
  int v4; // edx
  CMenuBand *v5; // ecx
  unsigned int v6; // ebx
  int v7; // eax
  const struct tagNMTBWRAPHOTITEM *v8; // ecx
  int v9; // eax
  HWND v10; // esi
  LPARAM v12; // [esp-4h] [ebp-Ch]

  v4 = *((_DWORD *)this + 21);
  if ( (v4 & 0x80u) != 0 )
    return 0;
  v5 = (CMenuBand *)*((_DWORD *)this + 5);
  v6 = 0;
  if ( !*((_DWORD *)v5 + 32) || *((_DWORD *)v5 + 30) == *((_DWORD *)v5 + 31) && (v4 & 1) == 0 )
    return 0;
  *((_DWORD *)this + 21) = v4 | 0x80;
  if ( (*(_DWORD *)(*((_DWORD *)v5 + 32) + 24) & 0x10000000) != 0
    && (v7 = *((_DWORD *)v5 + 31), (*(_DWORD *)(v7 + 84) & 0x10000) == 0)
    || (v7 = *((_DWORD *)v5 + 30), (*(_DWORD *)(v7 + 84) & 0x10000) == 0) )
  {
    CMenuBand::SetTracked(v5, (HWND *)v7);
  }
  v8 = a3;
  v9 = *((_DWORD *)a3 + 4);
  if ( v9 < 0 )
  {
    LODWORD(v12) = a2;
    v10 = *(HWND *)(*(_DWORD *)(*((_DWORD *)this + 5) + 128) + 8);
    v6 = SendMessageW(v10, 0x418u, 0LL, v12) - 1;
    if ( GetButtonCmd(v10, v6) == *((_DWORD *)this + 9) )
      --v6;
    v8 = a3;
    v9 = *((_DWORD *)a3 + 4);
  }
  CMenuToolbarBase::SetHotItem(*(HWND **)(*((_DWORD *)this + 5) + 128), v9, v6, (int)v8, *((_DWORD *)v8 + 5));
  *((_DWORD *)this + 21) &= ~0x80u;
  return 1;
}
