/*
 * XREFs of ?MergeSelectionContextMenu@CListViewHost@@UAGJPAUHMENU__@@HPBUtagPOINT@@@Z @ 0x69C02A80
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _Shell_MergeMenus@24 @ 0x6994ABD0 (_Shell_MergeMenus@24.c)
 *     ?SHLoadPopupMenu@@YGPAUHMENU__@@PAUHINSTANCE__@@I@Z @ 0x6994AE22 (-SHLoadPopupMenu@@YGPAUHMENU__@@PAUHINSTANCE__@@I@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

int __stdcall CListViewHost::MergeSelectionContextMenu(
        CListViewHost *this,
        HMENU a2,
        int a3,
        const struct tagPOINT *a4)
{
  int (__thiscall *v4)(_DWORD, _DWORD, unsigned int *); // ecx
  HMENU v5; // edi
  int v6; // ecx
  size_t v8; // [esp+Ch] [ebp-9Ch]
  unsigned int v9; // [esp+24h] [ebp-84h] BYREF
  tagPOINT Point; // [esp+28h] [ebp-80h] BYREF
  int v11; // [esp+30h] [ebp-78h]
  int v12; // [esp+34h] [ebp-74h]
  int v13; // [esp+38h] [ebp-70h]
  int v14; // [esp+3Ch] [ebp-6Ch]
  _DWORD v15[8]; // [esp+40h] [ebp-68h] BYREF
  char v16; // [esp+60h] [ebp-48h]

  if ( (*((_DWORD *)this + 114) & 0x200) == 0 )
    return 0;
  Point.y = 0;
  v11 = 0;
  v12 = 0;
  v13 = 0;
  v14 = 0;
  Point = *a4;
  ScreenToClient(*((HWND *)this + 112), &Point);
  (*(void (__thiscall **)(_DWORD, _DWORD, tagPOINT *))(**((_DWORD **)this + 119) + 148))(
    *(_DWORD *)(**((_DWORD **)this + 119) + 148),
    *((_DWORD *)this + 119),
    &Point);
  if ( (v11 & 0x10000000) == 0 )
    return 0;
  v4 = *(int (__thiscall **)(_DWORD, _DWORD, unsigned int *))(**((_DWORD **)this + 119) + 440);
  if ( v4(v4, *((_DWORD *)this + 119), &v9) < 0 )
    return 0;
  v5 = SHLoadPopupMenu(g_hinst, 0xDBu);
  if ( !v5 )
    return 0;
  LODWORD(v8) = 96;
  memset(v15, 0, v8);
  v6 = *((_DWORD *)this + 119);
  v15[0] = 96;
  v15[1] = 4;
  v15[7] = 9;
  if ( (*(int (__thiscall **)(_DWORD, int, int, unsigned int, _DWORD *))(*(_DWORD *)v6 + 396))(
         *(_DWORD *)(*(_DWORD *)v6 + 396),
         v6,
         1,
         v9,
         v15) >= 0 )
  {
    if ( (v16 & 8) != 0 )
    {
      if ( (v16 & 1) == 0 )
      {
        DeleteMenu(v5, 0x7056u, 0);
        goto LABEL_11;
      }
    }
    else
    {
      DeleteMenu(v5, 0x7056u, 0);
    }
    DeleteMenu(v5, 0x7055u, 0);
  }
LABEL_11:
  Shell_MergeMenus(a2, v5, 0, 0, 0xFFFFFFFF, 3u);
  if ( !a3 )
    SetMenuDefaultItem(a2, 0, 0x400u);
  DestroyMenu(v5);
  return 0;
}
