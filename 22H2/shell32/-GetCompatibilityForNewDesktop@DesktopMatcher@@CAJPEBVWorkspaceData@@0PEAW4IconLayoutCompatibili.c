/*
 * XREFs of ?GetCompatibilityForNewDesktop@DesktopMatcher@@CAJPEBVWorkspaceData@@0PEAW4IconLayoutCompatibility@@PEBVDesktopMatchInformation@@@Z @ 0x18001982C
 * Callers:
 *     ?GetCompatibility@DesktopMatcher@@SAJPEBVWorkspaceData@@0PEAW4IconLayoutCompatibility@@PEBVDesktopMatchInformation@@@Z @ 0x18001937C (-GetCompatibility@DesktopMatcher@@SAJPEBVWorkspaceData@@0PEAW4IconLayoutCompatibility@@PEBVDeskt.c)
 * Callees:
 *     ?IsGridSizeLargerOrEqualThan@GridWorkspaceWorker@@QEBA_NMM@Z @ 0x1800198B8 (-IsGridSizeLargerOrEqualThan@GridWorkspaceWorker@@QEBA_NMM@Z.c)
 *     ?GetUtilizedRect@WorkspaceData@@QEBAJPEAURECTF@@@Z @ 0x18006E6DC (-GetUtilizedRect@WorkspaceData@@QEBAJPEAURECTF@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 */

__int64 __fastcall DesktopMatcher::GetCompatibilityForNewDesktop(
        const struct WorkspaceData *a1,
        const struct WorkspaceData *a2,
        enum IconLayoutCompatibility *a3,
        const struct DesktopMatchInformation *a4)
{
  int UtilizedRect; // eax
  unsigned int v8; // edi
  GridWorkspaceWorker *v9; // rcx
  int v11[2]; // [rsp+20h] [rbp-38h] BYREF
  float v12; // [rsp+28h] [rbp-30h]
  float v13; // [rsp+2Ch] [rbp-2Ch]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  UtilizedRect = WorkspaceData::GetUtilizedRect(a1, (struct RECTF *)v11);
  v8 = UtilizedRect;
  if ( UtilizedRect < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x7D,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
      (const char *)(unsigned int)UtilizedRect,
      v11[0]);
    return v8;
  }
  else
  {
    if ( GridWorkspaceWorker::IsGridSizeLargerOrEqualThan(
           (const struct WorkspaceData *)((char *)a2 + 24),
           v12 - *(float *)v11,
           v13 - *(float *)&v11[1]) )
    {
      if ( *((_DWORD *)a2 + 10) == *((_DWORD *)a1 + 10) && *((_DWORD *)a2 + 11) == *((_DWORD *)a1 + 11) )
        *(_DWORD *)a3 = 4;
      else
        *(_DWORD *)a3 = GridWorkspaceWorker::IsGridSizeLargerOrEqualThan(v9, v12, v13) + 2;
    }
    else
    {
      *(_DWORD *)a3 = 1;
    }
    return 0LL;
  }
}
