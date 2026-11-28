/*
 * XREFs of ?_LoadFromDataObject@CDragDropHelper@@AAEJPAUIDataObject@@@Z @ 0x69A910D7
 * Callers:
 *     ?DragEnterWithScroll@CDragDropHelper@@UAGJPAUHWND__@@PAUIScrollingWindow@@PAUIDataObject@@PAUtagPOINT@@K@Z @ 0x69A8EA90 (-DragEnterWithScroll@CDragDropHelper@@UAGJPAUHWND__@@PAUIScrollingWindow@@PAUIDataObject@@PAUtag.c)
 *     ?_ExtractContinualData@CDragDropHelper@@AAEXXZ @ 0x69A90994 (-_ExtractContinualData@CDragDropHelper@@AAEXXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_LoadLayeredBitmapBits@CDragDropHelper@@AAEJPAXH@Z @ 0x69A91211 (-_LoadLayeredBitmapBits@CDragDropHelper@@AAEJPAXH@Z.c)
 */

int __thiscall CDragDropHelper::_LoadFromDataObject(CDragDropHelper *this, struct IDataObject *a2)
{
  int LayeredBitmapBits; // esi
  UINT v3; // eax
  UINT v4; // eax
  STGMEDIUM v7; // [esp+14h] [ebp-58h] BYREF
  unsigned int v8[5]; // [esp+20h] [ebp-4Ch] BYREF
  unsigned int v9[5]; // [esp+34h] [ebp-38h] BYREF
  STGMEDIUM v10; // [esp+48h] [ebp-24h] BYREF
  _BYTE pv[4]; // [esp+54h] [ebp-18h] BYREF
  int v12; // [esp+58h] [ebp-14h]

  LayeredBitmapBits = 0;
  if ( a2 )
  {
    LOWORD(v3) = dword_69D43C2C;
    if ( !dword_69D43C2C )
    {
      v3 = RegisterClipboardFormatW(L"DragContext");
      dword_69D43C2C = v3;
    }
    v9[1] = 0;
    LOWORD(v9[0]) = v3;
    v9[3] = -1;
    memset(&v10, 0, sizeof(v10));
    v9[2] = 1;
    v9[4] = 4;
    LayeredBitmapBits = ((int (__thiscall *)(HRESULT (__cdecl *)(IDataObject *__hidden, FORMATETC *, STGMEDIUM *), struct IDataObject *, unsigned int *, STGMEDIUM *))a2->GetData)(
                          a2->GetData,
                          a2,
                          v9,
                          &v10);
    if ( LayeredBitmapBits >= 0 )
    {
      if ( v10.hBitmap )
      {
        IStream_Reset(v10.pstm);
        if ( IStream_Read(v10.pstm, pv, 0x10u) >= 0 )
        {
          LOWORD(v4) = dword_69D43C30;
          if ( !dword_69D43C30 )
          {
            v4 = RegisterClipboardFormatW(L"DragImageBits");
            dword_69D43C30 = v4;
          }
          v8[1] = 0;
          v8[3] = -1;
          LOWORD(v8[0]) = v4;
          v8[2] = 1;
          v8[4] = 1;
          LayeredBitmapBits = ((int (__thiscall *)(HRESULT (__cdecl *)(IDataObject *__hidden, FORMATETC *, STGMEDIUM *), struct IDataObject *, unsigned int *, STGMEDIUM *))a2->GetData)(
                                a2->GetData,
                                a2,
                                v8,
                                &v7);
          if ( LayeredBitmapBits >= 0 )
          {
            LayeredBitmapBits = CDragDropHelper::_LoadLayeredBitmapBits(this, v7.hBitmap, v12);
            ReleaseStgMedium(&v7);
          }
        }
        IStream_Reset(v10.pstm);
      }
      else
      {
        LayeredBitmapBits = -2147467259;
      }
      ReleaseStgMedium(&v10);
    }
  }
  return LayeredBitmapBits;
}
