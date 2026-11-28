/*
 * XREFs of ?UnWrapIDList@CMergedFolder@@UAGJPBU_ITEMID_CHILD@@JPAPAUIShellFolder@@PAPAU_ITEMIDLIST_ABSOLUTE@@PAPAU2@PAJ@Z @ 0x69B65780
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?SHILCloneFirst@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU_ITEMID_CHILD@@@Z @ 0x6990425E (-SHILCloneFirst@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU_ITEMID_CHILD@@@Z.c)
 *     ?SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z @ 0x69957C1F (-SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z.c)
 *     ?_GetSubPidl@CMergedFolder@@IAEJPBU_ITEMID_CHILD@@IPAIPAGPAPAU2@PAPAVCMergedFldrNamespace@@@Z @ 0x69B67130 (-_GetSubPidl@CMergedFolder@@IAEJPBU_ITEMID_CHILD@@IPAIPAGPAPAU2@PAPAVCMergedFldrNamespace@@@Z.c)
 */

int __stdcall CMergedFolder::UnWrapIDList(
        CMergedFolder *this,
        const struct _ITEMID_CHILD *a2,
        int a3,
        struct IShellFolder **a4,
        struct _ITEMIDLIST_ABSOLUTE **a5,
        struct _ITEMID_CHILD **a6,
        int *a7)
{
  int *v8; // esi
  int v9; // ebx
  signed int v10; // edi
  int v11; // edx
  int v12; // ecx
  LPVOID *v13; // esi
  int v14; // [esp+0h] [ebp-14h]
  struct _ITEMID_CHILD **v15; // [esp+4h] [ebp-10h]
  LPVOID pv; // [esp+8h] [ebp-Ch] BYREF
  struct CMergedFldrNamespace *v17; // [esp+Ch] [ebp-8h] BYREF
  int v18; // [esp+10h] [ebp-4h]

  if ( a3 <= 0 )
    return -2147024809;
  v8 = (int *)a6;
  v9 = 0;
  v10 = 0;
  v15 = a6;
  v14 = (char *)a4 - (char *)a5;
  v18 = (char *)a5 - (char *)a6;
  do
  {
    if ( v10 >= a3
      || CMergedFolder::_GetSubPidl(
           (CMergedFolder *)((char *)this - 8),
           a2,
           v10,
           0,
           0,
           (struct _ITEMID_CHILD **)&pv,
           &v17) < 0 )
    {
      break;
    }
    v11 = v18;
    if ( a4 )
    {
      v12 = *(_DWORD *)v17;
      *(int *)((char *)v8 + v18 + v14) = *(_DWORD *)v17;
      if ( v12 )
      {
        (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v12 + 4))(*(_DWORD *)(*(_DWORD *)v12 + 4), v12);
        v8 = (int *)v15;
        v11 = v18;
      }
    }
    if ( a5 )
      v9 = SHILClone((int *)((char *)v8 + v11), *((unsigned __int16 **)v17 + 5), (int)v8);
    if ( a6 )
    {
      *v8 = 0;
      if ( v9 >= 0 )
        v9 = SHILCloneFirst((unsigned __int16 *)pv, v8);
    }
    CoTaskMemFree(pv);
    ++v8;
    ++v10;
    v15 = (struct _ITEMID_CHILD **)v8;
  }
  while ( v9 >= 0 );
  v18 = v9;
  if ( v9 < 0 )
  {
    if ( v10 > 0 )
    {
      v13 = (LPVOID *)a5;
      do
      {
        if ( a4 )
          SafeRelease<IBrowserProgressSessionProvider>((int *)((char *)v13 + v14));
        if ( a5 )
          CoTaskMemFree(*v13);
        if ( a6 )
          CoTaskMemFree(*(LPVOID *)((char *)v13 + (char *)a6 - (char *)a5));
        ++v13;
        --v10;
      }
      while ( v10 );
      return v18;
    }
  }
  else
  {
    if ( a7 )
      *a7 = v10;
    return v10 != a3;
  }
  return v9;
}
