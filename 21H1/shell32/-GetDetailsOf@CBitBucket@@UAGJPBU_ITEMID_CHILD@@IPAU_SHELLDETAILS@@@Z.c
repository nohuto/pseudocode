/*
 * XREFs of ?GetDetailsOf@CBitBucket@@UAGJPBU_ITEMID_CHILD@@IPAU_SHELLDETAILS@@@Z @ 0x69AF32C0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?SHGetDetailsOfInfo@@YGJPAUHINSTANCE__@@PBUCOLUMN_INFO@@IIPAU_SHELLDETAILS@@@Z @ 0x698F3E6D (-SHGetDetailsOfInfo@@YGJPAUHINSTANCE__@@PBUCOLUMN_INFO@@IIPAU_SHELLDETAILS@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?DetailsOfFromDetailsEx@@YGJPAUIShellFolder2@@PBU_ITEMID_CHILD@@IPAU_SHELLDETAILS@@@Z @ 0x69AF2A91 (-DetailsOfFromDetailsEx@@YGJPAUIShellFolder2@@PBU_ITEMID_CHILD@@IPAU_SHELLDETAILS@@@Z.c)
 *     ?_FolderFromIDList@CBitBucket@@AAEJPBU_ITEMIDLIST_RELATIVE@@ABU_GUID@@PAPAX@Z @ 0x69AF501F (-_FolderFromIDList@CBitBucket@@AAEJPBU_ITEMIDLIST_RELATIVE@@ABU_GUID@@PAPAX@Z.c)
 *     ?_MapColIndex@CBitBucket@@AAEHPAI@Z @ 0x69AF55F9 (-_MapColIndex@CBitBucket@@AAEHPAI@Z.c)
 */

HRESULT __thiscall CBitBucket::GetDetailsOf(
        CBitBucket *ecx0,
        CBitBucket *this,
        const struct _ITEMID_CHILD *a3,
        struct IShellFolder2 *a4,
        struct _SHELLDETAILS *a5)
{
  struct _SHELLDETAILS *v5; // ebx
  int v7; // edi
  unsigned int v9; // [esp+0h] [ebp-14h]
  struct _SHELLDETAILS *v10; // [esp+4h] [ebp-10h]
  void *v11; // [esp+Ch] [ebp-8h] BYREF

  v5 = a5;
  if ( a3 )
    return DetailsOfFromDetailsEx(
             (int)a3,
             this != (CBitBucket *)4 ? (unsigned int)this : 0,
             a4,
             (const struct _ITEMID_CHILD *)a5,
             v9,
             v10);
  if ( CBitBucket::_MapColIndex(ecx0, (unsigned int *)&a4) )
    return SHGetDetailsOfInfo(
             (int)&off_69827970,
             (const struct COLUMN_INFO *)3,
             (const struct COLUMN_INFO *)a4,
             (unsigned int)v5,
             v9,
             v10);
  v7 = CBitBucket::_FolderFromIDList(
         (CBitBucket *)((char *)this - 4),
         0,
         &_GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
         &v11);
  if ( v7 >= 0 )
  {
    v7 = (*(int (__thiscall **)(_DWORD, void *, _DWORD, struct IShellFolder2 *, struct _SHELLDETAILS *))(*(_DWORD *)v11 + 72))(
           *(_DWORD *)(*(_DWORD *)v11 + 72),
           v11,
           0,
           a4,
           v5);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v11 + 8))(*(_DWORD *)(*(_DWORD *)v11 + 8), v11);
  }
  return v7;
}
