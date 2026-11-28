/*
 * XREFs of sub_180398C8C @ 0x180398C8C
 * Callers:
 *     sub_1803A9C34 @ 0x1803A9C34 (sub_1803A9C34.c)
 * Callees:
 *     SHCreateDataObject @ 0x18000CB90 (SHCreateDataObject.c)
 *     ILFindLastID @ 0x18008DDF0 (ILFindLastID.c)
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     SHParseDisplayName @ 0x1800973F0 (SHParseDisplayName.c)
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     sub_1800B8314 @ 0x1800B8314 (sub_1800B8314.c)
 *     sub_1800BA2FC @ 0x1800BA2FC (sub_1800BA2FC.c)
 *     sub_1800F7CB0 @ 0x1800F7CB0 (sub_1800F7CB0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     DragQueryFileAorW @ 0x1801DA5F0 (DragQueryFileAorW.c)
 *     SHOpenPropSheetW @ 0x1802DAAE0 (SHOpenPropSheetW.c)
 */

__int64 __fastcall sub_180398C8C(IDataObject *pdtInner)
{
  struct IDataObjectVtbl *lpVtbl; // rax
  signed int v3; // ebx
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // rbx
  LPCITEMIDLIST pidlFolder; // [rsp+40h] [rbp-C0h] BYREF
  LPITEMIDLIST ppidl; // [rsp+48h] [rbp-B8h] BYREF
  IBindCtx *pbc; // [rsp+50h] [rbp-B0h] BYREF
  void *ppv; // [rsp+58h] [rbp-A8h] BYREF
  LPCITEMIDLIST apidl; // [rsp+60h] [rbp-A0h] BYREF
  STGMEDIUM v13; // [rsp+68h] [rbp-98h] BYREF
  __int16 v14; // [rsp+80h] [rbp-80h] BYREF
  __int64 v15; // [rsp+88h] [rbp-78h]
  int v16; // [rsp+90h] [rbp-70h]
  int v17; // [rsp+94h] [rbp-6Ch]
  int v18; // [rsp+98h] [rbp-68h]
  WCHAR VolumeNameBuffer[264]; // [rsp+A0h] [rbp-60h] BYREF
  WCHAR szVolumeMountPoint[264]; // [rsp+2B0h] [rbp+1B0h] BYREF
  WCHAR szVolumeName[264]; // [rsp+4C0h] [rbp+3C0h] BYREF

  sub_1800BA2FC();
  v17 = -1;
  v16 = 1;
  v14 = word_180701B9C;
  lpVtbl = pdtInner->lpVtbl;
  memset(&v13, 0, sizeof(v13));
  v15 = 0LL;
  v18 = 1;
  v3 = ((__int64 (__fastcall *)(IDataObject *, __int16 *, STGMEDIUM *))lpVtbl->GetData)(pdtInner, &v14, &v13);
  if ( v3 >= 0 )
  {
    DragQueryFileAorW(v13.hBitmap, 0, szVolumeMountPoint, 0x104u, 0, 0);
    if ( !GetVolumeNameForVolumeMountPointW(szVolumeMountPoint, szVolumeName, 0x104u) )
    {
      v3 = sub_1800B4744();
      if ( v3 < 0 )
      {
LABEL_21:
        ReleaseStgMedium(&v13);
        return (unsigned int)v3;
      }
    }
    pbc = 0LL;
    sub_1800B8314(0LL, v4, v5, &pbc);
    v3 = SHParseDisplayName(szVolumeName, pbc, &ppidl, 0, 0LL);
    if ( v3 < 0 )
    {
LABEL_19:
      if ( pbc )
        ((void (__fastcall *)(IBindCtx *))pbc->lpVtbl->Release)(pbc);
      goto LABEL_21;
    }
    memset(VolumeNameBuffer, 0, 0x208uLL);
    if ( GetVolumeInformationW(szVolumeName, VolumeNameBuffer, 0x104u, 0LL, 0LL, 0LL, 0LL, 0) )
    {
      v3 = 0;
    }
    else
    {
      v3 = sub_1800B4744();
      if ( v3 < 0 )
      {
LABEL_9:
        if ( LoadStringW(hInstance, 0x107Eu, VolumeNameBuffer, 260) )
          goto LABEL_12;
        v3 = sub_1800B4744();
LABEL_11:
        if ( v3 < 0 )
        {
LABEL_18:
          CoTaskMemFree(ppidl);
          goto LABEL_19;
        }
LABEL_12:
        if ( PathGetDriveNumberW(szVolumeMountPoint) != -1 )
        {
          v6 = lstrlenW(VolumeNameBuffer);
          PathRemoveBackslashW(szVolumeMountPoint);
          sub_180093F10((char *)&VolumeNameBuffer[v6], 260 - v6, (const char *)L" (%s)", szVolumeMountPoint);
        }
        v3 = sub_1800F7CB0(&ppidl->mkid.cb, (ITEMIDLIST **)&pidlFolder);
        if ( v3 >= 0 )
        {
          apidl = ILFindLastID(ppidl);
          v3 = SHCreateDataObject(pidlFolder, 1u, &apidl, pdtInner, &stru_180620D60, &ppv);
          if ( v3 >= 0 )
          {
            v3 = !SHOpenPropSheetW(VolumeNameBuffer, 0LL, 0, &pclsidDefault, (IDataObject *)ppv, 0LL, 0LL)
               ? 0x80004005
               : 0;
            (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
          }
          CoTaskMemFree((LPVOID)pidlFolder);
        }
        goto LABEL_18;
      }
    }
    if ( VolumeNameBuffer[0] )
      goto LABEL_11;
    goto LABEL_9;
  }
  return (unsigned int)v3;
}
