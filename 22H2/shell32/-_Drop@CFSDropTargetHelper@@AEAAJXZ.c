/*
 * XREFs of ?_Drop@CFSDropTargetHelper@@AEAAJXZ @ 0x180456DB0
 * Callers:
 *     ?SyncDrop@CFSDropTargetHelper@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUIFolderView2@@PEAUIShellFolder2@@PEAUIUnknown@@@Z @ 0x1804564B0 (-SyncDrop@CFSDropTargetHelper@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUIFolderView2@.c)
 *     ?s_DoDropThreadProc@CFSDropTargetHelper@@CAKPEAX@Z @ 0x180458B90 (-s_DoDropThreadProc@CFSDropTargetHelper@@CAKPEAX@Z.c)
 * Callees:
 *     ?DataObj_SetBlob@@YAJPEAUIDataObject@@IPEBXI@Z @ 0x180005DC0 (-DataObj_SetBlob@@YAJPEAUIDataObject@@IPEBXI@Z.c)
 *     PathComparePaths @ 0x18003BF90 (PathComparePaths.c)
 *     FreeIDListArrayChild @ 0x180051250 (FreeIDListArrayChild.c)
 *     SHChangeNotify @ 0x180077580 (SHChangeNotify.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800B486C (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     SHCreateLinksEx @ 0x18024ECC0 (SHCreateLinksEx.c)
 *     ?DataObj_GetHIDACount@@YAIPEAUIDataObject@@@Z @ 0x180271EB0 (-DataObj_GetHIDACount@@YAIPEAUIDataObject@@@Z.c)
 *     ?PositionItemsFull@@YAXPEAUIFolderView2@@PEAPEBU_ITEMIDLIST_ABSOLUTE@@IPEAUIDataObject@@PEBUtagPOINT@@@Z @ 0x180455FFC (-PositionItemsFull@@YAXPEAUIFolderView2@@PEAPEBU_ITEMIDLIST_ABSOLUTE@@IPEAUIDataObject@@PEBUtagP.c)
 *     ?_GetTargetName@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@KPEAGI@Z @ 0x180457834 (-_GetTargetName@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@KPEAGI@Z.c)
 *     ?_MoveCopyHDROP@CFSDropTargetHelper@@AEAAXPEAUHDROP__@@@Z @ 0x1804579F4 (-_MoveCopyHDROP@CFSDropTargetHelper@@AEAAXPEAUHDROP__@@@Z.c)
 *     ?_MoveCopyHIDA@CFSDropTargetHelper@@AEAAXXZ @ 0x180457D34 (-_MoveCopyHIDA@CFSDropTargetHelper@@AEAAXXZ.c)
 */

__int64 __fastcall CFSDropTargetHelper::_Drop(CFSDropTargetHelper *this, __int64 a2, unsigned int a3)
{
  int TargetName; // edi
  unsigned int v5; // eax
  const struct _ITEMIDLIST_ABSOLUTE **v6; // r14
  unsigned __int64 HIDACount; // r12
  void *v8; // rcx
  BOOL v9; // r13d
  int v10; // r15d
  __int64 v11; // rdi
  __int64 v12; // rcx
  unsigned int v13; // edi
  struct IFolderView2 *v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rcx
  struct IDataObject *v17; // rcx
  struct IDataObject *v18; // rcx
  unsigned int v20; // [rsp+28h] [rbp-E0h]
  STGMEDIUM v21; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v22; // [rsp+58h] [rbp-B0h]
  _QWORD v23[2]; // [rsp+60h] [rbp-A8h] BYREF
  int v24; // [rsp+70h] [rbp-98h]
  int v25; // [rsp+74h] [rbp-94h]
  __int64 v26; // [rsp+78h] [rbp-90h]
  void *v27; // [rsp+80h] [rbp-88h] BYREF
  WCHAR String1[264]; // [rsp+88h] [rbp-80h] BYREF
  WCHAR String2[264]; // [rsp+298h] [rbp+190h] BYREF

  TargetName = _GetTargetName(
                 *(const struct _ITEMIDLIST_ABSOLUTE **)this,
                 *((struct IShellFolder **)this + 10),
                 a3,
                 String1,
                 v20);
  if ( TargetName >= 0 )
  {
    STORAGE_SHCreateDirectory(0LL, String1);
    v5 = *((_DWORD *)this + 4);
    if ( v5 )
    {
      if ( v5 <= 2 )
      {
        if ( *((_DWORD *)this + 6) )
        {
          CFSDropTargetHelper::_MoveCopyHIDA(this);
        }
        else
        {
          v16 = *((_QWORD *)this + 8);
          v23[1] = 0LL;
          v25 = -1;
          v22 = 0LL;
          LOWORD(v23[0]) = 15;
          *(_OWORD *)&v21.hBitmap = 0LL;
          v24 = 1;
          LODWORD(v26) = 1;
          TargetName = (*(__int64 (__fastcall **)(__int64, _QWORD *, HBITMAP *))(*(_QWORD *)v16 + 24LL))(
                         v16,
                         v23,
                         &v21.hBitmap);
          if ( TargetName < 0 )
            goto LABEL_35;
          CFSDropTargetHelper::_MoveCopyHDROP(this, (HDROP)v21.pUnkForRelease);
          ReleaseStgMedium((LPSTGMEDIUM)&v21.hBitmap);
        }
      }
      else if ( v5 == 3 )
      {
        v6 = 0LL;
        LODWORD(HIDACount) = 0;
        v27 = 0LL;
        if ( *((_DWORD *)this + 5) )
        {
          HIDACount = (unsigned int)DataObj_GetHIDACount(*((struct IDataObject **)this + 8));
          if ( is_mul_ok(HIDACount, 8uLL) )
          {
            CTCoAllocPolicy::Alloc(v8, 1, 8 * HIDACount, &v27);
            v6 = (const struct _ITEMIDLIST_ABSOLUTE **)v27;
          }
        }
        v9 = *((_DWORD *)this + 11) && (*((_BYTE *)this + 48) & 4) == 0;
        v10 = 0;
        v11 = 0LL;
        do
        {
          if ( (unsigned int)v11 >= 6 )
            break;
          if ( (int)SHGetFolderPathEx(*(&off_1805D1350 + v11), 0x4000LL, 0LL, String2, 260) >= 0
            && (PathComparePaths(String2, String1) & 0xA) != 0 )
          {
            v10 = 1;
          }
          v11 = (unsigned int)(v11 + 1);
        }
        while ( !v10 );
        v12 = *((_QWORD *)this + 9);
        v13 = v9 | 8;
        if ( !v10 )
          v13 = v9;
        if ( v12 )
          (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v12 + 312LL))(v12, 0LL);
        TargetName = SHCreateLinksEx(
                       *((HWND *)this + 1),
                       0LL,
                       (char *)String1,
                       *((struct IDataObject **)this + 8),
                       v13,
                       (__int64)v6,
                       HIDACount);
        if ( v6 )
        {
          v14 = (struct IFolderView2 *)*((_QWORD *)this + 9);
          if ( v14 )
            PositionItemsFull(
              v14,
              v6,
              HIDACount,
              *((struct IDataObject **)this + 8),
              (const struct tagPOINT *)(((unsigned __int64)this + 36) & -(__int64)(*((_DWORD *)this + 8) != 0)));
          FreeIDListArrayChild((LPVOID *)v6, HIDACount);
        }
        v15 = *((_QWORD *)this + 9);
        if ( v15 )
          (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v15 + 312LL))(v15, 1LL);
      }
    }
    if ( TargetName >= 0 && *((_DWORD *)this + 13) )
    {
      v17 = (struct IDataObject *)*((_QWORD *)this + 8);
      LODWORD(v27) = *((_DWORD *)this + 13);
      DataObj_SetBlob(v17, word_1806FF740, &v27, 4u);
      v18 = (struct IDataObject *)*((_QWORD *)this + 8);
      LODWORD(v27) = *((_DWORD *)this + 13);
      DataObj_SetBlob(v18, word_1806FF72E, &v27, 4u);
    }
  }
LABEL_35:
  SHChangeNotify(0, 0x1000u, 0LL, 0LL);
  return (unsigned int)TargetName;
}
