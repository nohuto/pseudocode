/*
 * XREFs of ?_ExtractContinualData@CDragDropHelper@@AAEXXZ @ 0x69A90994
 * Callers:
 *     ?DragOver@CDragDropHelper@@UAGJPAUtagPOINT@@K@Z @ 0x69A8EBB0 (-DragOver@CDragDropHelper@@UAGJPAUtagPOINT@@K@Z.c)
 *     ?_ExtractOneTimeData@CDragDropHelper@@AAEXXZ @ 0x69A90BC4 (-_ExtractOneTimeData@CDragDropHelper@@AAEXXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?DataObj_GetBlob@@YGJPAUIDataObject@@IPAXI@Z @ 0x698B3527 (-DataObj_GetBlob@@YGJPAUIDataObject@@IPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memcmp @ 0x699A847B (_memcmp.c)
 *     ?_LoadFromDataObject@CDragDropHelper@@AAEJPAUIDataObject@@@Z @ 0x69A910D7 (-_LoadFromDataObject@CDragDropHelper@@AAEJPAUIDataObject@@@Z.c)
 *     ?_SaveToDataObject@CDragDropHelper@@AAEJPAUIDataObject@@@Z @ 0x69A915B7 (-_SaveToDataObject@CDragDropHelper@@AAEJPAUIDataObject@@@Z.c)
 */

void __thiscall CDragDropHelper::_ExtractContinualData(CDragDropHelper *this)
{
  CIDLDataObj *v2; // ecx
  int Blob; // eax
  IDataObject_vtbl *v4; // ecx
  CIDLDataObj *v5; // edi
  UINT v6; // eax
  bool v7; // sf
  IDataObject_vtbl *v8; // eax
  UINT v9; // eax
  IDataObject_vtbl *v10; // eax
  UINT v11; // eax
  IDataObject_vtbl *v12; // eax
  int v13; // ecx
  const void *v14; // eax
  const void *v15; // esi
  _BYTE v16[12]; // [esp-4h] [ebp-3Ch]
  void *v17; // [esp+0h] [ebp-38h]
  unsigned int v18; // [esp+4h] [ebp-34h]
  struct IDataObject v19; // [esp+Ch] [ebp-2Ch] BYREF
  struct IDataObject v20; // [esp+10h] [ebp-28h] BYREF
  unsigned int v21[5]; // [esp+14h] [ebp-24h] BYREF
  STGMEDIUM v22; // [esp+28h] [ebp-10h] BYREF

  v2 = (CIDLDataObj *)*((_DWORD *)this + 25);
  v20.__vftable = (IDataObject_vtbl *)*((_DWORD *)this + 31);
  if ( v2 )
  {
    Blob = DataObj_GetBlob(g_cfDisableDragText, v2, &v19, 4u, *(void **)&v16[4], *(unsigned int *)&v16[8]);
    v4 = 0;
    if ( Blob >= 0 )
      v4 = v19.__vftable;
    v5 = (CIDLDataObj *)*((_DWORD *)this + 25);
  }
  else
  {
    v4 = 0;
    v5 = 0;
  }
  *((_DWORD *)this + 31) = v4;
  *((_DWORD *)this + 297) |= v20.__vftable != v4;
  v19.__vftable = (IDataObject_vtbl *)*((_DWORD *)this + 32);
  if ( !v5 )
    goto LABEL_10;
  LOWORD(v6) = dword_69D43C10;
  if ( !dword_69D43C10 )
  {
    v6 = RegisterClipboardFormatW(L"IsComputingImage");
    v5 = (CIDLDataObj *)*((_DWORD *)this + 25);
    dword_69D43C10 = v6;
  }
  v7 = DataObj_GetBlob(v6, v5, &v20, 4u, *(void **)&v16[4], *(unsigned int *)&v16[8]) < 0;
  v8 = v20.__vftable;
  if ( v7 )
LABEL_10:
    v8 = 0;
  *((_DWORD *)this + 32) = v8;
  if ( v19.__vftable && !v8 && *((_DWORD *)this + 25) )
  {
    if ( *((_DWORD *)this + 8) )
    {
      DeleteDC(*((HDC *)this + 8));
      *((_DWORD *)this + 8) = 0;
    }
    LOWORD(v9) = dword_69D43C14;
    if ( !dword_69D43C14 )
    {
      v9 = RegisterClipboardFormatW(L"ComputedDragImage");
      dword_69D43C14 = v9;
    }
    v7 = DataObj_GetBlob(v9, *((CIDLDataObj **)this + 25), &v20, 4u, *(void **)&v16[4], *(unsigned int *)&v16[8]) < 0;
    v10 = 0;
    if ( !v7 )
      v10 = v20.__vftable;
    *((_DWORD *)this + 13) = v10;
    if ( v10 )
    {
      CDragDropHelper::_SaveToDataObject(this, *((struct IDataObject **)this + 25));
      if ( *((_DWORD *)this + 8) )
      {
        DeleteDC(*((HDC *)this + 8));
        *((_DWORD *)this + 8) = 0;
      }
      CDragDropHelper::_LoadFromDataObject(this, *((struct IDataObject **)this + 25));
    }
    v11 = dword_69D43C24;
    *((_DWORD *)this + 297) = 1;
    if ( !v11 )
    {
      v11 = RegisterClipboardFormatW(L"DragWindow");
      dword_69D43C24 = v11;
    }
    v7 = DataObj_GetBlob(v11, *((CIDLDataObj **)this + 25), &v20, 4u, v17, v18) < 0;
    v12 = 0;
    if ( !v7 )
      v12 = v20.__vftable;
    if ( v12 )
      SendMessageW((HWND)v12, 0x403u, 0LL, *(LPARAM *)&v16[4]);
  }
  v21[3] = -1;
  v13 = *((_DWORD *)this + 25);
  v21[2] = 1;
  v21[4] = 1;
  LOWORD(v21[0]) = g_cfDropDescription;
  memset(&v22, 0, sizeof(v22));
  v21[1] = 0;
  if ( v13
    && (*(int (__thiscall **)(_DWORD, int, unsigned int *, STGMEDIUM *))(*(_DWORD *)v13 + 12))(
         *(_DWORD *)(*(_DWORD *)v13 + 12),
         v13,
         v21,
         &v22) >= 0 )
  {
    v14 = GlobalLock(v22.hBitmap);
    v15 = v14;
    if ( v14 )
    {
      if ( !*((_DWORD *)this + 296) || (*(_DWORD *)v16 = 1044, memcmp(v14, (char *)this + 140, *(size_t *)v16)) )
      {
        *((_DWORD *)this + 297) = 1;
        qmemcpy((char *)this + 140, v15, 0x414u);
        *((_DWORD *)this + 296) = 1;
      }
      GlobalUnlock(v22.hBitmap);
    }
    ReleaseStgMedium(&v22);
  }
}
