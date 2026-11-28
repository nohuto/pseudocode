/*
 * XREFs of _SHInvokeCommandOnDataObject@20 @ 0x69CB79A4
 * Callers:
 *     ?OnBeginDrag@CDefView@@UAGJPBUtagPOINT@@@Z @ 0x69A429E0 (-OnBeginDrag@CDefView@@UAGJPBUtagPOINT@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHBindToObject@20 @ 0x6993B580 (_SHBindToObject@20.c)
 *     ?_InitClipboardFormats@@YGXXZ @ 0x699608BB (-_InitClipboardFormats@@YGXXZ.c)
 *     ?SHGetItemArrayFromDataObjEx@@YGJPAUIDataObject@@GPAUtagSTGMEDIUM@@PAPAU_IDA@@@Z @ 0x69960933 (-SHGetItemArrayFromDataObjEx@@YGJPAUIDataObject@@GPAUtagSTGMEDIUM@@PAPAU_IDA@@@Z.c)
 *     ?ReleaseStgMediumHGLOBAL@@YGXPBXPAUtagSTGMEDIUM@@@Z @ 0x699609C9 (-ReleaseStgMediumHGLOBAL@@YGXPBXPAUtagSTGMEDIUM@@@Z.c)
 *     ?IDA_GetChildIDListPtr@@YGPBU_ITEMID_CHILD@@PBU_IDA@@I@Z @ 0x69A2A072 (-IDA_GetChildIDListPtr@@YGPBU_ITEMID_CHILD@@PBU_IDA@@I@Z.c)
 *     ?_InvokeCommandOnChildIDs@@YGJPAUHWND__@@PAUIUnknown@@PAUIShellFolder@@PBQBU_ITEMID_CHILD@@IIIPBDPBG@Z @ 0x69A315D3 (-_InvokeCommandOnChildIDs@@YGJPAUHWND__@@PAUIUnknown@@PAUIShellFolder@@PBQBU_ITEMID_CHILD@@IIIPB.c)
 */

int __userpurge SHInvokeCommandOnDataObject@<eax>(
        int a1@<ecx>,
        int a2@<edi>,
        const unsigned __int16 *a3@<esi>,
        CIDLDataObj *a4,
        struct _ITEMID_CHILD **a5,
        int a6)
{
  int v6; // ebx
  unsigned int *v7; // edi
  unsigned int v8; // esi
  int v9; // ecx
  unsigned int v10; // ecx
  struct IUnknown *v11; // ebx
  SIZE_T v13; // [esp-Ch] [ebp-28h]
  const char *v14; // [esp-8h] [ebp-24h]
  struct tagSTGMEDIUM *v16; // [esp+0h] [ebp-1Ch]
  STGMEDIUM v17; // [esp+4h] [ebp-18h] BYREF
  HLOCAL hMem; // [esp+10h] [ebp-Ch]
  int v19; // [esp+14h] [ebp-8h]
  void *ppv; // [esp+18h] [ebp-4h] BYREF

  v19 = a1;
  _InitClipboardFormats();
  v6 = SHGetItemArrayFromDataObjEx(a4, &v17, &ppv, v16, (struct _IDA **)v17.tymed);
  if ( v6 >= 0 )
  {
    HIDWORD(v13) = a2;
    v7 = (unsigned int *)ppv;
    v8 = 0;
    if ( SHBindToObject(
           0,
           (LPCITEMIDLIST)((char *)ppv + *((_DWORD *)ppv + 1)),
           0,
           &_GUID_000214e6_0000_0000_c000_000000000046,
           &ppv) >= 0 )
    {
      LODWORD(v13) = 4 * *v7;
      v11 = (struct IUnknown *)LocalAlloc(0x40u, v13);
      hMem = v11;
      if ( v11 )
      {
        if ( *v7 )
        {
          do
          {
            v11[v8].__vftable = (IUnknown_vtbl *)IDA_GetChildIDListPtr(v7, v8);
            ++v8;
          }
          while ( v8 < *v7 );
        }
        v6 = _InvokeCommandOnChildIDs(
               0,
               v19,
               (HWND)ppv,
               v11,
               (struct IShellFolder *)*v7,
               a5,
               v10,
               (unsigned int)"delete",
               v10,
               v14,
               a3);
        LocalFree(hMem);
      }
      else
      {
        v6 = -2147024882;
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
    }
    ReleaseStgMediumHGLOBAL(v9, &v17);
  }
  return v6;
}
