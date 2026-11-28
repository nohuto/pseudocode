/*
 * XREFs of ?_OnDupAccelerator@CMenuToolbarBase@@IAEJPAUtagNMTBDUPACCELERATOR@@@Z @ 0x69CDFF4B
 * Callers:
 *     ?_OnNotify@CMenuToolbarBase@@MAEJPAUtagNMHDR@@@Z @ 0x69CE05F0 (-_OnNotify@CMenuToolbarBase@@MAEJPAUtagNMHDR@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CMenuToolbarBase::_OnDupAccelerator(CMenuToolbarBase *this, struct tagNMTBDUPACCELERATOR *a2)
{
  _DWORD *v3; // ecx
  int v4; // edx
  _DWORD *v5; // eax
  int v6; // ecx
  int v7; // ecx
  int result; // eax
  WPARAM v9; // [esp-8h] [ebp-20h]
  WPARAM v10; // [esp-8h] [ebp-20h]
  LPARAM v11; // [esp+0h] [ebp-18h]
  int v12; // [esp+Ch] [ebp-Ch] BYREF
  int v13; // [esp+10h] [ebp-8h] BYREF

  v3 = (_DWORD *)*((_DWORD *)this + 5);
  v4 = v3[47];
  if ( (v4 & 0x100000) != 0 || v3[31] == v3[30] )
    return 0;
  v3[47] = v4 | 0x100000;
  v5 = (_DWORD *)*((_DWORD *)this + 5);
  v13 = 0;
  v12 = 0;
  v6 = v5[30];
  if ( v6 )
  {
    HIDWORD(v9) = &v13;
    LODWORD(v9) = *((_DWORD *)a2 + 3);
    SendMessageW(*(HWND *)(v6 + 8), 0x45Fu, v9, v11);
    v5 = (_DWORD *)*((_DWORD *)this + 5);
  }
  v7 = v5[31];
  if ( v7 )
  {
    HIDWORD(v10) = &v12;
    LODWORD(v10) = *((_DWORD *)a2 + 3);
    SendMessageW(*(HWND *)(v7 + 8), 0x45Fu, v10, v11);
    v5 = (_DWORD *)*((_DWORD *)this + 5);
  }
  v5[47] &= ~0x100000u;
  if ( !v13 && !v12 )
    return 0;
  result = 1;
  *((_DWORD *)a2 + 4) = 1;
  return result;
}
