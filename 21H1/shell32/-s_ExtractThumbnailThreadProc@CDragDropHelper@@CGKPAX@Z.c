/*
 * XREFs of ?s_ExtractThumbnailThreadProc@CDragDropHelper@@CGKPAX@Z @ 0x69A91C10
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?DataObj_GetBlob@@YGJPAUIDataObject@@IPAXI@Z @ 0x698B3527 (-DataObj_GetBlob@@YGJPAUIDataObject@@IPAXI@Z.c)
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     ?SHCoInitialize@@YGJXZ @ 0x69913601 (-SHCoInitialize@@YGJXZ.c)
 *     ?Create32BitHBITMAP@@YGJPAUHDC__@@PBUtagSIZE@@PAPAXPAPAUHBITMAP__@@@Z @ 0x6992FCEB (-Create32BitHBITMAP@@YGJPAUHDC__@@PBUtagSIZE@@PAPAXPAPAUHBITMAP__@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?DataObj_SetDWORDOpt@@YGJPAUIDataObject@@IK@Z @ 0x69A8E9DC (-DataObj_SetDWORDOpt@@YGJPAUIDataObject@@IK@Z.c)
 *     ?s_DetermineThumbnailFlags@CDragDropHelper@@CGXPAUIShellItemArray@@PAW4ITSIF@@@Z @ 0x69A91ABB (-s_DetermineThumbnailFlags@CDragDropHelper@@CGXPAUIShellItemArray@@PAW4ITSIF@@@Z.c)
 *     ?CItemThumbnail_CreateSingleImageInstance@@YGJHHHHABU_GUID@@PAPAX@Z @ 0x69B0A6A6 (-CItemThumbnail_CreateSingleImageInstance@@YGJHHHHABU_GUID@@PAPAX@Z.c)
 */

unsigned int __thiscall CDragDropHelper::s_ExtractThumbnailThreadProc(void *this, HLOCAL hMem)
{
  HDC CompatibleDC; // eax
  HDC v3; // ebx
  HGDIOBJ v4; // eax
  int v5; // ecx
  int v6; // eax
  int v7; // ecx
  unsigned int v8; // eax
  UINT v9; // eax
  IDataObject_vtbl *v10; // eax
  int v11; // ecx
  size_t v13; // [esp+1Ch] [ebp-64h]
  void **v14; // [esp+20h] [ebp-60h]
  const struct _GUID *v15; // [esp+20h] [ebp-60h]
  void *v16; // [esp+20h] [ebp-60h]
  unsigned int v17; // [esp+20h] [ebp-60h]
  unsigned int v18; // [esp+20h] [ebp-60h]
  HBITMAP *v19; // [esp+24h] [ebp-5Ch]
  void **v20; // [esp+24h] [ebp-5Ch]
  unsigned int v21; // [esp+24h] [ebp-5Ch]
  unsigned int v22; // [esp+24h] [ebp-5Ch]
  unsigned int v23; // [esp+24h] [ebp-5Ch]
  struct IDataObject v24; // [esp+30h] [ebp-50h] BYREF
  struct tagSIZE h; // [esp+34h] [ebp-4Ch] BYREF
  HGDIOBJ v26; // [esp+3Ch] [ebp-44h]
  HRESULT v27; // [esp+40h] [ebp-40h]
  LPVOID ppv; // [esp+44h] [ebp-3Ch] BYREF
  void *v29; // [esp+48h] [ebp-38h] BYREF
  void *v30; // [esp+4Ch] [ebp-34h] BYREF
  HDC__ v31; // [esp+50h] [ebp-30h] BYREF
  unsigned int v32; // [esp+54h] [ebp-2Ch] BYREF
  int v33; // [esp+58h] [ebp-28h]
  int v34; // [esp+5Ch] [ebp-24h]
  int v35; // [esp+60h] [ebp-20h]
  unsigned int v36; // [esp+64h] [ebp-1Ch] BYREF
  _DWORD v37[5]; // [esp+68h] [ebp-18h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (int)this,
      (const EVENT_DESCRIPTOR *)Shell32_DragDropHelper_ExtractThumbnail_Start,
      (int)this,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v37);
  v27 = SHCoInitialize();
  ppv = 0;
  CoGetInterfaceAndReleaseStream(*(LPSTREAM *)hMem, &_GUID_0000010e_0000_0000_c000_000000000046, &ppv);
  *(_DWORD *)hMem = 0;
  if ( ppv )
  {
    CompatibleDC = CreateCompatibleDC(0);
    v3 = CompatibleDC;
    if ( CompatibleDC )
    {
      if ( Create32BitHBITMAP((LONG *)hMem + 1, CompatibleDC, (void **)&v31, &h, v14, v19) >= 0 )
      {
        h.cy = h.cx;
        v4 = SelectObject(v3, (HGDIOBJ)h.cx);
        v5 = *((_DWORD *)hMem + 2) * *((_DWORD *)hMem + 1);
        v26 = v4;
        LODWORD(v13) = 4 * v5;
        memset((void *)v31.unused, 0, v13);
        if ( STORAGE_SHCreateShellItemArrayFromDataObject(
               (IDataObject *)ppv,
               &_GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
               &v30) >= 0 )
        {
          if ( (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v30 + 28))(
                 *(_DWORD *)(*(_DWORD *)v30 + 28),
                 v30,
                 &v36) >= 0 )
          {
            v6 = *((_DWORD *)hMem + 2);
            v32 = 0;
            v33 = 0;
            v7 = *((_DWORD *)hMem + 1);
            v35 = v6;
            v8 = v36;
            v34 = v7;
            if ( v36 >= 4 )
              v8 = 4;
            if ( CItemThumbnail_CreateSingleImageInstance(v7, v8, v7, (int)&v29, v15, v20) >= 0 )
            {
              CDragDropHelper::s_DetermineThumbnailFlags((int)v30, (int *)&v24);
              if ( (*(int (__thiscall **)(_DWORD, void *, void *, IDataObject_vtbl *))(*(_DWORD *)v29 + 16))(
                     *(_DWORD *)(*(_DWORD *)v29 + 16),
                     v29,
                     v30,
                     v24.__vftable) >= 0 )
              {
                if ( (*(int (__thiscall **)(_DWORD, void *, unsigned int *, _DWORD *))(*(_DWORD *)v29 + 28))(
                       *(_DWORD *)(*(_DWORD *)v29 + 28),
                       v29,
                       &v32,
                       v37) >= 0 )
                {
                  v33 = v35 + v37[1] - v37[3];
                  v32 += (int)(v34 + v37[0] - v37[2] - v32) / 2;
                }
                if ( (*(int (__thiscall **)(_DWORD, void *, HDC, unsigned int *, _DWORD))(*(_DWORD *)v29 + 32))(
                       *(_DWORD *)(*(_DWORD *)v29 + 32),
                       v29,
                       v3,
                       &v32,
                       0) >= 0 )
                {
                  LOWORD(v9) = dword_69D43C14;
                  if ( !dword_69D43C14 )
                  {
                    v9 = RegisterClipboardFormatW(L"ComputedDragImage");
                    dword_69D43C14 = v9;
                  }
                  if ( DataObj_GetBlob(v9, (CIDLDataObj *)ppv, &v24, 4u, v16, v21) >= 0 )
                    v10 = v24.__vftable;
                  else
                    v10 = 0;
                  if ( v10 )
                    DeleteObject(v10);
                  if ( !dword_69D43C14 )
                    dword_69D43C14 = RegisterClipboardFormatW(L"ComputedDragImage");
                  DataObj_SetDWORDOpt((int)ppv, (struct IDataObject *)h.cx, v17, v22);
                  h.cy = 0;
                  if ( !dword_69D43C10 )
                    dword_69D43C10 = RegisterClipboardFormatW(L"IsComputingImage");
                  DataObj_SetDWORDOpt((int)ppv, 0, v18, v23);
                }
              }
              (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v29 + 8))(*(_DWORD *)(*(_DWORD *)v29 + 8), v29);
            }
          }
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v30 + 8))(*(_DWORD *)(*(_DWORD *)v30 + 8), v30);
        }
        SelectObject(v3, v26);
        if ( h.cy )
          DeleteObject((HGDIOBJ)h.cy);
      }
      DeleteDC(v3);
    }
    (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  if ( !v27 )
    CoUninitialize();
  LocalFree(hMem);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v11,
      (const EVENT_DESCRIPTOR *)Shell32_DragDropHelper_ExtractThumbnail_Stop,
      v11,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v37);
  return 0;
}
