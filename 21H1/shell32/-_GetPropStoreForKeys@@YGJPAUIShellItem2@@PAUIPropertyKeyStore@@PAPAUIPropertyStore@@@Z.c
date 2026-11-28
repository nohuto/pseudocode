/*
 * XREFs of ?_GetPropStoreForKeys@@YGJPAUIShellItem2@@PAUIPropertyKeyStore@@PAPAUIPropertyStore@@@Z @ 0x69B97CF6
 * Callers:
 *     ?ItemStore_GetCachedProperty@@YGJPAUIPropertyStoreCache@@ABU_tagpropertykey@@W4GIPTYPE@@PAUIViewStateInfo@@PAUIItemStore@@PBUtagITEMKEY@@PAUIPropertyStore@@PAUIShellFolder2@@PBU_ITEMID_CHILD@@PAHPAUtagPROPVARIANT@@@Z @ 0x69B96DCA (-ItemStore_GetCachedProperty@@YGJPAUIPropertyStoreCache@@ABU_tagpropertykey@@W4GIPTYPE@@PAUIView.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?ULongLongToULong@@YGJ_KPAK@Z @ 0x6995E128 (-ULongLongToULong@@YGJ_KPAK@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x69963E10 (-Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge _GetPropStoreForKeys@<eax>(
        int *a1@<edx>,
        int a2@<ecx>,
        unsigned int a3@<edi>,
        struct IShellItem2 *a4,
        struct IPropertyKeyStore *a5,
        struct IPropertyStore **a6)
{
  int v6; // eax
  int v7; // esi
  int v8; // eax
  signed int v9; // edi
  HLOCAL v10; // ebx
  char *v11; // edx
  signed int v12; // ecx
  void **v14; // [esp+0h] [ebp-28h]
  void *v17; // [esp+14h] [ebp-14h] BYREF
  int v18; // [esp+18h] [ebp-10h]
  HLOCAL hMem; // [esp+1Ch] [ebp-Ch] BYREF
  unsigned int v20; // [esp+20h] [ebp-8h] BYREF

  a4->lpVtbl = 0;
  v6 = *a1;
  v18 = 0;
  v7 = (*(int (__thiscall **)(_DWORD, int *, unsigned int *))(v6 + 12))(*(_DWORD *)(v6 + 12), a1, &v20);
  if ( v7 >= 0 )
  {
    if ( v20 )
    {
      hMem = 0;
      v7 = ULongLongToULong(20LL * v20, (unsigned int *)&v17);
      if ( v7 >= 0 )
      {
        v8 = CTLocalAllocPolicy::Alloc(64, v17, &hMem, a3, v14);
        v9 = v20;
        v7 = v8;
        v10 = hMem;
        if ( v8 >= 0 )
        {
          v11 = (char *)hMem;
          v12 = 0;
          do
          {
            if ( v12 >= v9 )
              break;
            v7 = (*(int (__thiscall **)(_DWORD, int *, signed int, char *))(*a1 + 16))(
                   *(_DWORD *)(*a1 + 16),
                   a1,
                   v12,
                   v11);
            v12 = v18 + 1;
            v9 = v20;
            v11 = (char *)hMem + 20;
            ++v18;
            hMem = (char *)hMem + 20;
          }
          while ( v7 >= 0 );
          if ( v7 >= 0 )
            v7 = (*(int (__thiscall **)(_DWORD, int, HLOCAL, signed int, int, GUID *, struct IShellItem2 *))(*(_DWORD *)a2 + 40))(
                   *(_DWORD *)(*(_DWORD *)a2 + 40),
                   a2,
                   v10,
                   v9,
                   32,
                   &_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                   a4);
          LocalFree(v10);
        }
      }
    }
    else
    {
      return -2147467259;
    }
  }
  return v7;
}
