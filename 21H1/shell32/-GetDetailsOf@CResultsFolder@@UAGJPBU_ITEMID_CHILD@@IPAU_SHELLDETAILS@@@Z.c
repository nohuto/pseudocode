/*
 * XREFs of ?GetDetailsOf@CResultsFolder@@UAGJPBU_ITEMID_CHILD@@IPAU_SHELLDETAILS@@@Z @ 0x69BB2A30
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?SHGetDetailsOfInfo@@YGJPAUHINSTANCE__@@PBUCOLUMN_INFO@@IIPAU_SHELLDETAILS@@@Z @ 0x698F3E6D (-SHGetDetailsOfInfo@@YGJPAUHINSTANCE__@@PBUCOLUMN_INFO@@IIPAU_SHELLDETAILS@@@Z.c)
 *     ?DetailsOfFromDetailsEx@@YGJPAUIShellFolder2@@PBU_ITEMID_CHILD@@IPAU_SHELLDETAILS@@@Z @ 0x69AF2A91 (-DetailsOfFromDetailsEx@@YGJPAUIShellFolder2@@PBU_ITEMID_CHILD@@IPAU_SHELLDETAILS@@@Z.c)
 *     ?_GetDetailsFolder@CResultsFolder@@AAEJXZ @ 0x69BB43DE (-_GetDetailsFolder@CResultsFolder@@AAEJXZ.c)
 *     ?_MapColIndex@CResultsFolder@@AAEHPAI@Z @ 0x69BB45E7 (-_MapColIndex@CResultsFolder@@AAEHPAI@Z.c)
 */

int __thiscall CResultsFolder::GetDetailsOf(
        CResultsFolder *ecx0,
        CResultsFolder *this,
        const struct _ITEMID_CHILD *a3,
        struct IShellFolder2 *a4,
        struct _SHELLDETAILS *a5)
{
  struct _SHELLDETAILS *v5; // edi
  int result; // eax
  int (__thiscall *v7)(_DWORD, _DWORD, _DWORD, struct IShellFolder2 *, struct _SHELLDETAILS *); // ecx
  unsigned int v8; // [esp+0h] [ebp-8h]
  struct _SHELLDETAILS *v9; // [esp+4h] [ebp-4h]

  v5 = a5;
  if ( a3 )
    return DetailsOfFromDetailsEx(
             (int)a3,
             this != (CResultsFolder *)16 ? (unsigned int)this : 0,
             a4,
             (const struct _ITEMID_CHILD *)a5,
             v8,
             v9);
  if ( CResultsFolder::_MapColIndex(ecx0, (unsigned int *)&a4) )
    return SHGetDetailsOfInfo(
             (int)&off_698283E8,
             (const struct COLUMN_INFO *)3,
             (const struct COLUMN_INFO *)a4,
             (unsigned int)v5,
             v8,
             v9);
  result = CResultsFolder::_GetDetailsFolder((CResultsFolder *)((char *)this - 16));
  if ( result >= 0 )
  {
    v7 = *(int (__thiscall **)(_DWORD, _DWORD, _DWORD, struct IShellFolder2 *, struct _SHELLDETAILS *))(**((_DWORD **)this + 17) + 72);
    return v7(v7, *((_DWORD *)this + 17), 0, a4, v5);
  }
  return result;
}
