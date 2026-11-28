/*
 * XREFs of ?SuspendUpdating@CRecycleBinManager@@UAGJH@Z @ 0x69B98DD0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _UpdateRecycleBinIcon@4 @ 0x698FA53A (_UpdateRecycleBinIcon@4.c)
 *     _SHChangeNotify@16 @ 0x69913320 (_SHChangeNotify@16.c)
 *     ?IsEmpty@CRecycleBinManager@@UAGJXZ @ 0x69917730 (-IsEmpty@CRecycleBinManager@@UAGJXZ.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge CRecycleBinManager::SuspendUpdating@<eax>(int a1@<esi>, CRecycleBinManager *this, unsigned int a3)
{
  int v3; // ebx
  char *v4; // edx
  struct _DPA *v5; // eax
  int v6; // ecx
  PVOID Ptr; // eax
  int IsEmpty; // eax
  INT_PTR v10; // [esp-8h] [ebp-18h]
  LPITEMIDLIST ppidl; // [esp+8h] [ebp-8h] BYREF

  v3 = 1;
  if ( *((_DWORD *)this + 3) != a3 )
  {
    HIDWORD(v10) = a1;
    *((_DWORD *)this + 3) = a3;
    if ( !a3 && *((_DWORD *)this + 4) )
    {
      if ( SHGetKnownFolderIDList(&FOLDERID_RecycleBinFolder, 0, 0, &ppidl) >= 0 )
      {
        SHChangeNotify(4096, 0, ppidl, 0);
        CoTaskMemFree(ppidl);
      }
      *((_DWORD *)this + 4) = 0;
      v3 = 0;
    }
    v4 = 0;
    for ( ppidl = 0; ; ppidl = (LPITEMIDLIST)((char *)ppidl + 1) )
    {
      v5 = (struct _DPA *)*((_DWORD *)this + 12);
      v6 = v5 ? *(_DWORD *)v5 : 0;
      if ( (int)v4 >= v6 )
        break;
      LODWORD(v10) = v4;
      Ptr = g_pfn_DPA_GetPtr(v5, v10);
      v3 = (*(int (__thiscall **)(_DWORD, PVOID, unsigned int))(*(_DWORD *)Ptr + 40))(
             *(_DWORD *)(*(_DWORD *)Ptr + 40),
             Ptr,
             a3) != 0
         ? v3
         : 0;
      v4 = (char *)&ppidl->mkid.cb + 1;
    }
    if ( !v3 )
    {
      IsEmpty = CRecycleBinManager::IsEmpty((int)this, (struct _DPA **)this);
      UpdateRecycleBinIcon((void *)(IsEmpty != 0));
    }
  }
  return v3;
}
