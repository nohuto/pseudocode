/*
 * XREFs of ?GetIcon@CGetFileOrIconInfo@@QAEJIPAHPAPAUHICON__@@@Z @ 0x698F78DF
 * Callers:
 *     ?_GetFileInfoSections@@YGKPBU_ITEMIDLIST_ABSOLUTE@@PAU_SHFILEINFOW@@I@Z @ 0x69913AAA (-_GetFileInfoSections@@YGKPBU_ITEMIDLIST_ABSOLUTE@@PAU_SHFILEINFOW@@I@Z.c)
 *     _SHGetStockIconInfo@12 @ 0x6995F4B0 (_SHGetStockIconInfo@12.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __thiscall CGetFileOrIconInfo::GetIcon(CGetFileOrIconInfo *this, unsigned int a2, int *a3, HICON *a4)
{
  int v4; // esi
  int v6; // edx
  int v7; // ecx

  v4 = 0;
  v6 = 0;
  if ( (a2 & 0x8020) != 0 )
    v6 = *((_DWORD *)this + 1) << 8;
  if ( (a2 & 0x10000) != 0 )
    v6 |= 4u;
  *a4 = 0;
  v7 = *(_DWORD *)this;
  if ( *(_DWORD *)this )
  {
    v4 = (*(int (__thiscall **)(_DWORD, int, _DWORD, int, HICON *))(*(_DWORD *)v7 + 40))(
           *(_DWORD *)(*(_DWORD *)v7 + 40),
           v7,
           *a3,
           v6,
           a4);
  }
  else if ( (v6 & 0x100) != 0 )
  {
    v4 = -2147467259;
  }
  if ( (a2 & 0x40) != 0 )
    *a3 |= *((_DWORD *)this + 1) << 24;
  return v4;
}
