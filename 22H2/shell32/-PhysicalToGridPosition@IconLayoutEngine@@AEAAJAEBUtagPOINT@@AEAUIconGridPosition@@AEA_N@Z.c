/*
 * XREFs of ?PhysicalToGridPosition@IconLayoutEngine@@AEAAJAEBUtagPOINT@@AEAUIconGridPosition@@AEA_N@Z @ 0x18006031C
 * Callers:
 *     ?RefreshDataModel@IconLayoutEngine@@QEAAJ_N@Z @ 0x18005FA70 (-RefreshDataModel@IconLayoutEngine@@QEAAJ_N@Z.c)
 *     ?CheckIconPositionsAndUpdateSpotlightPositions@IconLayoutEngine@@QEAAJXZ @ 0x18014FBD4 (-CheckIconPositionsAndUpdateSpotlightPositions@IconLayoutEngine@@QEAAJXZ.c)
 *     ?UpdateSpotlightIconPosition@IconLayoutEngine@@AEAAJPEAUIconGridItem@@_K@Z @ 0x180150954 (-UpdateSpotlightIconPosition@IconLayoutEngine@@AEAAJPEAUIconGridItem@@_K@Z.c)
 *     ?LogIconMove@IconLayoutEngine@@QEAAJ_KAEBUtagPOINT@@1PEAVDesktopIconMoves@DesktopIconLayoutTelemetry@@@Z @ 0x1805A4EF0 (-LogIconMove@IconLayoutEngine@@QEAAJ_KAEBUtagPOINT@@1PEAVDesktopIconMoves@DesktopIconLayoutTelem.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180060F50 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?MapPositionToNearestWorkArea@@YA_KPEBUtagLVWORKAREAWITHDPI@@_KAEBUtagPOINT@@AEA_N@Z @ 0x1800611D0 (-MapPositionToNearestWorkArea@@YA_KPEBUtagLVWORKAREAWITHDPI@@_KAEBUtagPOINT@@AEA_N@Z.c)
 *     ?WorkAreasToLVWorkAreaWithDPI@@YAJPEBUWorkAreaWithDPI@@_KPEAPEAUtagLVWORKAREAWITHDPI@@@Z @ 0x1800613B0 (-WorkAreasToLVWorkAreaWithDPI@@YAJPEBUWorkAreaWithDPI@@_KPEAPEAUtagLVWORKAREAWITHDPI@@@Z.c)
 *     ?PhysicalToGridPositionOnWorkArea@IconLayoutEngine@@AEAA?AUIconGridPosition@@AEBUWorkAreaWithDPI@@_KAEBUtagPOINT@@@Z @ 0x180061544 (-PhysicalToGridPositionOnWorkArea@IconLayoutEngine@@AEAA-AUIconGridPosition@@AEBUWorkAreaWithDPI.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 */

__int64 __fastcall IconLayoutEngine::PhysicalToGridPosition(
        IconLayoutEngine *this,
        const struct tagPOINT *a2,
        struct IconGridPosition *a3,
        bool *a4)
{
  unsigned __int64 v8; // rdx
  const struct WorkAreaWithDPI *v9; // rcx
  int v10; // ebx
  void *v11; // rcx
  unsigned __int64 v12; // rax
  __int64 v13; // rax
  void *v14; // rcx
  int v16; // [rsp+20h] [rbp-48h]
  void **p_lpMem; // [rsp+30h] [rbp-38h] BYREF
  struct tagLVWORKAREAWITHDPI *v18; // [rsp+38h] [rbp-30h] BYREF
  char v19; // [rsp+40h] [rbp-28h]
  void *lpMem; // [rsp+48h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+30h]

  *a4 = 0;
  lpMem = 0LL;
  *(_QWORD *)a3 = 0LL;
  *((_DWORD *)a3 + 2) = 0;
  if ( *((_DWORD *)this + 44) && *((_DWORD *)this + 45) )
  {
    lpMem = 0LL;
    v8 = *((_QWORD *)this + 1);
    v9 = *(const struct WorkAreaWithDPI **)this;
    v18 = 0LL;
    p_lpMem = &lpMem;
    v19 = 1;
    v10 = WorkAreasToLVWorkAreaWithDPI(v9, v8, &v18);
    if ( v19 )
    {
      v11 = *p_lpMem;
      *p_lpMem = v18;
      if ( v11 )
        CZeroInitNew::operator delete(v11);
    }
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3C4,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
        (const char *)(unsigned int)v10,
        v16);
    }
    else
    {
      v12 = MapPositionToNearestWorkArea((const struct tagLVWORKAREAWITHDPI *)lpMem, *((_QWORD *)this + 1), a2, a4);
      v13 = IconLayoutEngine::PhysicalToGridPositionOnWorkArea(this, &p_lpMem, *(_QWORD *)this + 24 * v12, v12, a2);
      v10 = 0;
      *(_QWORD *)a3 = *(_QWORD *)v13;
      *((_DWORD *)a3 + 2) = *(_DWORD *)(v13 + 8);
    }
    v14 = lpMem;
    lpMem = 0LL;
    if ( v14 )
      CZeroInitNew::operator delete(v14);
  }
  else
  {
    v10 = -2147019873;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3C1,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)0x8007139FLL,
      v16);
  }
  return (unsigned int)v10;
}
