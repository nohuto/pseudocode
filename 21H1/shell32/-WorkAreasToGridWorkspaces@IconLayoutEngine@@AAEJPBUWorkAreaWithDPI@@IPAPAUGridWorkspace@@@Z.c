/*
 * XREFs of ?WorkAreasToGridWorkspaces@IconLayoutEngine@@AAEJPBUWorkAreaWithDPI@@IPAPAUGridWorkspace@@@Z @ 0x69950D8A
 * Callers:
 *     ?UpdateIconGridSize@IconLayoutEngine@@QAEJPAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_NW4GridChangeReason@@PA_N@Z @ 0x6994C06A (-UpdateIconGridSize@IconLayoutEngine@@QAEJPAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@.c)
 *     ?LogGridWorkspaces@IconLayoutEngine@@QAEJPAVDesktopIconMoves@DesktopIconLayoutTelemetry@@@Z @ 0x69D0C1A9 (-LogGridWorkspaces@IconLayoutEngine@@QAEJPAVDesktopIconMoves@DesktopIconLayoutTelemetry@@@Z.c)
 * Callees:
 *     ??$make_unique_nothrow@$$BY0A@UGridWorkspace@@@wil@@YG?AV?$unique_ptr@$$BY0A@UGridWorkspace@@U?$default_delete@$$BY0A@UGridWorkspace@@@wistd@@@wistd@@I@Z @ 0x6994DEB5 (--$make_unique_nothrow@$$BY0A@UGridWorkspace@@@wil@@YG-AV-$unique_ptr@$$BY0A@UGridWorkspace@@U-$.c)
 *     ?WorkAreaToGridWorkspace@IconLayoutEngine@@AAE?AUGridWorkspace@@ABUWorkAreaWithDPI@@@Z @ 0x69950E74 (-WorkAreaToGridWorkspace@IconLayoutEngine@@AAE-AUGridWorkspace@@ABUWorkAreaWithDPI@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall IconLayoutEngine::WorkAreasToGridWorkspaces(
        IconLayoutEngine *this,
        const struct WorkAreaWithDPI *a2,
        unsigned int a3,
        struct GridWorkspace **a4)
{
  int v4; // esi
  struct GridWorkspace *v5; // eax
  bool v6; // zf
  unsigned int v8; // [esp+0h] [ebp-68h]
  const char *v9; // [esp+4h] [ebp-64h]
  int v10; // [esp+8h] [ebp-60h]
  struct GridWorkspace *v11; // [esp+Ch] [ebp-5Ch]
  _BYTE v13[20]; // [esp+18h] [ebp-50h] BYREF
  _BYTE v14[24]; // [esp+34h] [ebp-34h] BYREF
  char v15[20]; // [esp+4Ch] [ebp-1Ch] BYREF
  struct GridWorkspace *v16; // [esp+60h] [ebp-8h] BYREF

  v4 = 0;
  *a4 = 0;
  if ( !*((_DWORD *)this + 22) || !*((_DWORD *)this + 23) )
  {
    v4 = -2147019873;
    goto LABEL_11;
  }
  wil::make_unique_nothrow<GridWorkspace [0]>(&v16, a3);
  v5 = v16;
  if ( !v16 )
  {
    v4 = -2147024882;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (void *)v4,
      v8,
      v9,
      v10);
    return v4;
  }
  if ( a3 )
  {
    v11 = v16;
    do
    {
      qmemcpy(v14, a2, sizeof(v14));
      a2 = (const struct WorkAreaWithDPI *)((char *)a2 + 24);
      qmemcpy(v13, (const void *)IconLayoutEngine::WorkAreaToGridWorkspace(this, v15, v14), sizeof(v13));
      v6 = a3-- == 1;
      qmemcpy(v11, v13, 0x14u);
      v11 = (struct GridWorkspace *)((char *)v11 + 20);
    }
    while ( !v6 );
    v5 = v16;
    v4 = 0;
  }
  *a4 = v5;
  return v4;
}
