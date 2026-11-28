/*
 * XREFs of ?CallbackSM@CFlyoutMenuCallback@@UAGJPAUtagSMDATA@@IIJ@Z @ 0x69CE2300
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsVisible@CMenuSFToolbar@@QAEHPAU_ITEMID_CHILD@@@Z @ 0x69CE3035 (-IsVisible@CMenuSFToolbar@@QAEHPAU_ITEMID_CHILD@@@Z.c)
 */

int __stdcall CFlyoutMenuCallback::CallbackSM(
        CMenuSFToolbar **this,
        struct tagSMDATA *a2,
        unsigned int a3,
        _DWORD *a4,
        _DWORD *a5)
{
  int v5; // edi
  int v6; // edx
  int v7; // eax
  int v9; // [esp-14h] [ebp-1Ch]
  LPARAM v10; // [esp+0h] [ebp-8h]

  v5 = 1;
  switch ( a3 )
  {
    case 6u:
      v5 = 0;
      v7 = a5[2];
      if ( (v7 & 8) != 0 )
        a5[2] = v7 & 0xFFFFFFF7;
      if ( CMenuSFToolbar::IsVisible(this[1], (struct _ITEMID_CHILD *)a2->pidlItem) )
        a5[2] |= 0x80u;
      break;
    case 9u:
      v9 = *(_DWORD *)(*((_DWORD *)this[1] + 69) + 160);
      return (*(int (__thiscall **)(_DWORD, int, struct tagSMDATA *, int, _DWORD *, _DWORD *))(*(_DWORD *)v9 + 12))(
               *(_DWORD *)(*(_DWORD *)v9 + 12),
               v9,
               a2,
               9,
               a4,
               a5);
    case 0x36u:
      PostMessageW(0, 0x100u, 0x1BuLL, v10);
      break;
    case 0x37u:
      *((_DWORD *)this[1] + 97) = 1;
      break;
    case 0x38u:
      v5 = 0;
      v6 = *(_DWORD *)(*((_DWORD *)this[1] + 69) + 156);
      *a4 = *(_DWORD *)(v6 + 56);
      *a5 = *(_DWORD *)(v6 + 64);
      break;
  }
  return v5;
}
