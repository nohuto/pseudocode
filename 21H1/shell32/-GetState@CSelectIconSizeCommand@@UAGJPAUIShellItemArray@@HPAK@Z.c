/*
 * XREFs of ?GetState@CSelectIconSizeCommand@@UAGJPAUIShellItemArray@@HPAK@Z @ 0x69B19020
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetViewModeAndIconSizeFromSite@@YGJPAUIUnknown@@PAW4FOLDERVIEWMODE@@PAH@Z @ 0x69B19B6F (-_GetViewModeAndIconSizeFromSite@@YGJPAUIUnknown@@PAW4FOLDERVIEWMODE@@PAH@Z.c)
 */

int __stdcall CSelectIconSizeCommand::GetState(
        CSelectIconSizeCommand *this,
        struct IShellItemArray *a2,
        int a3,
        unsigned int *a4)
{
  int v4; // edx
  int v5; // ecx
  int v6; // eax
  IUnknown_vtbl *v7; // ebx
  int ViewModeAndIconSizeFromSite; // eax
  int v9; // ecx
  enum FOLDERVIEWMODE *v11; // [esp+0h] [ebp-14h]
  int *v12; // [esp+4h] [ebp-10h]
  int v13; // [esp+Ch] [ebp-8h]
  struct IUnknown v14; // [esp+10h] [ebp-4h] BYREF

  v4 = 0;
  *a4 = 0;
  v5 = *((_DWORD *)this + 16);
  if ( v5 && *(_BYTE *)(v5 + 60) )
  {
    v6 = *(_DWORD *)(v5 + 64);
    v7 = *(IUnknown_vtbl **)(v5 + 68);
  }
  else
  {
    ViewModeAndIconSizeFromSite = _GetViewModeAndIconSizeFromSite(&v14, v11, v12);
    v7 = v14.__vftable;
    v4 = ViewModeAndIconSizeFromSite;
    v6 = v13;
  }
  if ( v4 >= 0 )
  {
    v9 = *((_DWORD *)this + 13);
    if ( v9 > 0 && (v9 <= 2 || v9 == 5 || v9 == 7) )
    {
      if ( v6 > 0
        && (v6 <= 2 || v6 == 5 || v6 == 7)
        && (int)v7 >= *((_DWORD *)this + 14)
        && (int)v7 <= *((_DWORD *)this + 15) )
      {
        goto LABEL_18;
      }
    }
    else if ( v6 == v9 )
    {
LABEL_18:
      *a4 |= 8u;
    }
  }
  return v4;
}
