/*
 * XREFs of ?WorkAreasToGridWorkspaces@IconLayoutEngine@@AEAAJPEBUWorkAreaWithDPI@@_KPEAPEAUGridWorkspace@@@Z @ 0x1800378C0
 * Callers:
 *     ?UpdateIconGridSize@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_NW4GridChangeReason@@PEA_N@Z @ 0x180036EB8 (-UpdateIconGridSize@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry.c)
 *     ?LogGridWorkspaces@IconLayoutEngine@@QEAAJPEAVDesktopIconMoves@DesktopIconLayoutTelemetry@@@Z @ 0x1805A4CBC (-LogGridWorkspaces@IconLayoutEngine@@QEAAJPEAVDesktopIconMoves@DesktopIconLayoutTelemetry@@@Z.c)
 * Callees:
 *     ?WorkAreaToGridWorkspace@IconLayoutEngine@@AEAA?AUGridWorkspace@@AEBUWorkAreaWithDPI@@@Z @ 0x180037998 (-WorkAreaToGridWorkspace@IconLayoutEngine@@AEAA-AUGridWorkspace@@AEBUWorkAreaWithDPI@@@Z.c)
 *     ??$make_unique_nothrow@$$BY0A@UGridWorkspace@@@wil@@YA?AV?$unique_ptr@$$BY0A@UGridWorkspace@@U?$default_delete@$$BY0A@UGridWorkspace@@@wistd@@@wistd@@_K@Z @ 0x180037A9C (--$make_unique_nothrow@$$BY0A@UGridWorkspace@@@wil@@YA-AV-$unique_ptr@$$BY0A@UGridWorkspace@@U-$.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 */

__int64 __fastcall IconLayoutEngine::WorkAreasToGridWorkspaces(
        IconLayoutEngine *this,
        const struct WorkAreaWithDPI *a2,
        __int64 a3,
        struct GridWorkspace **a4)
{
  unsigned int v4; // edi
  __int64 v6; // rsi
  struct GridWorkspace *v9; // rbx
  struct GridWorkspace *v10; // r15
  __int64 v11; // xmm1_8
  __int64 v12; // rax
  int v13; // ecx
  __int128 v15; // [rsp+20h] [rbp-78h] BYREF
  __int64 v16; // [rsp+30h] [rbp-68h]
  char v17[24]; // [rsp+38h] [rbp-60h] BYREF
  struct GridWorkspace *v18; // [rsp+50h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v4 = 0;
  *a4 = 0LL;
  v6 = a3;
  if ( *((_DWORD *)this + 44) && *((_DWORD *)this + 45) )
  {
    wil::make_unique_nothrow<GridWorkspace [0]>(&v18, a3);
    v9 = v18;
    if ( v18 )
    {
      if ( v6 )
      {
        v10 = v18;
        do
        {
          v11 = *((_QWORD *)a2 + 2);
          v15 = *(_OWORD *)a2;
          v16 = v11;
          v12 = IconLayoutEngine::WorkAreaToGridWorkspace(this, v17, &v15);
          a2 = (const struct WorkAreaWithDPI *)((char *)a2 + 24);
          v13 = *(_DWORD *)(v12 + 16);
          *(_OWORD *)v10 = *(_OWORD *)v12;
          *((_DWORD *)v10 + 4) = v13;
          v10 = (struct GridWorkspace *)((char *)v10 + 20);
          --v6;
        }
        while ( v6 );
      }
      *a4 = v9;
    }
    else
    {
      v4 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x321,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
        (const char *)0x8007000ELL,
        v15);
    }
    return v4;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x31E,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)0x8007139FLL,
      v15);
    return 2147947423LL;
  }
}
