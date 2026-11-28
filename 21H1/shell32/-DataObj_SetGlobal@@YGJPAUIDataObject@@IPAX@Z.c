/*
 * XREFs of ?DataObj_SetGlobal@@YGJPAUIDataObject@@IPAX@Z @ 0x698B310F
 * Callers:
 *     ?DataObj_SetBlob@@YGJPAUIDataObject@@IPBXI@Z @ 0x698B2EC6 (-DataObj_SetBlob@@YGJPAUIDataObject@@IPBXI@Z.c)
 *     ??0CIDLDataObj@@IAE@PBU_ITEMIDLIST_ABSOLUTE@@IPBQBU_ITEMIDLIST_RELATIVE@@PAUIDataObject@@@Z @ 0x698B306D (--0CIDLDataObj@@IAE@PBU_ITEMIDLIST_ABSOLUTE@@IPBQBU_ITEMIDLIST_RELATIVE@@PAUIDataObject@@@Z.c)
 *     ?AddDragPointsToDataObj@CItemPositioning@@QAEXXZ @ 0x69C077A5 (-AddDragPointsToDataObj@CItemPositioning@@QAEXXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?SetData@CIDLDataObj@@UAGJPAUtagFORMATETC@@PAUtagSTGMEDIUM@@H@Z @ 0x698B3180 (-SetData@CIDLDataObj@@UAGJPAUtagFORMATETC@@PAUtagSTGMEDIUM@@H@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge DataObj_SetGlobal@<eax>(
        CLIPFORMAT a1@<dx>,
        CIDLDataObj *a2@<ecx>,
        struct IDataObject *a3,
        unsigned int a4,
        void *a5)
{
  int v5; // eax
  int (__stdcall *v6)(CIDLDataObj *__hidden, struct tagFORMATETC *, struct tagSTGMEDIUM *, int); // esi
  struct tagFORMATETC v8; // [esp+4h] [ebp-24h] BYREF
  struct tagSTGMEDIUM v9; // [esp+18h] [ebp-10h] BYREF

  v8.ptd = 0;
  v8.lindex = -1;
  v9.pUnkForRelease = 0;
  v9.hBitmap = (HBITMAP)a3;
  v5 = *(_DWORD *)a2;
  v8.cfFormat = a1;
  v6 = *(int (__stdcall **)(CIDLDataObj *__hidden, struct tagFORMATETC *, struct tagSTGMEDIUM *, int))(v5 + 28);
  v8.dwAspect = 1;
  v8.tymed = 1;
  v9.tymed = 1;
  if ( v6 == CIDLDataObj::SetData )
    return CIDLDataObj::SetData(a2, &v8, &v9, 1);
  else
    return ((int (__thiscall *)(int (__stdcall *)(CIDLDataObj *__hidden, struct tagFORMATETC *, struct tagSTGMEDIUM *, int), CIDLDataObj *, struct tagFORMATETC *, struct tagSTGMEDIUM *, int))v6)(
             v6,
             a2,
             &v8,
             &v9,
             1);
}
