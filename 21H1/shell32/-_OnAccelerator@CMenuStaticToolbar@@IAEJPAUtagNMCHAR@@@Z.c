/*
 * XREFs of ?_OnAccelerator@CMenuStaticToolbar@@IAEJPAUtagNMCHAR@@@Z @ 0x69CE755F
 * Callers:
 *     ?_OnNotify@CMenuStaticToolbar@@MAEJPAUtagNMHDR@@@Z @ 0x698DF240 (-_OnNotify@CMenuStaticToolbar@@MAEJPAUtagNMHDR@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

int __thiscall CMenuStaticToolbar::_OnAccelerator(CMenuStaticToolbar *this, struct tagNMCHAR *a2)
{
  int v3; // ecx
  int v4; // ecx
  size_t v6; // [esp-10h] [ebp-84h]
  _BYTE v7[12]; // [esp-4h] [ebp-78h]
  unsigned int v8[12]; // [esp+Ch] [ebp-68h] BYREF
  _BYTE v9[16]; // [esp+3Ch] [ebp-38h] BYREF
  WPARAM wParam; // [esp+4Ch] [ebp-28h]

  *(_DWORD *)v7 = 48;
  memset(v9, 0, *(size_t *)v7);
  LODWORD(v6) = 48;
  memset(v8, 0, v6);
  v3 = *((_DWORD *)this + 5);
  if ( v3 )
    v8[7] = v3 + 60;
  v8[5] = *(_DWORD *)(v3 + 132);
  v4 = *(_DWORD *)(v3 + 160);
  if ( !v4
    || (*(int (__thiscall **)(_DWORD, int, unsigned int *, int, _DWORD, _BYTE *))(*(_DWORD *)v4 + 12))(
         *(_DWORD *)(*(_DWORD *)v4 + 12),
         v4,
         v8,
         21,
         HIDWORD(a2->hdr.idFrom),
         v9) == 1 )
  {
    return 0;
  }
  *(&a2->hdr.code + 1) = SendMessageW((HWND)*((_DWORD *)this + 2), 0x419u, (unsigned int)wParam, *(LPARAM *)&v7[4]);
  return 1;
}
