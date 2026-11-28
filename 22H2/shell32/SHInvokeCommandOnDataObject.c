/*
 * XREFs of SHInvokeCommandOnDataObject @ 0x180536638
 * Callers:
 *     ?OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z @ 0x18020EB30 (-OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z.c)
 * Callees:
 *     ?ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z @ 0x180006AD4 (-ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z.c)
 *     ?IDA_GetIDListPtr@@YAPEFBU_ITEMIDLIST_RELATIVE@@PEBU_IDA@@I@Z @ 0x180006B14 (-IDA_GetIDListPtr@@YAPEFBU_ITEMIDLIST_RELATIVE@@PEBU_IDA@@I@Z.c)
 *     ?SHGetItemArrayFromDataObj@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z @ 0x180006B38 (-SHGetItemArrayFromDataObj@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z.c)
 *     SHBindToObject @ 0x18007FFF0 (SHBindToObject.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?_InvokeCommandOnChildIDs@@YAJPEAUHWND__@@PEAUIUnknown@@PEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@IIIPEBDPEBG@Z @ 0x1801F5604 (-_InvokeCommandOnChildIDs@@YAJPEAUHWND__@@PEAUIUnknown@@PEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@.c)
 */

__int64 __fastcall SHInvokeCommandOnDataObject(const WCHAR *pszPath, struct _IDA *a2, struct IDataObject *a3)
{
  UINT v4; // ebx
  int v5; // esi
  struct _IDA *v6; // rdi
  const void *v7; // rcx
  const struct _ITEMID_CHILD **v8; // r14
  const struct _ITEMIDLIST_RELATIVE *IDListPtr; // rax
  __int64 v10; // rcx
  struct tagSTGMEDIUM v12; // [rsp+50h] [rbp-38h] BYREF
  struct _IDA *ppv; // [rsp+98h] [rbp+10h] BYREF

  ppv = a2;
  v4 = 0;
  v5 = SHGetItemArrayFromDataObj(a3, &v12, &ppv);
  if ( v5 >= 0 )
  {
    v6 = ppv;
    if ( SHBindToObject(
           0LL,
           (LPCITEMIDLIST)((char *)ppv + ppv->aoffset[0]),
           0LL,
           &GUID_000214e6_0000_0000_c000_000000000046,
           (void **)&ppv) >= 0 )
    {
      v8 = (const struct _ITEMID_CHILD **)LocalAlloc(0x40u, 8LL * v6->cidl);
      if ( v8 )
      {
        if ( v6->cidl )
        {
          do
          {
            IDListPtr = IDA_GetIDListPtr(v6, v4);
            v10 = v4++;
            v8[v10] = IDListPtr;
          }
          while ( v4 < v6->cidl );
        }
        v5 = _InvokeCommandOnChildIDs(pszPath, 0, (struct IShellFolder *)ppv, v8, v6->cidl);
        LocalFree(v8);
      }
      else
      {
        v5 = -2147024882;
      }
      (*(void (__fastcall **)(struct _IDA *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    ReleaseStgMediumHGLOBAL(v7, &v12);
  }
  return (unsigned int)v5;
}
