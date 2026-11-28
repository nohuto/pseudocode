/*
 * XREFs of ?AllIconsCanFit@WorkspaceData@@QBE_NPBVIconGridItemWorker@@I@Z @ 0x69D0C9A8
 * Callers:
 *     ?GetCompatibilityForRelink@DesktopMatcher@@CGJPBVWorkspaceData@@0PAW4IconLayoutCompatibility@@PBVDesktopMatchInformation@@@Z @ 0x69D0DBA5 (-GetCompatibilityForRelink@DesktopMatcher@@CGJPBVWorkspaceData@@0PAW4IconLayoutCompatibility@@PB.c)
 * Callees:
 *     ?GetMinsAndMaxes@WorkspaceData@@CGXMM_NPAURECTF@@@Z @ 0x69938B8B (-GetMinsAndMaxes@WorkspaceData@@CGXMM_NPAURECTF@@@Z.c)
 */

char __thiscall WorkspaceData::AllIconsCanFit(float this, const struct IconGridItemWorker *a2, unsigned int a3)
{
  char v3; // bl
  unsigned int v4; // edi
  float *v5; // esi
  bool v7; // [esp+8h] [ebp-28h]
  struct RECTF *v8; // [esp+Ch] [ebp-24h]
  float v9; // [esp+18h] [ebp-18h] BYREF
  float v10; // [esp+1Ch] [ebp-14h]
  float v11; // [esp+20h] [ebp-10h]
  float v12; // [esp+24h] [ebp-Ch]
  float v13; // [esp+28h] [ebp-8h]
  float v14; // [esp+2Ch] [ebp-4h]

  v14 = this;
  v3 = 0;
  v9 = 0.0;
  v10 = 0.0;
  v11 = 0.0;
  v12 = 0.0;
  v4 = 0;
  if ( a3 )
  {
    v5 = (float *)((char *)a2 + 8);
    do
    {
      WorkspaceData::GetMinsAndMaxes(&v9, v4++ == 0, *v5, v5[1], v7, v8);
      v5 += 8;
    }
    while ( v4 < a3 );
    this = v14;
  }
  v14 = (float)*(int *)(LODWORD(this) + 24);
  v13 = v14 + *(float *)(LODWORD(this) + 32);
  v14 = (float)*(int *)(LODWORD(this) + 20);
  v14 = v14 + *(float *)(LODWORD(this) + 28);
  if ( v14 > v11 - v9 && v13 > v12 - v10 )
    return 1;
  return v3;
}
