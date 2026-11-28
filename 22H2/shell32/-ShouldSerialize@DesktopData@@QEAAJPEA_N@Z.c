/*
 * XREFs of ?ShouldSerialize@DesktopData@@QEAAJPEA_N@Z @ 0x180059270
 * Callers:
 *     ?Purge@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z @ 0x1800583F8 (-Purge@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z.c)
 *     ?RemoveInMemoryDesktop@DesktopDictionary@@AEAAJPEBVDesktopData@@PEA_N@Z @ 0x1800585EC (-RemoveInMemoryDesktop@DesktopDictionary@@AEAAJPEBVDesktopData@@PEA_N@Z.c)
 *     ?WriteDesktops@DesktopDictionary@@AEAAJPEAUIStream@@PEAG@Z @ 0x180058F74 (-WriteDesktops@DesktopDictionary@@AEAAJPEAUIStream@@PEAG@Z.c)
 *     ?WriteVersionInfo@DesktopData@@AEAAJPEAUIStream@@PEAG@Z @ 0x1800D1798 (-WriteVersionInfo@DesktopData@@AEAAJPEAUIStream@@PEAG@Z.c)
 * Callees:
 *     ?GetIconCount@DesktopData@@QEBAJPEA_K@Z @ 0x180059420 (-GetIconCount@DesktopData@@QEBAJPEA_K@Z.c)
 *     ?GetWorkspaceUtilizationInfo@DesktopData@@QEBAJPEA_N0PEA_K00@Z @ 0x1800594BC (-GetWorkspaceUtilizationInfo@DesktopData@@QEBAJPEA_N0PEA_K00@Z.c)
 *     ?IsLinked@DesktopData@@QEBA_NXZ @ 0x180059F10 (-IsLinked@DesktopData@@QEBA_NXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall DesktopData::ShouldSerialize(DesktopData *this, bool *a2)
{
  bool v2; // zf
  bool v5; // bp
  int WorkspaceUtilizationInfo; // edi
  bool v7; // dl
  __int64 v9; // rdx
  int v10; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  bool v12; // [rsp+50h] [rbp+8h] BYREF
  bool v13; // [rsp+58h] [rbp+10h] BYREF
  unsigned __int64 v14; // [rsp+60h] [rbp+18h] BYREF

  v2 = *((_BYTE *)this + 92) == 0;
  v12 = 0;
  v13 = 0;
  v5 = v2;
  *a2 = 0;
  WorkspaceUtilizationInfo = DesktopData::GetWorkspaceUtilizationInfo(this, &v12, 0LL, 0LL, &v13, 0LL);
  if ( WorkspaceUtilizationInfo < 0 )
  {
    v9 = 1225LL;
  }
  else
  {
    if ( *((_BYTE *)this + 92) )
    {
      v7 = v5;
      if ( v12 )
        v7 = 1;
      goto LABEL_5;
    }
    v14 = 0LL;
    WorkspaceUtilizationInfo = DesktopData::GetIconCount(this, &v14);
    if ( WorkspaceUtilizationInfo >= 0 )
    {
      if ( DesktopData::IsLinked(this) && !v12 && !v13 )
        v7 = 0;
LABEL_5:
      *a2 = v7;
      return 0LL;
    }
    v9 = 1230LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v9,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
    (const char *)(unsigned int)WorkspaceUtilizationInfo,
    v10);
  return (unsigned int)WorkspaceUtilizationInfo;
}
