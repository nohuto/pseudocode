/*
 * XREFs of ?UpdateIconSpacing@CListViewHost@@AAEJXZ @ 0x6994C402
 * Callers:
 *     ?_SwitchToViewModeAndIconSizeWorker@CListViewHost@@AAEXW4FOLDERVIEWMODE@@0I@Z @ 0x69949396 (-_SwitchToViewModeAndIconSizeWorker@CListViewHost@@AAEXW4FOLDERVIEWMODE@@0I@Z.c)
 *     ?_SetIconSizeInternal@CListViewHost@@AAEXI@Z @ 0x6994B9CD (-_SetIconSizeInternal@CListViewHost@@AAEXI@Z.c)
 *     ?SetWorkAreasWithDPI@CListViewHost@@UAGJPAUWorkAreaWithDPI@@H@Z @ 0x6994D140 (-SetWorkAreasWithDPI@CListViewHost@@UAGJPAUWorkAreaWithDPI@@H@Z.c)
 *     ?_OnFolderFlagsChanged@CListViewHost@@AAEXW4FOLDERFLAGS@@@Z @ 0x69951A29 (-_OnFolderFlagsChanged@CListViewHost@@AAEXW4FOLDERFLAGS@@@Z.c)
 *     ?_OnWinIniChange@CListViewHost@@AAEXIPBG@Z @ 0x6996AFAF (-_OnWinIniChange@CListViewHost@@AAEXIPBG@Z.c)
 *     _lambda_a290ee082e7a877a104070fbdb8476e9_::operator() @ 0x6999AAD1 (_lambda_a290ee082e7a877a104070fbdb8476e9_--operator().c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?GetPhysicalIconSizeAdjustedForDPI@CListViewHost@@AAEIH@Z @ 0x6992C664 (-GetPhysicalIconSizeAdjustedForDPI@CListViewHost@@AAEIH@Z.c)
 *     ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AAE_NXZ @ 0x6992C6D2 (-IsDesktopMultipleWorkAreasAware@CListViewHost@@AAE_NXZ.c)
 *     ?UpdateImagesPerWorkArea@CListViewHost@@AAEJXZ @ 0x6994C69D (-UpdateImagesPerWorkArea@CListViewHost@@AAEJXZ.c)
 *     ?LogicalViewModeFromViewMode@@YG?AW4FOLDERLOGICALVIEWMODE@@W4FOLDERVIEWMODE@@@Z @ 0x6994C6BF (-LogicalViewModeFromViewMode@@YG-AW4FOLDERLOGICALVIEWMODE@@W4FOLDERVIEWMODE@@@Z.c)
 *     ?SHPhysicalToLogicalDPI@@YGXPAUHWND__@@PAH1@Z @ 0x6994C8DF (-SHPhysicalToLogicalDPI@@YGXPAUHWND__@@PAH1@Z.c)
 *     ?SHComputeDPI@@YGXPAUHWND__@@PAH1@Z @ 0x6994C923 (-SHComputeDPI@@YGXPAUHWND__@@PAH1@Z.c)
 *     ?CalculateOptimalSpacingForPrimaryMonitor@@YGXPBUtagLVWORKAREAWITHDPI@@UtagSIZE@@PAU2@@Z @ 0x6994C9F9 (-CalculateOptimalSpacingForPrimaryMonitor@@YGXPBUtagLVWORKAREAWITHDPI@@UtagSIZE@@PAU2@@Z.c)
 *     ?GetWorkAreasWithDPI@CListViewHost@@AAEJPAIPAPAUtagLVWORKAREAWITHDPI@@@Z @ 0x6994DD65 (-GetWorkAreasWithDPI@CListViewHost@@AAEJPAIPAPAUtagLVWORKAREAWITHDPI@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS_align @ 0x699A8268 (__EH_epilog3_GS_align.c)
 *     __EH_prolog3_GS_align @ 0x699A828D (__EH_prolog3_GS_align.c)
 *     ?FindOptimalSpacing@@YGJPBUtagLVWORKAREAWITHDPI@@HUtagSIZE@@PAU2@@Z @ 0x69C01B18 (-FindOptimalSpacing@@YGJPBUtagLVWORKAREAWITHDPI@@HUtagSIZE@@PAU2@@Z.c)
 */

void *__usercall CListViewHost::UpdateIconSpacing@<eax>(CListViewHost *this@<ecx>, HWND a2@<ebx>, int a3@<ebp>)
{
  CListViewHost *v3; // edi
  unsigned int PhysicalIconSizeAdjustedForDPI; // eax
  unsigned int v5; // esi
  int v6; // eax
  bool v7; // zf
  const struct tagLVWORKAREAWITHDPI *v8; // esi
  int SystemMetrics; // esi
  int v10; // ecx
  int v11; // edx
  int WorkAreasWithDPI; // eax
  char v13; // al
  void **v14; // ecx
  void *v15; // edx
  HANDLE ProcessHeap; // eax
  int v17; // eax
  int v18; // esi
  int v19; // ecx
  int v20; // edx
  int v21; // eax
  void *v22; // eax
  HANDLE v23; // eax
  void *OptimalSpacing; // eax
  void *v25; // esi
  void *v26; // eax
  HANDLE v27; // eax
  void (__thiscall *v29)(_DWORD, _DWORD, _DWORD, int, _DWORD, _DWORD); // ecx
  void *updated; // eax
  struct tagSIZE v31; // [esp-Ch] [ebp-68h]
  void *v32; // [esp-Ch] [ebp-68h]
  void *v33; // [esp-Ch] [ebp-68h]
  void *v34; // [esp-Ch] [ebp-68h]
  int *v35; // [esp-8h] [ebp-64h]
  struct tagSIZE *v36; // [esp-4h] [ebp-60h]
  char *v37; // [esp-4h] [ebp-60h]
  int v38; // [esp+0h] [ebp-5Ch]

  v3 = this;
  *(_DWORD *)(a3 - 60) = this;
  if ( LogicalViewModeFromViewMode((enum FOLDERVIEWMODE)v31.cy) == FLVM_ICONS )
  {
    *(_DWORD *)(a3 - 76) = 96;
    PhysicalIconSizeAdjustedForDPI = CListViewHost::GetPhysicalIconSizeAdjustedForDPI(v3, a2, 96);
    *(_DWORD *)(a3 - 48) = 0;
    v5 = PhysicalIconSizeAdjustedForDPI;
    *(_DWORD *)(a3 - 44) = 0;
    *(_DWORD *)(a3 - 80) = PhysicalIconSizeAdjustedForDPI;
    v6 = MulDiv(9, PhysicalIconSizeAdjustedForDPI - 16, 240);
    v7 = (*((_DWORD *)v3 + 153) & 0x20000) == 0;
    v8 = (const struct tagLVWORKAREAWITHDPI *)(v5 + 6 + v6);
    *(_DWORD *)(a3 - 40) = v8;
    *(_DWORD *)(a3 - 36) = v8;
    *(_DWORD *)(a3 - 32) = v8;
    if ( v7 )
    {
      *(_DWORD *)(a3 - 32) = GetSystemMetrics(38);
      SystemMetrics = GetSystemMetrics(39);
      *(_DWORD *)(a3 - 52) = SystemMetrics - GetSystemMetrics(12);
      SHPhysicalToLogicalDPI((HWND)(a3 - 52), (int *)v31.cy, &v36->cx);
      v8 = *(const struct tagLVWORKAREAWITHDPI **)(a3 - 32);
      v10 = *(_DWORD *)(a3 - 40);
      if ( v10 > (int)v8 )
        v8 = *(const struct tagLVWORKAREAWITHDPI **)(a3 - 36);
      else
        *(_DWORD *)(a3 - 36) = v8;
      *(_DWORD *)(a3 - 32) = v10 + *(_DWORD *)(a3 - 52);
    }
    if ( CListViewHost::IsDesktopMultipleWorkAreasAware(v3) )
    {
      *(_DWORD *)(a3 - 56) = 0;
      *(_DWORD *)(a3 - 24) = 0;
      *(_DWORD *)(a3 - 4) = 0;
      *(_DWORD *)(a3 - 72) = a3 - 24;
      *(_DWORD *)(a3 - 68) = 0;
      *(_BYTE *)(a3 - 64) = 1;
      *(_BYTE *)(a3 - 4) = 1;
      WorkAreasWithDPI = CListViewHost::GetWorkAreasWithDPI(
                           v3,
                           (unsigned int *)(a3 - 56),
                           (struct tagLVWORKAREAWITHDPI **)(a3 - 68));
      *(_BYTE *)(a3 - 4) = 0;
      v13 = WorkAreasWithDPI >= 0;
      v7 = *(_BYTE *)(a3 - 64) == 0;
      *(_BYTE *)(a3 - 25) = v13;
      if ( !v7 )
      {
        v14 = *(void ***)(a3 - 72);
        v15 = *v14;
        *v14 = *(void **)(a3 - 68);
        if ( v15 )
        {
          v32 = v15;
          ProcessHeap = GetProcessHeap();
          HeapFree(ProcessHeap, 0, v32);
        }
        v13 = *(_BYTE *)(a3 - 25);
      }
      if ( v13 )
      {
        v31.cx = *(_DWORD *)(a3 - 32);
        *(_DWORD *)(a3 - 48) = 0;
        *(_DWORD *)(a3 - 44) = 0;
        if ( *(_DWORD *)(a3 - 56) == 1 )
        {
          CalculateOptimalSpacingForPrimaryMonitor(v8, v31, v36);
        }
        else
        {
          OptimalSpacing = (void *)FindOptimalSpacing((const struct tagLVWORKAREAWITHDPI *)(a3 - 48), (int)v8, v31, v36);
          v25 = OptimalSpacing;
          if ( (int)OptimalSpacing < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              (wil::details::in1diag3 *)"shell\\shell32\\listviewhost.cpp",
              OptimalSpacing,
              (unsigned int)v35,
              v37,
              v38);
            v26 = *(void **)(a3 - 24);
            *(_DWORD *)(a3 - 24) = 0;
            if ( v26 )
            {
              v34 = v26;
              v27 = GetProcessHeap();
              HeapFree(v27, 0, v34);
            }
            return v25;
          }
        }
        v17 = *(_DWORD *)(a3 - 44);
        v18 = *(_DWORD *)(a3 - 48);
        *(_DWORD *)(a3 - 36) = v18;
        *(_DWORD *)(a3 - 32) = v17;
        SHComputeDPI(0, v35, (int *)v37);
        (*(void (__thiscall **)(_DWORD, _DWORD, int, int, _DWORD, _DWORD))(**(_DWORD **)(*(_DWORD *)(a3 - 60) + 512)
                                                                         + 160))(
          *(_DWORD *)(**(_DWORD **)(*(_DWORD *)(a3 - 60) + 512) + 160),
          *(_DWORD *)(*(_DWORD *)(a3 - 60) + 512),
          *(_DWORD *)(a3 - 40) * v18 / *(_DWORD *)(a3 - 76),
          *(_DWORD *)(a3 - 40) * *(_DWORD *)(a3 - 32) / *(_DWORD *)(a3 - 76),
          0,
          0);
        v3 = *(CListViewHost **)(a3 - 60);
      }
      v19 = *((_DWORD *)v3 + 126);
      v20 = *(_DWORD *)(a3 - 36);
      *((_DWORD *)v3 + 52) = *((_DWORD *)v3 + 50);
      *((_DWORD *)v3 + 53) = *((_DWORD *)v3 + 51);
      v21 = *(_DWORD *)(a3 - 32);
      *(_DWORD *)(a3 - 4) = -1;
      *((_DWORD *)v3 + 51) = v21;
      *((_DWORD *)v3 + 55) = *(_DWORD *)(a3 - 80);
      v22 = *(void **)(a3 - 24);
      *(_DWORD *)(a3 - 24) = 0;
      *((_DWORD *)v3 + 50) = v20;
      *((_DWORD *)v3 + 54) = v19;
      if ( v22 )
      {
        v33 = v22;
        v23 = GetProcessHeap();
        HeapFree(v23, 0, v33);
      }
    }
    else
    {
      v29 = *(void (__thiscall **)(_DWORD, _DWORD, _DWORD, int, _DWORD, _DWORD))(**((_DWORD **)v3 + 128) + 160);
      v29(v29, *((_DWORD *)v3 + 128), *(_DWORD *)(a3 - 36), v11, 0, 0);
    }
  }
  updated = (void *)CListViewHost::UpdateImagesPerWorkArea(v3);
  v25 = updated;
  if ( (int)updated < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\listviewhost.cpp",
      updated,
      v31.cy,
      (const char *)v36,
      v38);
    return v25;
  }
  return 0;
}
