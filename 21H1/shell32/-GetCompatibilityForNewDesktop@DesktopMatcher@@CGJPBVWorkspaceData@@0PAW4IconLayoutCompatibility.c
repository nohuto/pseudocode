/*
 * XREFs of ?GetCompatibilityForNewDesktop@DesktopMatcher@@CGJPBVWorkspaceData@@0PAW4IconLayoutCompatibility@@PBVDesktopMatchInformation@@@Z @ 0x69979BEB
 * Callers:
 *     ?GetCompatibility@DesktopMatcher@@CGJPAVDesktopMatchInformation@@PAVDesktopData@@_NPAW4IconLayoutCompatibility@@PA_N@Z @ 0x69979620 (-GetCompatibility@DesktopMatcher@@CGJPAVDesktopMatchInformation@@PAVDesktopData@@_NPAW4IconLayou.c)
 *     ?GetCompatibility@DesktopMatcher@@SGJPBVWorkspaceData@@0PAW4IconLayoutCompatibility@@PBVDesktopMatchInformation@@@Z @ 0x69D0DB08 (-GetCompatibility@DesktopMatcher@@SGJPBVWorkspaceData@@0PAW4IconLayoutCompatibility@@PBVDesktopM.c)
 * Callees:
 *     ?GetUtilizedRect@WorkspaceData@@QBEJPAURECTF@@@Z @ 0x69938B33 (-GetUtilizedRect@WorkspaceData@@QBEJPAURECTF@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?IsGridSizeLargerOrEqualThan@GridWorkspaceWorker@@QBE_NMM@Z @ 0x69979C92 (-IsGridSizeLargerOrEqualThan@GridWorkspaceWorker@@QBE_NMM@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void *__userpurge DesktopMatcher::GetCompatibilityForNewDesktop@<eax>(
        int a1@<edx>,
        WorkspaceData *a2@<ecx>,
        const struct WorkspaceData *a3,
        const struct WorkspaceData *a4,
        enum IconLayoutCompatibility *a5,
        const struct DesktopMatchInformation *a6)
{
  void *UtilizedRect; // eax
  void *v8; // edi
  GridWorkspaceWorker *v9; // ecx
  int v10; // edx
  GridWorkspaceWorker *v11; // ecx
  float v13; // [esp+4h] [ebp-2Ch]
  unsigned int v14; // [esp+8h] [ebp-28h]
  const char *v15; // [esp+Ch] [ebp-24h]
  int v16; // [esp+10h] [ebp-20h]
  float v18; // [esp+18h] [ebp-18h]
  float v19; // [esp+18h] [ebp-18h]
  float v20[2]; // [esp+1Ch] [ebp-14h] BYREF
  float v21; // [esp+24h] [ebp-Ch]
  float v22; // [esp+28h] [ebp-8h]

  UtilizedRect = (void *)WorkspaceData::GetUtilizedRect(a2, (struct RECTF *)v20);
  v8 = UtilizedRect;
  if ( (int)UtilizedRect < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
      UtilizedRect,
      v14,
      v15,
      v16);
    return v8;
  }
  else
  {
    v9 = (GridWorkspaceWorker *)(a1 + 12);
    v18 = v22 - v20[1];
    v13 = v18;
    v19 = v21 - v20[0];
    if ( GridWorkspaceWorker::IsGridSizeLargerOrEqualThan(v9, v19, v13) )
    {
      if ( *(_DWORD *)(v10 + 20) == *((_DWORD *)a2 + 5) && *(_DWORD *)(v10 + 24) == *((_DWORD *)a2 + 6) )
        *(_DWORD *)a3 = 4;
      else
        *(_DWORD *)a3 = GridWorkspaceWorker::IsGridSizeLargerOrEqualThan(v11, v21, v22) + 2;
    }
    else
    {
      *(_DWORD *)a3 = 1;
    }
    return 0;
  }
}
