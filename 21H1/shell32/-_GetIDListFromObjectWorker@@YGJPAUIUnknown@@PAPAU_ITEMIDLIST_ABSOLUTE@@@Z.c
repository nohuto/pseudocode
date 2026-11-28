/*
 * XREFs of ?_GetIDListFromObjectWorker@@YGJPAUIUnknown@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x6993B8DF
 * Callers:
 *     ?_InsertInterruptSource@CChangeNotify@@AAEJPAUIChangeNotifySource@@PAUIShellItem@@HK@Z @ 0x6993AA93 (-_InsertInterruptSource@CChangeNotify@@AAEJPAUIChangeNotifySource@@PAUIShellItem@@HK@Z.c)
 *     ?Initialize@FileSystemInterruptSource@@UAGJPAUIChangeNotifySink@@PAUIShellItem@@H@Z @ 0x6993AD60 (-Initialize@FileSystemInterruptSource@@UAGJPAUIChangeNotifySink@@PAUIShellItem@@H@Z.c)
 *     _SHGetItemFromObject@12 @ 0x69947320 (_SHGetItemFromObject@12.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?GetIDList@FileSystemInterruptSource@@UAGJPAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x6993AE80 (-GetIDList@FileSystemInterruptSource@@UAGJPAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?DataObj_GetIDList@@YGJPAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x699607FA (-DataObj_GetIDList@@YGJPAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __fastcall _GetIDListFromObjectWorker(_DWORD **a1, struct IDataObject *a2)
{
  int IDList; // edi
  int (__userpurge *v4)@<eax>(int@<edi>, FileSystemInterruptSource *, struct _ITEMIDLIST_ABSOLUTE **); // esi
  int v5; // eax
  void *v6; // eax
  enum DATAOBJ_GET_ITEM_FLAGS v8; // [esp+0h] [ebp-1Ch]
  struct _ITEMIDLIST_ABSOLUTE **v9; // [esp+4h] [ebp-18h]
  void *v10; // [esp+Ch] [ebp-10h] BYREF
  FileSystemInterruptSource *v11; // [esp+10h] [ebp-Ch] BYREF
  void *v12; // [esp+14h] [ebp-8h] BYREF

  v12 = a1;
  IDList = -2147467262;
  a2->__vftable = 0;
  if ( ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, FileSystemInterruptSource **))**a1)(
         **a1,
         a1,
         &_GUID_1079acfc_29bd_11d3_8e0d_00c04f6837d5,
         &v11) < 0 )
  {
    if ( (**(int (__thiscall ***)(_DWORD, void *, GUID *, void **))v12)(
           **(_DWORD **)v12,
           v12,
           &_GUID_1ac3d9f0_175c_11d1_95be_00609797ea4f,
           &v10) < 0 )
    {
      if ( (**(int (__thiscall ***)(_DWORD, void *, GUID *, void **))v12)(
             **(_DWORD **)v12,
             v12,
             &_GUID_0000010e_0000_0000_c000_000000000046,
             &v12) < 0 )
        return IDList;
      IDList = DataObj_GetIDList(a2, v8, v9);
      v6 = v12;
    }
    else
    {
      IDList = (*(int (__thiscall **)(_DWORD, void *, struct IDataObject *))(*(_DWORD *)v10 + 20))(
                 *(_DWORD *)(*(_DWORD *)v10 + 20),
                 v10,
                 a2);
      if ( IDList >= 0 && !a2->__vftable )
        IDList = -2147024894;
      v6 = v10;
    }
  }
  else
  {
    v4 = *(int (__userpurge **)@<eax>(int@<edi>, FileSystemInterruptSource *, struct _ITEMIDLIST_ABSOLUTE **))(*(_DWORD *)v11 + 20);
    if ( v4 == FileSystemInterruptSource::GetIDList )
      v5 = FileSystemInterruptSource::GetIDList(-2147467262, v11, (struct _ITEMIDLIST_ABSOLUTE **)a2);
    else
      v5 = ((int (__thiscall *)(_DWORD, FileSystemInterruptSource *, struct IDataObject *))v4)(
             *(_DWORD *)(*(_DWORD *)v11 + 20),
             v11,
             a2);
    IDList = v5;
    v6 = v11;
  }
  (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
  return IDList;
}
