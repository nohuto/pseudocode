/*
 * XREFs of ?_ComputeCornerRegion@CEdgeUiInput@@AAEJHH_NPAPAUHRGN__@@@Z @ 0x101189B8
 * Callers:
 *     ?Position@CEdgeUiInput@@UAGJPBUtagRECT@@W4EDGEUI_LAYOUT_REASON@@_N@Z @ 0x100BF600 (-Position@CEdgeUiInput@@UAGJPBUtagRECT@@W4EDGEUI_LAYOUT_REASON@@_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?GetCornerMetrics@CEdgeUiManager@@UAGJPAI000@Z @ 0x100C4190 (-GetCornerMetrics@CEdgeUiManager@@UAGJPAI000@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??$As@UIEdgeUiInputCallback@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIEdgeUiInputCallback@@@WRL@Microsoft@@@Details@12@@Z @ 0x10118BCD (--$As@UIEdgeUiInputCallback@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QBEJV-$ComPtrRef@V-$ComPtr@UIE.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

int __thiscall CEdgeUiInput::_ComputeCornerRegion(CEdgeUiInput *this, int xRight, int yBottom, bool a4, HRGN *a5)
{
  signed int v6; // esi
  int (__stdcall *v7)(CEdgeUiManager *, unsigned int *, unsigned int *, unsigned int *, unsigned int *); // esi
  int v8; // eax
  HRGN RectRgn; // edi
  HRGN v10; // eax
  HRGN v11; // ebx
  HRGN v12; // eax
  int v14; // esi
  unsigned int v15; // [esp-Ch] [ebp-64h]
  unsigned int v16; // [esp-Ch] [ebp-64h]
  unsigned int v17; // [esp-8h] [ebp-60h]
  int v18; // [esp-8h] [ebp-60h]
  int v19; // [esp-4h] [ebp-5Ch]
  int v20; // [esp-4h] [ebp-5Ch]
  int v21; // [esp-4h] [ebp-5Ch]
  CEdgeUiManager *v22; // [esp+10h] [ebp-48h] BYREF
  unsigned int v23; // [esp+14h] [ebp-44h] BYREF
  unsigned int v24; // [esp+18h] [ebp-40h] BYREF
  HGDIOBJ ho; // [esp+1Ch] [ebp-3Ch] BYREF
  int yTop; // [esp+20h] [ebp-38h] BYREF
  tagRECT rc; // [esp+24h] [ebp-34h] BYREF
  tagRECT v28; // [esp+34h] [ebp-24h] BYREF
  tagRECT v29; // [esp+44h] [ebp-14h] BYREF

  *a5 = 0;
  memset(&rc, 0, sizeof(rc));
  memset(&v28, 0, sizeof(v28));
  memset(&v29, 0, sizeof(v29));
  v22 = 0;
  v6 = Microsoft::WRL::ComPtr<IUnknown>::As<IEdgeUiInputCallback>(&v22);
  if ( v6 < 0 )
    goto LABEL_18;
  v7 = *(int (__stdcall **)(CEdgeUiManager *, unsigned int *, unsigned int *, unsigned int *, unsigned int *))(*(_DWORD *)v22 + 12);
  v8 = v7 == CEdgeUiManager::GetCornerMetrics
     ? CEdgeUiManager::GetCornerMetrics(v22, &v23, (unsigned int *)&yTop, (unsigned int *)&ho, &v24)
     : ((int (__thiscall *)(int (__stdcall *)(CEdgeUiManager *, unsigned int *, unsigned int *, unsigned int *, unsigned int *), CEdgeUiManager *, unsigned int *, int *, HGDIOBJ *, unsigned int *))v7)(
         v7,
         v22,
         &v23,
         &yTop,
         &ho,
         &v24);
  v6 = v8;
  if ( v8 < 0 )
    goto LABEL_18;
  if ( *((_DWORD *)this + 17) == 4 )
  {
    v14 = xRight;
    SetRect(&rc, 0, 0, xRight, 1);
    v20 = yBottom;
    if ( a4 )
    {
LABEL_23:
      SetRect(&v28, v14 - 1, yTop, v14, v20);
      v21 = yTop;
      v18 = v14;
      v16 = 0;
      goto LABEL_24;
    }
LABEL_20:
    SetRect(&v28, 0, yTop, 1, v20);
    v19 = yTop;
    v17 = v23;
    v15 = 0;
LABEL_21:
    SetRect(&v29, 0, v15, v17, v19);
    goto LABEL_11;
  }
  if ( *((_DWORD *)this + 17) == 5 )
  {
    v14 = xRight;
    SetRect(&rc, 0, 0, xRight, 1);
    v20 = yBottom;
    if ( !a4 )
      goto LABEL_23;
    goto LABEL_20;
  }
  if ( *((_DWORD *)this + 17) != 6 )
  {
    if ( *((_DWORD *)this + 17) != 7 )
    {
      SetRectEmpty(&rc);
      SetRectEmpty(&v28);
      SetRectEmpty(&v29);
      v6 = -2147418113;
      goto LABEL_18;
    }
    SetRectEmpty(&rc);
    SetRectEmpty(&v28);
    v19 = yBottom;
    if ( !a4 )
    {
      SetRect(&v29, xRight - 20, yBottom - 20, xRight, yBottom);
      goto LABEL_11;
    }
    v17 = 20;
    v15 = yBottom - 20;
    goto LABEL_21;
  }
  SetRect(&rc, 0, yBottom - 1, xRight, yBottom);
  if ( !a4 )
  {
    SetRect(&v28, 0, 0, 1, v24);
    v19 = yBottom;
    v17 = v23;
    v15 = v24;
    goto LABEL_21;
  }
  SetRect(&v28, xRight - 1, 0, xRight, v24);
  v21 = yBottom;
  v18 = xRight;
  v16 = v24;
LABEL_24:
  SetRect(&v29, (int)ho, v16, v18, v21);
LABEL_11:
  v6 = -2147024882;
  RectRgn = CreateRectRgn(rc.left, rc.top, rc.right, rc.bottom);
  if ( !RectRgn )
    goto LABEL_31;
  v10 = CreateRectRgn(v28.left, v28.top, v28.right, v28.bottom);
  v11 = v10;
  if ( !v10 )
    goto LABEL_31;
  if ( CombineRgn(RectRgn, RectRgn, v10, 2) )
  {
    v12 = CreateRectRgn(v29.left, v29.top, v29.right, v29.bottom);
    ho = v12;
    if ( v12 )
    {
      v6 = CombineRgn(RectRgn, RectRgn, v12, 2) == 0 ? 0x8007000E : 0;
      DeleteObject(ho);
    }
  }
  DeleteObject(v11);
  if ( v6 >= 0 )
    *a5 = RectRgn;
  else
LABEL_31:
    DeleteObject(RectRgn);
LABEL_18:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v22);
  return v6;
}
