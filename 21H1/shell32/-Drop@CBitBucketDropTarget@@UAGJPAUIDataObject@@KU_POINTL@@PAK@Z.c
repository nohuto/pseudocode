/*
 * XREFs of ?Drop@CBitBucketDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z @ 0x69AF2C40
 * Callers:
 *     <none>
 * Callees:
 *     ?DataObj_SetBlob@@YGJPAUIDataObject@@IPBXI@Z @ 0x698B2EC6 (-DataObj_SetBlob@@YGJPAUIDataObject@@IPBXI@Z.c)
 *     ?DataObj_GetBlob@@YGJPAUIDataObject@@IPAXI@Z @ 0x698B3527 (-DataObj_GetBlob@@YGJPAUIDataObject@@IPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_CheckWebFoldersOverride@CBitBucketDropTarget@@AAEHPAUIDataObject@@PAK@Z @ 0x69A0F295 (-_CheckWebFoldersOverride@CBitBucketDropTarget@@AAEHPAUIDataObject@@PAK@Z.c)
 *     ?DragLeave@CBitBucketDropTarget@@UAGJXZ @ 0x69AF2BE0 (-DragLeave@CBitBucketDropTarget@@UAGJXZ.c)
 *     ?_LaunchThread@CBitBucket@@AAEJPAUHWND__@@PAUIDataObject@@IPBUDFMICS@@@Z @ 0x69AF553B (-_LaunchThread@CBitBucket@@AAEJPAUHWND__@@PAUIDataObject@@IPBUDFMICS@@@Z.c)
 *     ?DragDropMenu@CIDLDropTarget@@IAEJKPAUIDataObject@@U_POINTL@@PAKPAUHKEY__@@3IK@Z @ 0x69C25807 (-DragDropMenu@CIDLDropTarget@@IAEJKPAUIDataObject@@U_POINTL@@PAKPAUHKEY__@@3IK@Z.c)
 */

int __thiscall CBitBucketDropTarget::Drop(
        unsigned int *ecx0,
        CBitBucketDropTarget *this,
        struct IDataObject *a3,
        HKEY a4,
        struct _POINTL a5,
        unsigned int *a6)
{
  bool v6; // zf
  IDataObject_vtbl *v7; // eax
  const void *v9; // [esp+0h] [ebp-18h]
  void *v10; // [esp+0h] [ebp-18h]
  const void *v11; // [esp+0h] [ebp-18h]
  unsigned int v12; // [esp+4h] [ebp-14h]
  unsigned int v13; // [esp+4h] [ebp-14h]
  unsigned int v14; // [esp+4h] [ebp-14h]
  struct IDataObject v15; // [esp+10h] [ebp-8h] BYREF

  v6 = (*a6 & 2) == 0;
  *a6 &= 2u;
  if ( !v6
    && CIDLDropTarget::DragDropMenu(
         this,
         2u,
         a3,
         (struct _POINTL)__PAIR64__((unsigned int)ecx0, (unsigned int)a6),
         ecx0,
         (HKEY)0xC8,
         a4,
         a5.x,
         a5.y) == 1 )
  {
    DataObj_SetBlob((struct IDataObject *)&CLSID_RecycleBin, 0x10u, v9, v12);
    if ( DataObj_GetBlob(word_69D42826, (CIDLDataObj *)a3, &v15, 4u, v10, v13) >= 0 )
      v7 = v15.__vftable;
    else
      v7 = 0;
    if ( v7 && _ShellMessageBoxW(g_hinst, 0, (LPCWSTR)0x2707, (LPCWSTR)0x2304, 0x10034u) == 7 )
      *a6 = 0;
    if ( (*((_BYTE *)this + 36) & 1) != 0 )
    {
      CBitBucket::_LaunchThread(*((CBitBucket **)this + 13), *((HWND *)this + 4), a3, 0xFFFFFFFE, 0);
      *a6 = 0;
    }
    else
    {
      *a6 = 2;
      if ( CBitBucketDropTarget::_CheckWebFoldersOverride(this, a3, a6) )
      {
        v15.__vftable = 0;
        goto LABEL_14;
      }
    }
    v15.__vftable = (IDataObject_vtbl *)*a6;
    DataObj_SetBlob(&v15, 4u, v11, v14);
    v15.__vftable = (IDataObject_vtbl *)2;
LABEL_14:
    DataObj_SetBlob(&v15, 4u, v11, v14);
  }
  CBitBucketDropTarget::DragLeave((void **)this);
  return 0;
}
