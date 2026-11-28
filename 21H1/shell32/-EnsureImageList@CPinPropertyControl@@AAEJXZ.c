/*
 * XREFs of ?EnsureImageList@CPinPropertyControl@@AAEJXZ @ 0x69BB122F
 * Callers:
 *     ?v_DrawContent@CPinPropertyControl@@EAEJPAUHDC__@@PAUtagRECT@@HH@Z @ 0x69BB14B0 (-v_DrawContent@CPinPropertyControl@@EAEJPAUHDC__@@PAUtagRECT@@HH@Z.c)
 * Callees:
 *     ?SHLogicalToPhysicalDPIMetric@@YGXPAUHWND__@@HPAH@Z @ 0x698BE13D (-SHLogicalToPhysicalDPIMetric@@YGXPAUHWND__@@HPAH@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     _ImageList_Destroy@4 @ 0x69955220 (_ImageList_Destroy@4.c)
 *     _ImageList_ReplaceIcon@12 @ 0x699552AB (_ImageList_ReplaceIcon@12.c)
 *     _ImageList_Create@20 @ 0x699552F4 (_ImageList_Create@20.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x69A1E2A7 (-Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ?ImageList_GetMirrored@@YGJPAU_IMAGELIST@@PAPAUIImageList@@@Z @ 0x69A5E4D0 (-ImageList_GetMirrored@@YGJPAU_IMAGELIST@@PAPAUIImageList@@@Z.c)
 */

int __thiscall CPinPropertyControl::EnsureImageList(CPinPropertyControl *this)
{
  int v2; // edi
  HIMAGELIST v3; // eax
  int v4; // ecx
  DWORD LastError; // esi
  int Mirrored; // ebx
  struct _IMAGELIST *v8; // esi
  HMODULE Library; // eax
  HICON ImageW; // edi
  int v11; // [esp+0h] [ebp-60h]
  void *v12; // [esp+0h] [ebp-60h]
  int *v13; // [esp+4h] [ebp-5Ch]
  const char *v14; // [esp+4h] [ebp-5Ch]
  const char *v15; // [esp+8h] [ebp-58h]
  BOOL (__stdcall *v16)(HIMAGELIST); // [esp+10h] [ebp-50h] BYREF
  BOOL (__stdcall *v17)(HMODULE); // [esp+14h] [ebp-4Ch] BYREF
  BOOL (__stdcall *v18)(HICON); // [esp+18h] [ebp-48h] BYREF
  BOOL (__stdcall *v19)(HIMAGELIST); // [esp+1Ch] [ebp-44h] BYREF
  BOOL (__stdcall *v20)(HMODULE); // [esp+20h] [ebp-40h] BYREF
  BOOL (__stdcall *v21)(HICON); // [esp+24h] [ebp-3Ch] BYREF
  int cy; // [esp+28h] [ebp-38h] BYREF
  struct _IMAGELIST *v23; // [esp+2Ch] [ebp-34h] BYREF
  struct _IMAGELIST *v24; // [esp+30h] [ebp-30h] BYREF
  HICON v25; // [esp+34h] [ebp-2Ch] BYREF
  struct _IMAGELIST *v26; // [esp+38h] [ebp-28h] BYREF
  struct _IMAGELIST *v27; // [esp+3Ch] [ebp-24h] BYREF
  HICON v28; // [esp+40h] [ebp-20h] BYREF
  struct _IMAGELIST *v29; // [esp+44h] [ebp-1Ch]
  HICON v30; // [esp+48h] [ebp-18h]
  struct _IMAGELIST *v31; // [esp+4Ch] [ebp-14h]
  int v32; // [esp+5Ch] [ebp-4h]
  void *retaddr; // [esp+64h] [ebp+4h]

  if ( !*((_DWORD *)this + 52) )
  {
    SHLogicalToPhysicalDPIMetric(49, *((struct HWND__ **)this + 14), (HWND)&cy, v11, v13);
    v2 = cy;
    v3 = ImageList_Create(cy, cy, 0x21u, 1, 1);
    v4 = *((_DWORD *)this + 52);
    v31 = v3;
    cy = v4;
    if ( v4 )
    {
      LastError = GetLastError();
      ImageList_Destroy((HIMAGELIST)cy);
      SetLastError(LastError);
      v3 = v31;
    }
    *((_DWORD *)this + 52) = v3;
    if ( !v3 )
    {
      Mirrored = -2147024882;
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\pincontrol.cpp",
        (void *)0x8007000E,
        (unsigned int)v12,
        v14,
        (int)v15);
      return Mirrored;
    }
    v8 = ImageList_Create(v2, v2, 0x2021u, 1, 1);
    v29 = v8;
    v32 = 0;
    if ( !v8 )
    {
      Mirrored = -2147024882;
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\pincontrol.cpp",
        (void *)0x8007000E,
        (unsigned int)v12,
        v14,
        (int)v15);
LABEL_19:
      v32 = -1;
      if ( v29 )
      {
        v26 = v29;
        v19 = ImageList_Destroy;
        wistd::invoke<int (__stdcall *)(void *),void * &>(&v19, &v26);
      }
      return Mirrored;
    }
    Library = LoadLibraryExW(L"imageres.dll", 0, 2u);
    v31 = (struct _IMAGELIST *)Library;
    if ( !Library )
    {
      Mirrored = wil::details::in1diag3::Return_GetLastError(
                   retaddr,
                   (wil::details::in1diag3 *)"shell\\shell32\\pincontrol.cpp",
                   v12,
                   (unsigned int)v14,
                   v15);
LABEL_17:
      LOBYTE(v32) = 0;
      if ( v31 )
      {
        v27 = v31;
        v20 = FreeLibrary;
        wistd::invoke<int (__stdcall *)(void *),void * &>(&v20, &v27);
      }
      goto LABEL_19;
    }
    ImageW = (HICON)LoadImageW(Library, (LPCWSTR)0x13EC, 1u, v2, v2, 0);
    v30 = ImageW;
    LOBYTE(v32) = 2;
    if ( ImageList_ReplaceIcon(*((HIMAGELIST *)this + 52), -1, ImageW) == -1
      || ImageList_ReplaceIcon(v8, -1, ImageW) == -1 )
    {
      Mirrored = -2147024882;
      goto LABEL_15;
    }
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)this + 53);
    Mirrored = ImageList_GetMirrored(v8, (_DWORD *)this + 53);
    if ( Mirrored < 0 )
    {
LABEL_15:
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\pincontrol.cpp",
        (void *)Mirrored,
        (unsigned int)v12,
        v14,
        (int)v15);
      LOBYTE(v32) = 1;
      if ( v30 )
      {
        v28 = v30;
        v21 = DestroyIcon;
        wistd::invoke<int (__stdcall *)(void *),void * &>(&v21, &v28);
      }
      goto LABEL_17;
    }
    LOBYTE(v32) = 1;
    if ( ImageW )
    {
      v25 = ImageW;
      v18 = DestroyIcon;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v18, &v25);
    }
    LOBYTE(v32) = 0;
    v24 = v31;
    v17 = FreeLibrary;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v17, &v24);
    v32 = -1;
    v23 = v8;
    v16 = ImageList_Destroy;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v16, &v23);
  }
  return 0;
}
