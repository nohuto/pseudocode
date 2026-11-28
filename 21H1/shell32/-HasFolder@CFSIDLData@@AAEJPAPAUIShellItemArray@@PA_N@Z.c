/*
 * XREFs of ?HasFolder@CFSIDLData@@AAEJPAPAUIShellItemArray@@PA_N@Z @ 0x69AC7930
 * Callers:
 *     ?CreateFileGroupDescriptor@CFSIDLData@@AAEJPAUtagSTGMEDIUM@@@Z @ 0x69AC67B4 (-CreateFileGroupDescriptor@CFSIDLData@@AAEJPAUtagSTGMEDIUM@@@Z.c)
 *     ?QueryGetData@CFSIDLData@@UAGJPAUtagFORMATETC@@@Z @ 0x69AC7C80 (-QueryGetData@CFSIDLData@@UAGJPAUtagFORMATETC@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __thiscall CFSIDLData::HasFolder(IDataObject *this, struct IShellItemArray **a2, bool *a3)
{
  int v4; // esi
  struct IShellItemArray *v5; // eax
  int v7; // [esp+14h] [ebp-18h] BYREF
  void *v8[5]; // [esp+18h] [ebp-14h] BYREF

  if ( a2 )
    *a2 = 0;
  *a3 = 0;
  v4 = 0;
  if ( this[298].__vftable )
  {
    if ( !a2 )
    {
LABEL_12:
      *a3 = this[298].__vftable == (IDataObject_vtbl *)1;
      return v4;
    }
    v4 = STORAGE_SHCreateShellItemArrayFromDataObject(this, &_GUID_b63ea76d_1f85_456f_a19c_48159efa858b, (void **)a2);
  }
  else
  {
    v8[0] = 0;
    v8[4] = 0;
    Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)v8);
    v4 = STORAGE_SHCreateShellItemArrayFromDataObject(this, &_GUID_b63ea76d_1f85_456f_a19c_48159efa858b, v8);
    if ( v4 >= 0 )
    {
      v4 = (*(int (__thiscall **)(_DWORD, void *, int, int, int *))(*(_DWORD *)v8[0] + 24))(
             *(_DWORD *)(*(_DWORD *)v8[0] + 24),
             v8[0],
             2,
             0x20000000,
             &v7);
      if ( v4 >= 0 )
      {
        this[298].__vftable = (IDataObject_vtbl *)(2 - ((v7 & 0x20000000) != 0));
        if ( a2 )
        {
          v5 = (struct IShellItemArray *)v8[0];
          v8[0] = 0;
          *a2 = v5;
        }
      }
    }
    Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)v8);
  }
  if ( v4 >= 0 )
    goto LABEL_12;
  return v4;
}
