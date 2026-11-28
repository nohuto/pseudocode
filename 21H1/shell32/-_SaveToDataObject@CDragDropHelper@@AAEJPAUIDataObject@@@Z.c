/*
 * XREFs of ?_SaveToDataObject@CDragDropHelper@@AAEJPAUIDataObject@@@Z @ 0x69A915B7
 * Callers:
 *     ?InitializeFromBitmap@CDragDropHelper@@UAGJPAUSHDRAGIMAGE@@PAUIDataObject@@@Z @ 0x69A8EE80 (-InitializeFromBitmap@CDragDropHelper@@UAGJPAUSHDRAGIMAGE@@PAUIDataObject@@@Z.c)
 *     ?InitializeFromWindow@CDragDropHelper@@UAGJPAUHWND__@@PAUtagPOINT@@PAUIDataObject@@@Z @ 0x69A8EEE0 (-InitializeFromWindow@CDragDropHelper@@UAGJPAUHWND__@@PAUtagPOINT@@PAUIDataObject@@@Z.c)
 *     ?_ExtractContinualData@CDragDropHelper@@AAEXXZ @ 0x69A90994 (-_ExtractContinualData@CDragDropHelper@@AAEXXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?DataObj_SetDWORDOpt@@YGJPAUIDataObject@@IK@Z @ 0x69A8E9DC (-DataObj_SetDWORDOpt@@YGJPAUIDataObject@@IK@Z.c)
 *     ?_SaveLayeredBitmapBits@CDragDropHelper@@AAEJPAPAXH@Z @ 0x69A914CB (-_SaveLayeredBitmapBits@CDragDropHelper@@AAEJPAPAXH@Z.c)
 */

HRESULT __thiscall CDragDropHelper::_SaveToDataObject(CDragDropHelper *this, struct IDataObject *a2)
{
  HRESULT StreamOnHGlobal; // esi
  UINT v4; // eax
  IDataObject_vtbl *v5; // eax
  UINT v6; // eax
  IDataObject_vtbl *v7; // eax
  struct IDataObject *v8; // edi
  unsigned int v10; // [esp+0h] [ebp-54h]
  unsigned int v11; // [esp+4h] [ebp-50h]
  unsigned int v12; // [esp+10h] [ebp-44h] BYREF
  int v13; // [esp+14h] [ebp-40h]
  int v14; // [esp+18h] [ebp-3Ch]
  int v15; // [esp+1Ch] [ebp-38h]
  int v16; // [esp+20h] [ebp-34h]
  STGMEDIUM v17; // [esp+24h] [ebp-30h] BYREF
  int pv; // [esp+30h] [ebp-24h] BYREF
  int v19; // [esp+34h] [ebp-20h]
  int v20; // [esp+38h] [ebp-1Ch]
  int v21; // [esp+3Ch] [ebp-18h]
  STGMEDIUM v22; // [esp+40h] [ebp-14h] BYREF

  v17.tymed = 4;
  v17.hBitmap = 0;
  v17.pUnkForRelease = 0;
  StreamOnHGlobal = CreateStreamOnHGlobal(0, 1, &v17.pstm);
  if ( StreamOnHGlobal >= 0 )
  {
    pv = 0;
    v20 = 0;
    v21 = 0;
    v19 = *((_DWORD *)this + 13) != 0;
    if ( IStream_Write(v17.pstm, &pv, 0x10u) >= 0 )
    {
      v22.hBitmap = 0;
      v22.pUnkForRelease = 0;
      v22.tymed = 1;
      StreamOnHGlobal = CDragDropHelper::_SaveLayeredBitmapBits(this, &v22.hMetaFilePict, v19);
      if ( StreamOnHGlobal < 0 )
      {
LABEL_12:
        ReleaseStgMedium(&v17);
        return StreamOnHGlobal;
      }
      LOWORD(v4) = dword_69D43C30;
      if ( !dword_69D43C30 )
      {
        v4 = RegisterClipboardFormatW(L"DragImageBits");
        dword_69D43C30 = v4;
      }
      v15 = -1;
      v13 = 0;
      LOWORD(v12) = v4;
      v14 = 1;
      v5 = a2->__vftable;
      v16 = 1;
      StreamOnHGlobal = ((int (__thiscall *)(HRESULT (__cdecl *)(IDataObject *__hidden, FORMATETC *, STGMEDIUM *, BOOL), struct IDataObject *, unsigned int *, STGMEDIUM *, int))v5->SetData)(
                          v5->SetData,
                          a2,
                          &v12,
                          &v22,
                          1);
      if ( StreamOnHGlobal < 0 )
      {
        ReleaseStgMedium(&v22);
        goto LABEL_12;
      }
      IStream_Reset(v17.pstm);
      LOWORD(v6) = dword_69D43C2C;
      if ( !dword_69D43C2C )
      {
        v6 = RegisterClipboardFormatW(L"DragContext");
        dword_69D43C2C = v6;
      }
      v13 = 0;
      v15 = -1;
      LOWORD(v12) = v6;
      v7 = a2->__vftable;
      v14 = 1;
      v16 = 4;
      StreamOnHGlobal = ((int (__thiscall *)(HRESULT (__cdecl *)(IDataObject *__hidden, FORMATETC *, STGMEDIUM *, BOOL), struct IDataObject *, unsigned int *, STGMEDIUM *, int))v7->SetData)(
                          v7->SetData,
                          a2,
                          &v12,
                          &v17,
                          1);
    }
    if ( StreamOnHGlobal < 0 )
      goto LABEL_12;
    v8 = (struct IDataObject *)*((_DWORD *)this + 34);
    if ( v8 )
    {
      if ( !dword_69D43C1C )
        dword_69D43C1C = RegisterClipboardFormatW(L"DragSourceHelperFlags");
      StreamOnHGlobal = DataObj_SetDWORDOpt((int)a2, v8, v10, v11);
      if ( StreamOnHGlobal >= 0 )
        *((_DWORD *)this + 33) = *((_DWORD *)this + 34);
    }
  }
  return StreamOnHGlobal;
}
