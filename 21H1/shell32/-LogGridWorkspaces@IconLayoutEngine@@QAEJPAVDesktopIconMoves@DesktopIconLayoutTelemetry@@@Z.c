/*
 * XREFs of ?LogGridWorkspaces@IconLayoutEngine@@QAEJPAVDesktopIconMoves@DesktopIconLayoutTelemetry@@@Z @ 0x69D0C1A9
 * Callers:
 *     ?PositionSelectedItemsFromMove@CListViewHost@@UAGJABUtagPOINT@@00_N@Z @ 0x69C03060 (-PositionSelectedItemsFromMove@CListViewHost@@UAGJABUtagPOINT@@00_N@Z.c)
 * Callees:
 *     ?GetSetIconFlags@IconLayoutEngine@@AAE?BW4SetIconFlags@@_N@Z @ 0x6994E23F (-GetSetIconFlags@IconLayoutEngine@@AAE-BW4SetIconFlags@@_N@Z.c)
 *     ?WorkAreasToGridWorkspaces@IconLayoutEngine@@AAEJPBUWorkAreaWithDPI@@IPAPAUGridWorkspace@@@Z @ 0x69950D8A (-WorkAreasToGridWorkspaces@IconLayoutEngine@@AAEJPBUWorkAreaWithDPI@@IPAPAUGridWorkspace@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?LogGridWorkspace@DesktopIconMoves@DesktopIconLayoutTelemetry@@QAEXPBUWorkAreaWithDPI@@PBUGridWorkspace@@HUtagPOINT@@IIW4SetIconFlags@@@Z @ 0x69D0C099 (-LogGridWorkspace@DesktopIconMoves@DesktopIconLayoutTelemetry@@QAEXPBUWorkAreaWithDPI@@PBUGridWo.c)
 */

void *__thiscall IconLayoutEngine::LogGridWorkspaces(
        IconLayoutEngine *this,
        struct DesktopIconLayoutTelemetry::DesktopIconMoves *a2)
{
  void *v3; // esi
  LPVOID v4; // edx
  HANDLE ProcessHeap; // eax
  unsigned int SetIconFlags; // eax
  LPVOID v7; // eax
  HANDLE v8; // eax
  void *v10; // [esp-4h] [ebp-24h]
  void *v11; // [esp-4h] [ebp-24h]
  unsigned int v12; // [esp+0h] [ebp-20h]
  const char *v13; // [esp+4h] [ebp-1Ch]
  struct GridWorkspace *v14; // [esp+10h] [ebp-10h] BYREF
  char v15; // [esp+14h] [ebp-Ch]
  LPVOID lpMem; // [esp+18h] [ebp-8h]

  lpMem = 0;
  v14 = 0;
  v15 = 1;
  v3 = (void *)IconLayoutEngine::WorkAreasToGridWorkspaces(
                 this,
                 *(const struct WorkAreaWithDPI **)this,
                 *((_DWORD *)this + 1),
                 &v14);
  if ( v15 )
  {
    v4 = lpMem;
    lpMem = v14;
    if ( v4 )
    {
      v10 = v4;
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v10);
    }
  }
  if ( (int)v3 >= 0 )
  {
    SetIconFlags = IconLayoutEngine::GetSetIconFlags(this, 0);
    DesktopIconLayoutTelemetry::DesktopIconMoves::LogGridWorkspace(
      a2,
      *(_DWORD *)this,
      (int)lpMem,
      *((_DWORD *)this + 1),
      *((_DWORD *)this + 26),
      *((_DWORD *)this + 27),
      SetIconFlags,
      *((_DWORD *)this + 22),
      *((_DWORD *)this + 23));
    v3 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      v3,
      v12,
      v13,
      (int)a2);
  }
  v7 = lpMem;
  lpMem = 0;
  if ( v7 )
  {
    v11 = v7;
    v8 = GetProcessHeap();
    HeapFree(v8, 0, v11);
  }
  return v3;
}
