/*
 * XREFs of ?_OnWrapAccelerator@CMenuToolbarBase@@IAEJPAUtagNMTBWRAPACCELERATOR@@@Z @ 0x69CE0EA4
 * Callers:
 *     ?_OnNotify@CMenuToolbarBase@@MAEJPAUtagNMHDR@@@Z @ 0x69CE05F0 (-_OnNotify@CMenuToolbarBase@@MAEJPAUtagNMHDR@@@Z.c)
 * Callees:
 *     ?SetTracked@CMenuBand@@QAEHPAVCMenuToolbarBase@@@Z @ 0x698D1565 (-SetTracked@CMenuBand@@QAEHPAVCMenuToolbarBase@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CMenuToolbarBase::_OnWrapAccelerator(CMenuToolbarBase *this, struct tagNMTBWRAPACCELERATOR *a2)
{
  _DWORD *v3; // eax
  int v4; // ecx
  _DWORD *v5; // ecx
  _DWORD *v6; // eax
  HWND *v7; // edi
  unsigned int v8; // eax
  int v9; // esi
  WPARAM v11; // [esp-8h] [ebp-24h]
  WPARAM v12; // [esp-8h] [ebp-24h]
  WPARAM v13; // [esp-8h] [ebp-24h]
  LPARAM v14; // [esp+0h] [ebp-1Ch]
  LPARAM v15; // [esp+0h] [ebp-1Ch]
  LPARAM v16; // [esp+0h] [ebp-1Ch]
  LPARAM v17; // [esp+0h] [ebp-1Ch]
  LPARAM v18; // [esp+0h] [ebp-1Ch]
  int v19; // [esp+Ch] [ebp-10h] BYREF
  int v20; // [esp+10h] [ebp-Ch] BYREF
  WPARAM wParam; // [esp+14h] [ebp-8h] BYREF

  LODWORD(wParam) = -1;
  v20 = 0;
  v19 = 0;
  v3 = (_DWORD *)*((_DWORD *)this + 5);
  if ( (v3[47] & 0x100000) != 0 )
    return 0;
  if ( !v3[32] )
    return 0;
  v4 = v3[30];
  if ( v4 == v3[31] )
    return 0;
  HIDWORD(v11) = &v20;
  LODWORD(v11) = *((_DWORD *)a2 + 3);
  SendMessageW(*(HWND *)(v4 + 8), 0x45Fu, v11, v14);
  HIDWORD(v12) = &v19;
  LODWORD(v12) = *((_DWORD *)a2 + 3);
  SendMessageW(*(HWND *)(*(_DWORD *)(*((_DWORD *)this + 5) + 124) + 8), 0x45Fu, v12, v15);
  *(_DWORD *)(*((_DWORD *)this + 5) + 188) |= 0x100000u;
  v5 = (_DWORD *)*((_DWORD *)this + 5);
  HIDWORD(v13) = &wParam;
  LODWORD(v13) = *((_DWORD *)a2 + 3);
  if ( (*(_DWORD *)(v5[32] + 24) & 0x10000000) != 0 )
  {
    SendMessageW(*(HWND *)(v5[31] + 8), 0x45Au, v13, v16);
    v6 = (_DWORD *)*((_DWORD *)this + 5);
    v7 = (HWND *)v6[31];
  }
  else
  {
    SendMessageW(*(HWND *)(v5[30] + 8), 0x45Au, v13, v16);
    v6 = (_DWORD *)*((_DWORD *)this + 5);
    v7 = (HWND *)v6[30];
  }
  v6[47] &= ~0x100000u;
  if ( (_DWORD)wParam == -1 )
    return 0;
  CMenuBand::SetTracked(*((CMenuBand **)this + 5), v7);
  v8 = SendMessageW(v7[2], 0x419u, (unsigned int)wParam, v17);
  v9 = 4;
  if ( v19 >= 1 != v20 >= 1 && (v20 == 1 || v19 == 1) )
    v9 = 260;
  SendMessageW(v7[2], 0x45Eu, __PAIR64__(v9, v8), v18);
  *((_DWORD *)a2 + 4) = -1;
  return 1;
}
