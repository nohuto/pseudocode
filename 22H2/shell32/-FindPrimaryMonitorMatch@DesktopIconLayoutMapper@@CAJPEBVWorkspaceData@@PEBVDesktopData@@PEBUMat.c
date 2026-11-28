/*
 * XREFs of ?FindPrimaryMonitorMatch@DesktopIconLayoutMapper@@CAJPEBVWorkspaceData@@PEBVDesktopData@@PEBUMatchingWorkspaceMapping@@_KPEA_K@Z @ 0x1805A7C60
 * Callers:
 *     ?GetMonitorIndexMapForNewDesktop@DesktopIconLayoutMapper@@SAJPEBVDesktopData@@PEBVDesktopMatchInformation@@PEAUMatchingWorkspaceMapping@@_KPEA_N@Z @ 0x1805A7D18 (-GetMonitorIndexMapForNewDesktop@DesktopIconLayoutMapper@@SAJPEBVDesktopData@@PEBVDesktopMatchIn.c)
 * Callees:
 *     ?GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z @ 0x180059F2C (-GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 */

__int64 __fastcall DesktopIconLayoutMapper::FindPrimaryMonitorMatch(
        const struct WorkspaceData *a1,
        const struct DesktopData *a2,
        const struct MatchingWorkspaceMapping *a3,
        __int64 a4,
        unsigned __int64 *a5)
{
  unsigned __int64 v6; // rbx
  unsigned __int64 v7; // rsi
  int Workspace; // eax
  unsigned int v9; // edi
  unsigned __int64 v10; // rax
  struct WorkspaceData *v12; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v6 = 0xFFFFLL;
  if ( (*((_BYTE *)a1 + 56) & 1) != 0 && (v7 = 0LL, *((_QWORD *)a2 + 6)) )
  {
    while ( 1 )
    {
      Workspace = DesktopData::GetWorkspace(a2, v7, &v12);
      v9 = Workspace;
      if ( Workspace < 0 )
        break;
      v10 = v7;
      if ( (*((_BYTE *)v12 + 56) & 1) == 0 )
        v10 = v6;
      ++v7;
      v6 = v10;
      if ( v7 >= *((_QWORD *)a2 + 6) )
        goto LABEL_7;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x34,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayoutmapper.cpp",
      (const char *)(unsigned int)Workspace);
    return v9;
  }
  else
  {
LABEL_7:
    *a5 = v6;
    return 0LL;
  }
}
