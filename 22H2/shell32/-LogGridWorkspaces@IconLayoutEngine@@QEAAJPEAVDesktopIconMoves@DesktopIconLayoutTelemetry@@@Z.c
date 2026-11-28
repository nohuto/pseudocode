/*
 * XREFs of ?LogGridWorkspaces@IconLayoutEngine@@QEAAJPEAVDesktopIconMoves@DesktopIconLayoutTelemetry@@@Z @ 0x1805A4CBC
 * Callers:
 *     ?PositionSelectedItemsFromMove@CListViewHost@@UEAAJAEBUtagPOINT@@00_N@Z @ 0x18044EE30 (-PositionSelectedItemsFromMove@CListViewHost@@UEAAJAEBUtagPOINT@@00_N@Z.c)
 * Callees:
 *     ?WorkAreasToGridWorkspaces@IconLayoutEngine@@AEAAJPEBUWorkAreaWithDPI@@_KPEAPEAUGridWorkspace@@@Z @ 0x1800378C0 (-WorkAreasToGridWorkspaces@IconLayoutEngine@@AEAAJPEBUWorkAreaWithDPI@@_KPEAPEAUGridWorkspace@@@.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180060F50 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetSetIconFlags@IconLayoutEngine@@AEAA?BW4SetIconFlags@@_N@Z @ 0x1800D2C30 (-GetSetIconFlags@IconLayoutEngine@@AEAA-BW4SetIconFlags@@_N@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?LogGridWorkspace@DesktopIconMoves@DesktopIconLayoutTelemetry@@QEAAXPEBUWorkAreaWithDPI@@PEBUGridWorkspace@@HUtagPOINT@@IIW4SetIconFlags@@@Z @ 0x1805A4B58 (-LogGridWorkspace@DesktopIconMoves@DesktopIconLayoutTelemetry@@QEAAXPEBUWorkAreaWithDPI@@PEBUGri.c)
 */

__int64 __fastcall IconLayoutEngine::LogGridWorkspaces(
        IconLayoutEngine *this,
        struct DesktopIconLayoutTelemetry::DesktopIconMoves *a2)
{
  __int64 v2; // r8
  const struct WorkAreaWithDPI *v4; // rdx
  int v6; // ebx
  void *v7; // rdx
  unsigned int SetIconFlags; // eax
  void *v9; // rcx
  struct GridWorkspace *v11; // [rsp+48h] [rbp-28h] BYREF
  char v12; // [rsp+50h] [rbp-20h]
  void *lpMem; // [rsp+58h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  v2 = *((_QWORD *)this + 1);
  lpMem = 0LL;
  v11 = 0LL;
  v4 = *(const struct WorkAreaWithDPI **)this;
  v12 = 1;
  v6 = IconLayoutEngine::WorkAreasToGridWorkspaces(this, v4, v2, &v11);
  if ( v12 )
  {
    v7 = lpMem;
    lpMem = v11;
    if ( v7 )
      CZeroInitNew::operator delete(v7);
  }
  if ( v6 >= 0 )
  {
    SetIconFlags = IconLayoutEngine::GetSetIconFlags((__int64)this, 0);
    DesktopIconLayoutTelemetry::DesktopIconMoves::LogGridWorkspace(
      (__int64)a2,
      *(_QWORD *)this,
      (__int64)lpMem,
      *((_DWORD *)this + 2),
      *((_QWORD *)this + 22),
      *((_DWORD *)this + 48),
      *((_DWORD *)this + 49),
      SetIconFlags);
    v6 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3DD,
      (__int64)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)(unsigned int)v6);
  }
  v9 = lpMem;
  lpMem = 0LL;
  if ( v9 )
    CZeroInitNew::operator delete(v9);
  return (unsigned int)v6;
}
