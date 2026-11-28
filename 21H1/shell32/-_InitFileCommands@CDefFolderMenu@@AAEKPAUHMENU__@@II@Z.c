/*
 * XREFs of ?_InitFileCommands@CDefFolderMenu@@AAEKPAUHMENU__@@II@Z @ 0x698B272F
 * Callers:
 *     ?QueryContextMenu@CDefFolderMenu@@UAGJPAUHMENU__@@IIII@Z @ 0x6994A2D0 (-QueryContextMenu@CDefFolderMenu@@UAGJPAUHMENU__@@IIII@Z.c)
 * Callees:
 *     _Def_InitFileCommands@24 @ 0x698B27C1 (_Def_InitFileCommands@24.c)
 *     ?SHGetAttributesRequiringElevationFromDataObject@@YGJPAUIUnknown@@HPAUIDataObject@@KPAKPAI@Z @ 0x698B2A89 (-SHGetAttributesRequiringElevationFromDataObject@@YGJPAUIUnknown@@HPAUIDataObject@@KPAKPAI@Z.c)
 *     ?_AttributesOfItems@CDefFolderMenu@@AAEKK@Z @ 0x698B2D28 (-_AttributesOfItems@CDefFolderMenu@@AAEKK@Z.c)
 */

unsigned int __thiscall CDefFolderMenu::_InitFileCommands(CDefFolderMenu *this, HMENU a2, unsigned int a3, char a4)
{
  HGDIOBJ *v5; // ebx
  HGDIOBJ *v6; // ebx
  unsigned int v7; // eax
  unsigned int v8; // ecx
  unsigned int v9; // edi
  unsigned int *v11; // [esp+0h] [ebp-14h]
  unsigned int *v12; // [esp+4h] [ebp-10h]
  struct IDataObject v13; // [esp+10h] [ebp-4h] BYREF

  v5 = (HGDIOBJ *)((char *)this + 676);
  if ( *((_DWORD *)this + 169) )
  {
    DeleteObject(*v5);
    *v5 = 0;
  }
  v6 = (HGDIOBJ *)((char *)this + 680);
  if ( *((_DWORD *)this + 170) )
  {
    DeleteObject(*v6);
    *v6 = 0;
  }
  v7 = CDefFolderMenu::_AttributesOfItems(this, 0x77u);
  v9 = v7;
  if ( (a4 & 0x10) == 0 )
    v9 = v7 & 0xFFFFFFEF;
  v13.__vftable = 0;
  SHGetAttributesRequiringElevationFromDataObject(*((struct IUnknown **)this + 16), 48, &v13, v8, v11, v12);
  Def_InitFileCommands(
    v9,
    a2,
    a3,
    1,
    ((int)v13.__vftable & 0x20) != 0 ? (char *)this + 676 : 0,
    ((int)v13.__vftable & 0x10) != 0 ? v6 : 0);
  return v9;
}
