/*
 * XREFs of ?_OnWinIniChange@CListViewHost@@AEAAX_KPEBG@Z @ 0x1800D5B70
 * Callers:
 *     ?_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18005D760 (-_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?UpdateIconSpacing@CListViewHost@@AEAAJXZ @ 0x180033AEC (-UpdateIconSpacing@CListViewHost@@AEAAJXZ.c)
 *     ??1BatchPositionChangesHelper@@QEAA@XZ @ 0x1800619A0 (--1BatchPositionChangesHelper@@QEAA@XZ.c)
 *     ??0BatchPositionChangesHelper@@QEAA@PEAUIListViewHost@@_N@Z @ 0x1800619D8 (--0BatchPositionChangesHelper@@QEAA@PEAUIListViewHost@@_N@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_UpdateUnderlines@CListViewHost@@AEAAXXZ @ 0x1800D4850 (-_UpdateUnderlines@CListViewHost@@AEAAXXZ.c)
 *     ?_UpdateSelectionMode@CListViewHost@@AEAAXXZ @ 0x1800D5610 (-_UpdateSelectionMode@CListViewHost@@AEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801215C4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_18942af8cf4416d8c5662ee981cf11e0___ @ 0x180131684 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_18942af8cf4416d8c5662ee981cf11e0__.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CListViewHost::_OnWinIniChange(CListViewHost *this, __int64 a2, const unsigned __int16 *a3)
{
  int v6; // eax
  int v7; // eax
  int v8; // esi
  int v9[6]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( a2 != 31 )
  {
    if ( a2 )
      goto LABEL_3;
    if ( !a3
      || StrCmpICW(a3, L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\IconUnderline")
      && StrCmpICW(a3, L"ShellState") )
    {
      goto LABEL_4;
    }
  }
  CListViewHost::_UpdateUnderlines(this);
  CListViewHost::_UpdateSelectionMode(this);
LABEL_3:
  if ( ((a2 - 42) & 0xFFFFFFFFFFFFFFFBuLL) == 0 )
  {
    v7 = CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_18942af8cf4416d8c5662ee981cf11e0___(this);
    v8 = v7;
    if ( v7 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xFB7,
        (__int64)"shell\\shell32\\listviewhost.cpp",
        (const char *)(unsigned int)v7);
    if ( v8 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x4EE,
        (unsigned int)"shell\\shell32\\listviewhost.cpp",
        (const char *)(unsigned int)v8,
        v9[0]);
  }
LABEL_4:
  v6 = *((_DWORD *)this + 258);
  if ( (v6 & 0x20) != 0 && (a2 == 13 || a2 == 24) && (v6 & 4) != 0 )
  {
    BatchPositionChangesHelper::BatchPositionChangesHelper(
      (BatchPositionChangesHelper *)v9,
      (CListViewHost *)((char *)this + 136),
      0);
    CListViewHost::UpdateIconSpacing(this);
    BatchPositionChangesHelper::~BatchPositionChangesHelper((BatchPositionChangesHelper *)v9);
  }
}
