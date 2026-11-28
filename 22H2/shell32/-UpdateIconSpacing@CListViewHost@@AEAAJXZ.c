/*
 * XREFs of ?UpdateIconSpacing@CListViewHost@@AEAAJXZ @ 0x180033AEC
 * Callers:
 *     ?_SwitchToViewModeAndIconSizeWorker@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@0I@Z @ 0x180032B18 (-_SwitchToViewModeAndIconSizeWorker@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@0I@Z.c)
 *     ?_SetIconSizeInternal@CListViewHost@@AEAAXI@Z @ 0x180032FC4 (-_SetIconSizeInternal@CListViewHost@@AEAAXI@Z.c)
 *     ?_OnFolderFlagsChanged@CListViewHost@@AEAAXW4FOLDERFLAGS@@@Z @ 0x18003FCD8 (-_OnFolderFlagsChanged@CListViewHost@@AEAAXW4FOLDERFLAGS@@@Z.c)
 *     ?SetWorkAreasWithDPI@CListViewHost@@UEAAJPEAUWorkAreaWithDPI@@H@Z @ 0x180060B70 (-SetWorkAreasWithDPI@CListViewHost@@UEAAJPEAUWorkAreaWithDPI@@H@Z.c)
 *     ?_OnWinIniChange@CListViewHost@@AEAAX_KPEBG@Z @ 0x1800D5B70 (-_OnWinIniChange@CListViewHost@@AEAAX_KPEBG@Z.c)
 *     _lambda_ca18fd5249823b19e4e46e1061807ea9_::operator() @ 0x1801330BC (_lambda_ca18fd5249823b19e4e46e1061807ea9_--operator().c)
 * Callees:
 *     ?UpdateImagesPerWorkArea@CListViewHost@@AEAAJXZ @ 0x180033DC8 (-UpdateImagesPerWorkArea@CListViewHost@@AEAAJXZ.c)
 *     ?LogicalViewModeFromViewMode@@YA?AW4FOLDERLOGICALVIEWMODE@@W4FOLDERVIEWMODE@@@Z @ 0x180033DF8 (-LogicalViewModeFromViewMode@@YA-AW4FOLDERLOGICALVIEWMODE@@W4FOLDERVIEWMODE@@@Z.c)
 *     ?SHPhysicalToLogicalDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x180034850 (-SHPhysicalToLogicalDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     ?SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x1800348C0 (-SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     ?CalculateOptimalRowSpacing@@YAHHH@Z @ 0x180034B2C (-CalculateOptimalRowSpacing@@YAHHH@Z.c)
 *     ?GetPhysicalIconSizeAdjustedForDPI@CListViewHost@@AEAAIH@Z @ 0x18005CB58 (-GetPhysicalIconSizeAdjustedForDPI@CListViewHost@@AEAAIH@Z.c)
 *     ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ @ 0x18005CBEC (-IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180060F50 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?GetWorkAreasWithDPI@CListViewHost@@AEAAJPEA_KPEAPEAUtagLVWORKAREAWITHDPI@@@Z @ 0x180061264 (-GetWorkAreasWithDPI@CListViewHost@@AEAAJPEA_KPEAPEAUtagLVWORKAREAWITHDPI@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?FindOptimalSpacing@@YAJPEBUtagLVWORKAREAWITHDPI@@HUtagSIZE@@PEAU2@@Z @ 0x18044CCF0 (-FindOptimalSpacing@@YAJPEBUtagLVWORKAREAWITHDPI@@HUtagSIZE@@PEAU2@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CListViewHost::UpdateIconSpacing(CListViewHost *this)
{
  unsigned int PhysicalIconSizeAdjustedForDPI; // r15d
  LONG v3; // r14d
  LONG v4; // esi
  unsigned int v5; // ebx
  int SystemMetrics; // ebx
  CListViewHost *v7; // rcx
  bool v8; // r14
  void *v9; // rdx
  int v10; // r9d
  int v11; // ecx
  LONG cx; // ebx
  LONG cy; // esi
  int v14; // ecx
  void *v15; // rcx
  int updated; // eax
  unsigned int v17; // ebx
  int OptimalSpacing; // eax
  void *v20; // rcx
  int v21; // [rsp+20h] [rbp-50h]
  struct tagSIZE v22; // [rsp+30h] [rbp-40h] BYREF
  struct tagSIZE v23; // [rsp+38h] [rbp-38h]
  unsigned __int64 v24; // [rsp+40h] [rbp-30h] BYREF
  void **p_lpMem; // [rsp+48h] [rbp-28h]
  struct tagLVWORKAREAWITHDPI *v26; // [rsp+50h] [rbp-20h] BYREF
  char v27; // [rsp+58h] [rbp-18h]
  void *lpMem; // [rsp+60h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  if ( LogicalViewModeFromViewMode(*((enum FOLDERVIEWMODE *)this + 259)) == FLVM_ICONS )
  {
    PhysicalIconSizeAdjustedForDPI = CListViewHost::GetPhysicalIconSizeAdjustedForDPI(this, 96);
    v3 = MulDiv(9, PhysicalIconSizeAdjustedForDPI - 16, 240) + PhysicalIconSizeAdjustedForDPI + 6;
    v4 = v3;
    v23.cx = v3;
    v5 = v3;
    v23.cy = v3;
    if ( (*((_DWORD *)this + 258) & 0x20000) == 0 )
    {
      LODWORD(lpMem) = GetSystemMetrics(38);
      SystemMetrics = GetSystemMetrics(39);
      v22.cx = SystemMetrics - GetSystemMetrics(12);
      SHPhysicalToLogicalDPI(0LL, (int *)&lpMem, (int *)&v22);
      if ( v3 <= (int)lpMem )
        v4 = (int)lpMem;
      v23.cx = v4;
      v5 = v3 + v22.cx;
      v23.cy = v3 + v22.cx;
    }
    if ( CListViewHost::IsDesktopMultipleWorkAreasAware(this) )
    {
      v24 = 0LL;
      lpMem = 0LL;
      p_lpMem = &lpMem;
      v26 = 0LL;
      v27 = 1;
      v8 = (int)CListViewHost::GetWorkAreasWithDPI(v7, &v24, &v26) >= 0;
      if ( v27 )
      {
        v9 = *p_lpMem;
        *p_lpMem = v26;
        if ( v9 )
          CZeroInitNew::operator delete(v9);
      }
      if ( v8 )
      {
        v22 = 0LL;
        if ( v24 == 1 )
        {
          v10 = 96 * (*((_DWORD *)lpMem + 3) - *((_DWORD *)lpMem + 1)) / *((_DWORD *)lpMem + 4);
          v11 = 96 * (*((_DWORD *)lpMem + 2) - *(_DWORD *)lpMem) / *((_DWORD *)lpMem + 4) / v4;
          if ( v11 <= 0 )
            v11 = 1;
          cx = 96 * (*((_DWORD *)lpMem + 2) - *(_DWORD *)lpMem) / *((_DWORD *)lpMem + 4) % v4 / v11 + v4;
          v22.cx = cx;
          cy = CalculateOptimalRowSpacing(v10, v23.cy);
          v22.cy = cy;
        }
        else
        {
          OptimalSpacing = FindOptimalSpacing((const struct tagLVWORKAREAWITHDPI *)lpMem, v24, v23, &v22);
          v17 = OptimalSpacing;
          if ( OptimalSpacing < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xF61,
              (unsigned int)"shell\\shell32\\listviewhost.cpp",
              (const char *)(unsigned int)OptimalSpacing,
              v21);
            v20 = lpMem;
            lpMem = 0LL;
            if ( v20 )
              CZeroInitNew::operator delete(v20);
            return v17;
          }
          cy = v22.cy;
          cx = v22.cx;
        }
        v23 = v22;
        SHComputeDPI(*((HWND *)this + 109), (int *)&v22, 0LL);
        v21 = 0;
        (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 114) + 320LL))(
          *((_QWORD *)this + 114),
          (unsigned int)(v22.cx * cx / 96),
          (unsigned int)(v22.cx * cy / 96),
          0LL);
        v5 = v23.cy;
        v4 = v23.cx;
      }
      v14 = *((_DWORD *)this + 226);
      *((_QWORD *)this + 50) = *((_QWORD *)this + 49);
      *((_DWORD *)this + 98) = v4;
      *((_DWORD *)this + 99) = v5;
      *((_DWORD *)this + 102) = v14;
      *((_DWORD *)this + 103) = PhysicalIconSizeAdjustedForDPI;
      v15 = lpMem;
      lpMem = 0LL;
      if ( v15 )
        CZeroInitNew::operator delete(v15);
    }
    else
    {
      v21 = 0;
      (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 114) + 320LL))(
        *((_QWORD *)this + 114),
        (unsigned int)v4,
        v5,
        0LL);
    }
  }
  updated = CListViewHost::UpdateImagesPerWorkArea(this);
  v17 = updated;
  if ( updated >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xF74,
    (unsigned int)"shell\\shell32\\listviewhost.cpp",
    (const char *)(unsigned int)updated,
    v21);
  return v17;
}
