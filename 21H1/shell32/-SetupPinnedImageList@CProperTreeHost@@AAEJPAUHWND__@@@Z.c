/*
 * XREFs of ?SetupPinnedImageList@CProperTreeHost@@AAEJPAUHWND__@@@Z @ 0x698C0F24
 * Callers:
 *     ?CreateHWNDInternal@CProperTreeHost@@AAEJPAUHWND__@@@Z @ 0x698C1171 (-CreateHWNDInternal@CProperTreeHost@@AAEJPAUHWND__@@@Z.c)
 *     ?OnDPIChanged@CProperTreeHost@@UAGJXZ @ 0x69BF5700 (-OnDPIChanged@CProperTreeHost@@UAGJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?SHLogicalToPhysicalDPIMetric@@YGXPAUHWND__@@HPAH@Z @ 0x698BE13D (-SHLogicalToPhysicalDPIMetric@@YGXPAUHWND__@@HPAH@Z.c)
 *     ?close_reset@?$resource_policy@PAUHICON__@@P6GHPAU1@@Z$1?DestroyIcon@@YGH0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@SGXPAUHICON__@@@Z @ 0x698C112B (-close_reset@-$resource_policy@PAUHICON__@@P6GHPAU1@@Z$1-DestroyIcon@@YGH0@ZU-$integral_constant.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     _ImageList_ReplaceIcon@12 @ 0x699552AB (_ImageList_ReplaceIcon@12.c)
 *     _ImageList_Create@20 @ 0x699552F4 (_ImageList_Create@20.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __thiscall CProperTreeHost::SetupPinnedImageList(CProperTreeHost *this, HWND a2)
{
  int v2; // ebx
  int v3; // ebx
  HMODULE Library; // esi
  HICON ImageW; // edi
  int v6; // eax
  HICON v7; // edi
  int v8; // eax
  CProperTreeHost *v9; // ecx
  int **v10; // ebx
  int v12; // [esp+0h] [ebp-4Ch]
  unsigned int v13; // [esp+0h] [ebp-4Ch]
  int *v14; // [esp+4h] [ebp-48h]
  const char *v15; // [esp+4h] [ebp-48h]
  int v16; // [esp+8h] [ebp-44h]
  BOOL (__stdcall *v17)(HIMAGELIST); // [esp+10h] [ebp-3Ch] BYREF
  BOOL (__stdcall *v18)(HMODULE); // [esp+14h] [ebp-38h] BYREF
  BOOL (__stdcall *v19)(HICON); // [esp+18h] [ebp-34h] BYREF
  int cy; // [esp+1Ch] [ebp-30h] BYREF
  HIMAGELIST v21; // [esp+20h] [ebp-2Ch] BYREF
  HMODULE v22; // [esp+24h] [ebp-28h] BYREF
  CProperTreeHost *v23; // [esp+28h] [ebp-24h] BYREF
  HMODULE v24; // [esp+2Ch] [ebp-20h]
  void *v25; // [esp+30h] [ebp-1Ch] BYREF
  HICON v26; // [esp+34h] [ebp-18h]
  HIMAGELIST himl; // [esp+38h] [ebp-14h]
  int v28; // [esp+48h] [ebp-4h]

  v23 = this;
  SHLogicalToPhysicalDPIMetric(49, a2, (HWND)&cy, v12, v14);
  v2 = cy;
  himl = ImageList_Create(cy, cy, 0x21u, 2, 2);
  v28 = 0;
  if ( himl )
  {
    Library = LoadLibraryExW(L"imageres.dll", 0, 2u);
    v24 = Library;
    ImageW = (HICON)LoadImageW(Library, (LPCWSTR)0x13EC, 1u, v2, v2, 0);
    v26 = ImageW;
    LOBYTE(v28) = 2;
    if ( ImageList_ReplaceIcon(himl, -1, ImageW) == -1 )
      goto LABEL_8;
    v6 = ImageList_ReplaceIcon(himl, -1, ImageW);
    *((_DWORD *)v23 + 87) = v6;
    if ( v6 == -1 )
      goto LABEL_8;
    v7 = (HICON)LoadImageW(Library, (LPCWSTR)0x13ED, 1u, v2, v2, 0);
    if ( v26 )
      wil::details::resource_policy<HICON__ *,int (__stdcall *)(HICON__ *),&int DestroyIcon(HICON__ *),wistd::integral_constant<unsigned int,0>,HICON__ *,HICON__ *,0,std::nullptr_t>::close_reset();
    v26 = v7;
    v8 = ImageList_ReplaceIcon(himl, -1, v7);
    v9 = v23;
    *((_DWORD *)v23 + 86) = v8;
    if ( v8 == -1 )
    {
LABEL_8:
      v3 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\propertreehost.cpp",
        (void *)0x8007000E,
        v13,
        v15,
        v16);
      Library = v24;
      v7 = v26;
    }
    else
    {
      v25 = 0;
      LOBYTE(v28) = 3;
      v10 = (int **)*((_DWORD *)v9 + 64);
      cy = **v10;
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(&v25);
      v3 = ((int (__thiscall *)(int, int **, GUID *, void **))cy)(
             cy,
             v10,
             &_GUID_eeff4416_c8aa_4bb6_b4fe_ae3893eef181,
             &v25);
      if ( v3 >= 0
        && (v3 = (*(int (__thiscall **)(_DWORD, void *, HIMAGELIST))(*(_DWORD *)v25 + 24))(
                   *(_DWORD *)(*(_DWORD *)v25 + 24),
                   v25,
                   himl),
            v3 >= 0) )
      {
        himl = 0;
        v3 = 0;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"shell\\shell32\\propertreehost.cpp",
          (void *)v3,
          v13,
          v15,
          v16);
        Library = v24;
        v7 = v26;
      }
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(&v25);
    }
    LOBYTE(v28) = 1;
    if ( v7 )
    {
      v23 = (CProperTreeHost *)v7;
      v19 = DestroyIcon;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v19, &v23);
    }
    LOBYTE(v28) = 0;
    if ( Library )
    {
      v22 = Library;
      v18 = FreeLibrary;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v18, &v22);
    }
  }
  else
  {
    v3 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\propertreehost.cpp",
      (void *)0x8007000E,
      v13,
      v15,
      v16);
  }
  v28 = -1;
  if ( himl )
  {
    v21 = himl;
    v17 = ImageList_Destroy;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v17, &v21);
  }
  return v3;
}
