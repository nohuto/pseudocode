/*
 * XREFs of ?_DisplayItemVertical@CTransferConfirmation@@AAEJIPAUHWND__@@PAUtagPOINT@@PAUtagSIZE@@@Z @ 0x69BD3B07
 * Callers:
 *     ?_OnInitDialog@CTransferConfirmation@@AAEHPAUHWND__@@IJ@Z @ 0x69BD57E9 (-_OnInitDialog@CTransferConfirmation@@AAEHPAUHWND__@@IJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHFusionCreateWindowEx@48 @ 0x699528F7 (_SHFusionCreateWindowEx@48.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetDrawTextExtent@ConfirmationDlgUtils@@YGJPAUHWND__@@PBGKPAUtagSIZE@@@Z @ 0x69BA7F5E (-GetDrawTextExtent@ConfirmationDlgUtils@@YGJPAUHWND__@@PBGKPAUtagSIZE@@@Z.c)
 *     ?ClipName@@YGHPAUHWND__@@PAUHFONT__@@IPAGIPBG@Z @ 0x69BD1741 (-ClipName@@YGHPAUHWND__@@PAUHFONT__@@IPAGIPBG@Z.c)
 */

int __thiscall CTransferConfirmation::_DisplayItemVertical(
        CTransferConfirmation *this,
        unsigned int a2,
        HWND a3,
        struct tagPOINT *a4,
        struct tagSIZE *a5)
{
  CTransferConfirmation *v5; // esi
  LONG v6; // edx
  HWND v7; // ecx
  int v8; // edi
  int bottom; // ebx
  const WCHAR *v10; // eax
  int v11; // eax
  HWND Window; // eax
  int v13; // eax
  HWND v14; // eax
  HWND v15; // edi
  LONG v16; // eax
  HWND v17; // edi
  ConfirmationDlgUtils *v18; // ecx
  HWND v19; // eax
  ConfirmationDlgUtils *v20; // ecx
  HWND v21; // eax
  LONG v22; // eax
  WPARAM v24; // [esp-8h] [ebp-270h]
  LPARAM v25; // [esp+0h] [ebp-268h]
  const unsigned __int16 *v26; // [esp+0h] [ebp-268h]
  LPARAM v27; // [esp+0h] [ebp-268h]
  LPARAM v28; // [esp+0h] [ebp-268h]
  unsigned int v29; // [esp+4h] [ebp-264h]
  struct tagSIZE *v30; // [esp+8h] [ebp-260h]
  struct tagSIZE *v31; // [esp+8h] [ebp-260h]
  LONG y; // [esp+14h] [ebp-254h]
  HWND__ v33; // [esp+20h] [ebp-248h] BYREF
  int nHeight; // [esp+24h] [ebp-244h]
  unsigned int v35; // [esp+28h] [ebp-240h]
  HWND v36; // [esp+2Ch] [ebp-23Ch]
  HWND__ v37; // [esp+30h] [ebp-238h] BYREF
  int v38; // [esp+34h] [ebp-234h]
  unsigned int v39; // [esp+38h] [ebp-230h]
  HWND hWndParent; // [esp+3Ch] [ebp-22Ch]
  int X; // [esp+40h] [ebp-228h]
  unsigned int v42; // [esp+44h] [ebp-224h] BYREF
  tagRECT Rect; // [esp+48h] [ebp-220h] BYREF
  HFONT__ v44; // [esp+58h] [ebp-210h] BYREF

  v5 = this;
  v38 = (int)this;
  v42 = a2;
  v6 = a4->x;
  hWndParent = a3;
  v7 = 0;
  v8 = *(_DWORD *)(v38 + 112) + -2 * *(_DWORD *)(v38 + 92) - *(_DWORD *)(v38 + 104) - v6;
  y = a4->y;
  bottom = y;
  X = v6;
  v36 = (HWND)v8;
  v35 = 24 * a2;
  v10 = *(const WCHAR **)(24 * a2 + v38 + 200);
  if ( v10 )
  {
    nHeight = 0;
    v33.unused = v8;
    ConfirmationDlgUtils::GetDrawTextExtent(
      v10,
      hWndParent,
      (ConfirmationDlgUtils *)&v33,
      &v33,
      (const unsigned __int16 *)v25,
      HIDWORD(v25),
      v30);
    v11 = nHeight;
    if ( nHeight < *((_DWORD *)v5 + 25) )
    {
      v11 = *((_DWORD *)v5 + 25);
      nHeight = v11;
    }
    Window = SHFusionCreateWindowEx(
               0,
               L"STATIC",
               *(LPCWSTR *)((char *)v5 + v35 + 200),
               0x50000080u,
               X,
               y,
               v8,
               v11,
               hWndParent,
               0,
               hInstance,
               0);
    v39 = (unsigned int)Window;
    if ( Window )
    {
      SendMessageW(Window, 0x30u, *((unsigned int *)v5 + 30), v25);
      v6 = *((_DWORD *)v5 + 23) + X;
      v13 = nHeight + *((_DWORD *)v5 + 24);
      X = v6;
      bottom = v13 + y;
    }
    else
    {
      v6 = X;
    }
    v7 = (HWND)v39;
  }
  memset(&Rect, 0, sizeof(Rect));
  nHeight = 24 * (v42 + 9);
  if ( *(_DWORD *)((char *)v5 + nHeight) )
  {
    v14 = SHFusionCreateWindowEx(0, L"STATIC", 0, 0x5000008Eu, v6, bottom, 120, 120, hWndParent, 0, hInstance, 0);
    v42 = 0;
    v15 = v14;
    v39 = (unsigned int)v14;
    if ( v14 )
    {
      if ( (*(int (__thiscall **)(_DWORD, _DWORD, unsigned int *))(**(_DWORD **)((char *)v5 + nHeight) + 12))(
             *(_DWORD *)(**(_DWORD **)((char *)v5 + nHeight) + 12),
             *(_DWORD *)((char *)v5 + nHeight),
             &v42) >= 0 )
      {
        HIDWORD(v24) = v42;
        LODWORD(v24) = 0;
        SendMessageW(v15, 0x172u, v24, v25);
        GetClientRect(v15, &Rect);
        v5 = (CTransferConfirmation *)v38;
        v16 = *(_DWORD *)(v38 + 92) + Rect.right;
        X += v16;
        v17 = (HWND)((char *)v36 - v16);
        Rect.bottom += bottom;
LABEL_14:
        v7 = (HWND)v39;
        goto LABEL_15;
      }
      v5 = (CTransferConfirmation *)v38;
    }
    v17 = v36;
    goto LABEL_14;
  }
  v17 = v36;
LABEL_15:
  ClipName(
    *((void **)v5 + 30),
    v7,
    (unsigned int)v17,
    v17,
    (char *)&v44,
    (unsigned int)v7,
    *(unsigned __int16 **)((char *)v5 + v35 + 204),
    v25,
    (const unsigned __int16 *)HIDWORD(v25));
  v38 = 0;
  v37.unused = (int)v17;
  ConfirmationDlgUtils::GetDrawTextExtent((const WCHAR *)&v44, hWndParent, v18, &v37, v26, v29, v30);
  v19 = SHFusionCreateWindowEx(
          0,
          L"STATIC",
          (LPCWSTR)&v44,
          0x50000080u,
          X,
          bottom,
          (int)v17,
          v38,
          hWndParent,
          0,
          hInstance,
          0);
  if ( v19 )
  {
    SendMessageW(v19, 0x30u, *((unsigned int *)v5 + 30), v27);
    bottom += v38;
  }
  v38 = 0;
  v37.unused = (int)v17;
  ConfirmationDlgUtils::GetDrawTextExtent(
    *(const WCHAR **)((char *)v5 + v35 + 208),
    hWndParent,
    v20,
    &v37,
    (const unsigned __int16 *)v27,
    HIDWORD(v27),
    v31);
  v21 = SHFusionCreateWindowEx(
          0,
          L"STATIC",
          *(LPCWSTR *)((char *)v5 + v35 + 208),
          0x50000080u,
          X,
          bottom,
          (int)v17,
          v38,
          hWndParent,
          0,
          hInstance,
          0);
  if ( v21 )
  {
    SendMessageW(v21, 0x30u, *((unsigned int *)v5 + 30), v28);
    bottom += v38;
  }
  if ( Rect.bottom > bottom )
    bottom = Rect.bottom;
  v22 = bottom + *((_DWORD *)v5 + 24) - y;
  a5->cy += v22;
  a4->y += v22;
  return 0;
}
