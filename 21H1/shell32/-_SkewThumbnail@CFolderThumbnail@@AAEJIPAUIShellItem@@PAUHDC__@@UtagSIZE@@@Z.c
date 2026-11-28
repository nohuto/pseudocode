/*
 * XREFs of ?_SkewThumbnail@CFolderThumbnail@@AAEJIPAUIShellItem@@PAUHDC__@@UtagSIZE@@@Z @ 0x69C45955
 * Callers:
 *     ?CombineThumbnails@CFolderThumbnail@@AAEJAAV?$CDPA@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@UtagSIZE@@PAPAUHBITMAP__@@@Z @ 0x69C43F62 (-CombineThumbnails@CFolderThumbnail@@AAEJAAV-$CDPA@UIShellItem@@V-$CTContainer_PolicyUnOwned@UIS.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Create32BitHBITMAP@@YGJPAUHDC__@@PBUtagSIZE@@PAPAXPAPAUHBITMAP__@@@Z @ 0x6992FCEB (-Create32BitHBITMAP@@YGJPAUHDC__@@PBUtagSIZE@@PAPAXPAPAUHBITMAP__@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAUHBITMAP__@@P6GHPAX@Z$1?DeleteObject@@YGH0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAUHBITMAP__@@XZ @ 0x699901E8 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAUHBITMAP__@@P6GHPAX@Z$1-DeleteObject@.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?get@Shell32Instance@@QAEPAUHINSTANCE__@@XZ @ 0x69A632C1 (-get@Shell32Instance@@QAEPAUHINSTANCE__@@XZ.c)
 *     ?MakeOpaque@DIBSectionUtil@@SGXIIPAUtagRGBQUAD@@@Z @ 0x69C447D6 (-MakeOpaque@DIBSectionUtil@@SGXIIPAUtagRGBQUAD@@@Z.c)
 */

int __thiscall CFolderThumbnail::_SkewThumbnail(
        CFolderThumbnail *this,
        unsigned int a2,
        struct IShellItem *a3,
        HDC hdc,
        struct tagSIZE a5)
{
  int v5; // ebx
  void *v6; // eax
  const struct tagSIZE *v7; // eax
  HDC CompatibleDC; // eax
  HDC v9; // esi
  HGDIOBJ v10; // eax
  int v11; // ebx
  int v12; // ecx
  HDC v13; // eax
  HDC v14; // edi
  int v15; // ecx
  HINSTANCE v16; // eax
  HDC BitmapW; // eax
  HGDIOBJ v18; // ebx
  BOOL (__stdcall *v19)(HDC); // edi
  void **v21; // [esp+0h] [ebp-98h]
  unsigned int v22; // [esp+0h] [ebp-98h]
  HBITMAP *v23; // [esp+4h] [ebp-94h]
  struct tagRGBQUAD *v24; // [esp+4h] [ebp-94h]
  HBRUSH SolidBrush; // [esp+10h] [ebp-88h]
  HGDIOBJ v26; // [esp+14h] [ebp-84h] BYREF
  HDC__ v27; // [esp+18h] [ebp-80h] BYREF
  HANDLE h; // [esp+1Ch] [ebp-7Ch] BYREF
  HGDIOBJ v29; // [esp+20h] [ebp-78h] BYREF
  HDC hdcDest[3]; // [esp+24h] [ebp-74h] BYREF
  RECT rc; // [esp+30h] [ebp-68h] BYREF
  _BYTE pv[4]; // [esp+40h] [ebp-58h] BYREF
  int wDest; // [esp+44h] [ebp-54h]
  int hDest; // [esp+48h] [ebp-50h]
  void *v35; // [esp+58h] [ebp-40h] BYREF
  void *v36; // [esp+5Ch] [ebp-3Ch] BYREF
  HGDIOBJ v37; // [esp+60h] [ebp-38h] BYREF
  int right; // [esp+64h] [ebp-34h] BYREF
  int bottom; // [esp+68h] [ebp-30h]
  HGDIOBJ ho; // [esp+6Ch] [ebp-2Ch] BYREF
  POINT Point; // [esp+70h] [ebp-28h] BYREF
  int xoriginDest; // [esp+78h] [ebp-20h]
  int yoriginDest; // [esp+7Ch] [ebp-1Ch]
  int v44; // [esp+80h] [ebp-18h]
  int v45; // [esp+84h] [ebp-14h]
  int v46; // [esp+94h] [ebp-4h]

  v5 = -2147467259;
  right = a5.cx;
  bottom = a5.cy;
  v6 = 0;
  hdcDest[0] = hdc;
  v35 = 0;
  if ( a3 )
  {
    ((void (__thiscall *)(HRESULT (__stdcall *)(IShellItem *, const IID *const, void **), struct IShellItem *, GUID *, void **))a3->lpVtbl->QueryInterface)(
      a3->lpVtbl->QueryInterface,
      a3,
      &_GUID_8a322201_0a87_46c1_9c77_7620e0cc5bbc,
      &v35);
    v6 = v35;
  }
  v46 = 1;
  v36 = 0;
  if ( v6
    && (*(int (__thiscall **)(_DWORD, void *, int, int, int, void **))(*(_DWORD *)v6 + 16))(
         *(_DWORD *)(*(_DWORD *)v6 + 16),
         v6,
         254,
         254,
         32,
         &v36) >= 0
    && (*(int (__thiscall **)(_DWORD, void *, HANDLE *))(*(_DWORD *)v36 + 12))(
         *(_DWORD *)(*(_DWORD *)v36 + 12),
         v36,
         &h) >= 0
    && GetObjectW(h, 24, pv) )
  {
    v37 = 0;
    LOBYTE(v46) = 2;
    v7 = (const struct tagSIZE *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (__stdcall *)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned int,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>>::put(&v37);
    if ( Create32BitHBITMAP(&right, hdc, (void **)&v27, v7, v21, v23) >= 0 )
    {
      CompatibleDC = CreateCompatibleDC(hdc);
      v9 = CompatibleDC;
      hdcDest[2] = CompatibleDC;
      LOBYTE(v46) = 3;
      if ( !CompatibleDC )
        goto LABEL_34;
      v29 = SelectObject(CompatibleDC, v37);
      ho = CreatePen(0, 2, 0xB7B7B7u);
      v10 = SelectObject(v9, ho);
      v11 = right;
      v12 = right;
      v26 = v10;
      if ( a2 )
        v12 = right - 1;
      Rectangle(v9, 0, 0, v12, bottom);
      SolidBrush = CreateSolidBrush(0xF7F7F7u);
      rc.left = 1;
      rc.top = 1;
      rc.right = v11 - ((a2 != 0) + 2);
      rc.bottom = bottom - 1;
      FillRect(v9, &rc, SolidBrush);
      DIBSectionUtil::MakeOpaque(bottom, v11, v27.unused, v22, v24);
      SelectObject(v9, v26);
      if ( ho )
        DeleteObject(ho);
      if ( SolidBrush )
        DeleteObject(SolidBrush);
      v13 = CreateCompatibleDC(hdc);
      v14 = v13;
      hdcDest[1] = v13;
      LOBYTE(v46) = 4;
      if ( v13 )
      {
        ho = SelectObject(v13, h);
        v26 = (HGDIOBJ)((254 - wDest) / 2);
        if ( (int)v26 < 1 )
          v26 = (HGDIOBJ)1;
        v15 = (254 - hDest) / 2;
        if ( v15 < 1 )
          v15 = 1;
        GdiAlphaBlend(
          v9,
          (int)v26,
          v15,
          wDest - ((a2 != 0) + 1),
          hDest,
          v14,
          0,
          0,
          wDest - 1,
          hDest,
          (BLENDFUNCTION)33488896);
        SelectObject(v14, ho);
        Point.x = 76;
        Point.y = 38;
        xoriginDest = 207;
        yoriginDest = 56;
        v44 = 76;
        v45 = 216;
        if ( a2 == 1 )
        {
          Point.x = 60;
          xoriginDest = 161;
          yoriginDest = 74;
          v44 = 60;
          v45 = 213;
        }
        PlgBlt(hdcDest[0], &Point, v9, 0, 0, v11, bottom, 0, 0, 0);
        if ( a2 == 1 )
        {
          v26 = 0;
          v16 = Shell32Instance::get((HINSTANCE *)&v26);
          BitmapW = (HDC)LoadBitmapW(v16, (LPCWSTR)0x137);
          ho = BitmapW;
          LOBYTE(v46) = 6;
          if ( BitmapW )
          {
            if ( GetObjectW(BitmapW, 24, pv) )
            {
              v18 = SelectObject(v14, ho);
              GdiAlphaBlend(
                hdcDest[0],
                xoriginDest,
                yoriginDest,
                wDest,
                v45 - Point.y,
                v14,
                0,
                0,
                wDest,
                hDest,
                (BLENDFUNCTION)33488896);
              SelectObject(v14, v18);
            }
            BitmapW = (HDC)ho;
          }
          LOBYTE(v46) = 5;
          if ( BitmapW )
          {
            hdcDest[0] = BitmapW;
            ho = DeleteObject;
            wistd::invoke<int (__stdcall *)(void *),void * &>(&ho, hdcDest);
          }
          LOBYTE(v46) = 7;
          if ( v26 )
            FreeLibrary((HMODULE)v26);
          LOBYTE(v46) = 4;
        }
      }
      SelectObject(v9, v29);
      v5 = 0;
      LOBYTE(v46) = 3;
      if ( v14 )
      {
        v29 = v14;
        v19 = DeleteDC;
        hdcDest[0] = (HDC)DeleteDC;
        wistd::invoke<int (__stdcall *)(void *),void * &>(hdcDest, &v29);
      }
      else
      {
LABEL_34:
        v19 = DeleteDC;
      }
      LOBYTE(v46) = 2;
      if ( v9 )
      {
        v29 = v9;
        hdcDest[0] = (HDC)v19;
        wistd::invoke<int (__stdcall *)(void *),void * &>(hdcDest, &v29);
      }
    }
    LOBYTE(v46) = 1;
    if ( v37 )
    {
      v29 = v37;
      hdcDest[0] = (HDC)DeleteObject;
      wistd::invoke<int (__stdcall *)(void *),void * &>(hdcDest, &v29);
    }
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v36);
  v46 = 8;
  if ( v35 )
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v35 + 8))(*(_DWORD *)(*(_DWORD *)v35 + 8), v35);
  return v5;
}
