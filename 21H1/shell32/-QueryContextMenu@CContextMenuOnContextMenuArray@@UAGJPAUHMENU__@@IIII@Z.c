/*
 * XREFs of ?QueryContextMenu@CContextMenuOnContextMenuArray@@UAGJPAUHMENU__@@IIII@Z @ 0x69CB6730
 * Callers:
 *     ?QueryContextMenu@CContextMenuOnContextMenuArrayNoDuplicateVerbs@@UAGJPAUHMENU__@@IIII@Z @ 0x69CB68D0 (-QueryContextMenu@CContextMenuOnContextMenuArrayNoDuplicateVerbs@@UAGJPAUHMENU__@@IIII@Z.c)
 *     ?QueryContextMenu@CContextMenuReplaceVerb@@UAGJPAUHMENU__@@IIII@Z @ 0x69CB6C40 (-QueryContextMenu@CContextMenuReplaceVerb@@UAGJPAUHMENU__@@IIII@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

unsigned int __stdcall CContextMenuOnContextMenuArray::QueryContextMenu(
        CContextMenuOnContextMenuArray *this,
        HMENU hMenu,
        UINT uPosition,
        unsigned int a4,
        unsigned int a5,
        unsigned int a6)
{
  UINT v6; // esi
  unsigned int v7; // edi
  unsigned int v8; // ecx
  int v9; // eax
  int v10; // ecx
  unsigned int v11; // eax
  int MenuItemCount; // ecx
  int v13; // eax
  int v14; // eax
  unsigned int v15; // ecx
  UINT_PTR v17; // [esp-8h] [ebp-A8h]
  const WCHAR *v18; // [esp+0h] [ebp-A0h]
  UINT v19; // [esp+Ch] [ebp-94h]
  int v20; // [esp+10h] [ebp-90h]
  int v21; // [esp+14h] [ebp-8Ch]
  unsigned int v22; // [esp+1Ch] [ebp-84h]
  int v23; // [esp+20h] [ebp-80h]
  WCHAR String[60]; // [esp+24h] [ebp-7Ch] BYREF

  v6 = uPosition;
  v7 = a4;
  HIDWORD(v17) = L"{44075D61-2050-4DF4-BC5D-CBA88A84E75B}";
  LODWORD(v17) = 0;
  *((_DWORD *)this + 8) = a4;
  if ( InsertMenuW(hMenu, uPosition, 0x400u, v17, v18) )
  {
    v8 = 0;
    v22 = 0;
    v23 = 1;
    if ( !*((_DWORD *)this + 7) )
      goto LABEL_20;
    while ( v7 < a5 )
    {
      v9 = (*(int (__thiscall **)(CContextMenuOnContextMenuArray *, unsigned int, HMENU, UINT, unsigned int, unsigned int, unsigned int))(*(_DWORD *)this + 32))(
             this,
             v8,
             hMenu,
             uPosition,
             v7,
             a5,
             a6);
      if ( v9 < 0 )
      {
        v15 = v22;
        v6 = uPosition;
        if ( v22 )
        {
          *((_DWORD *)this + v22 + 9) = *((_DWORD *)this + v22 + 8);
        }
        else
        {
          *((_DWORD *)this + 9) = 0;
          ++v7;
        }
        v14 = v23;
      }
      else
      {
        v23 = 0;
        v10 = (__int16)v9 + 1;
        v11 = v7 + (__int16)v9 - *((_DWORD *)this + 8);
        v7 += v10;
        *((_DWORD *)this + v22 + 9) = v11;
        v6 = uPosition;
        MenuItemCount = GetMenuItemCount(hMenu);
        v13 = 0;
        v20 = MenuItemCount;
        v21 = 0;
        if ( MenuItemCount <= 0 )
        {
LABEL_9:
          v14 = 0;
        }
        else
        {
          while ( 1 )
          {
            v19 = (uPosition + v13) % MenuItemCount;
            if ( GetMenuStringW(hMenu, v19, String, 60, 0x400u) )
            {
              if ( !lstrcmpW(String, L"{44075D61-2050-4DF4-BC5D-CBA88A84E75B}") )
                break;
            }
            MenuItemCount = v20;
            v13 = v21 + 1;
            v21 = v13;
            if ( v13 >= v20 )
              goto LABEL_9;
          }
          v6 = v19;
          v14 = 1;
          uPosition = v19;
          v23 = 1;
        }
        v15 = v22;
      }
      v8 = v15 + 1;
      v22 = v8;
      if ( v8 >= *((_DWORD *)this + 7) )
        goto LABEL_19;
    }
    v14 = v23;
LABEL_19:
    if ( v14 )
LABEL_20:
      DeleteMenu(hMenu, v6, 0x400u);
  }
  return v7 - *((_DWORD *)this + 8);
}
