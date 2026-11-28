/*
 * XREFs of ?GetUtilizedRect@WorkspaceData@@QBEJPAURECTF@@@Z @ 0x69938B33
 * Callers:
 *     ?GetDataForTracelog@DesktopData@@QBEJAAUDesktopDataForTracelog@@@Z @ 0x6994F9F2 (-GetDataForTracelog@DesktopData@@QBEJAAUDesktopDataForTracelog@@@Z.c)
 *     ?GetCompatibilityForNewDesktop@DesktopMatcher@@CGJPBVWorkspaceData@@0PAW4IconLayoutCompatibility@@PBVDesktopMatchInformation@@@Z @ 0x69979BEB (-GetCompatibilityForNewDesktop@DesktopMatcher@@CGJPBVWorkspaceData@@0PAW4IconLayoutCompatibility.c)
 *     ?GetShift@WorkspaceData@@QBEJPBV1@PAUSIZEF@@@Z @ 0x69D0CCE5 (-GetShift@WorkspaceData@@QBEJPBV1@PAUSIZEF@@@Z.c)
 * Callees:
 *     ?GetMinsAndMaxes@WorkspaceData@@CGXMM_NPAURECTF@@@Z @ 0x69938B8B (-GetMinsAndMaxes@WorkspaceData@@CGXMM_NPAURECTF@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

int __thiscall WorkspaceData::GetUtilizedRect(WorkspaceData *this, struct RECTF *a2)
{
  unsigned int v3; // esi
  int v4; // eax
  bool v6; // [esp+8h] [ebp-Ch]
  struct RECTF *v7; // [esp+Ch] [ebp-8h]

  *(float *)a2 = 0.0;
  *((float *)a2 + 1) = 0.0;
  v3 = 0;
  *((float *)a2 + 2) = 0.0;
  for ( *((float *)a2 + 3) = 0.0; v3 < *((_DWORD *)this + 14); ++v3 )
  {
    v4 = *(_DWORD *)(*((_DWORD *)this + 13) + 4 * v3);
    WorkspaceData::GetMinsAndMaxes(*(float *)(v4 + 8), *(float *)(v4 + 12), v6, v7);
  }
  return 0;
}
