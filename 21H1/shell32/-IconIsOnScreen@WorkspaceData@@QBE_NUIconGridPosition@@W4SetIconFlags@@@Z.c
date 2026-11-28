/*
 * XREFs of ?IconIsOnScreen@WorkspaceData@@QBE_NUIconGridPosition@@W4SetIconFlags@@@Z @ 0x69938C4C
 * Callers:
 *     ?ResolveOffScreenIcons@WorkspaceData@@AAEJPA_NW4SetIconFlags@@@Z @ 0x69950704 (-ResolveOffScreenIcons@WorkspaceData@@AAEJPA_NW4SetIconFlags@@@Z.c)
 *     ?HasOffScreenIcons@WorkspaceData@@QBE_NQBUIconGridItem@@IIW4SetIconFlags@@@Z @ 0x6997ABD3 (-HasOffScreenIcons@WorkspaceData@@QBE_NQBUIconGridItem@@IIW4SetIconFlags@@@Z.c)
 *     ?FixupShiftedLinkProblems@DesktopData@@QAEJXZ @ 0x6997AF4C (-FixupShiftedLinkProblems@DesktopData@@QAEJXZ.c)
 *     ?CollidesWithAnyIcon@WorkspaceData@@ABEJMMPA_NW4SetIconFlags@@@Z @ 0x69D0CA42 (-CollidesWithAnyIcon@WorkspaceData@@ABEJMMPA_NW4SetIconFlags@@@Z.c)
 * Callees:
 *     <none>
 */

bool __thiscall WorkspaceData::IconIsOnScreen(int this, float a2, float a3, float a4, float a5)
{
  bool result; // al
  float v6; // [esp+0h] [ebp-4h]
  float v7; // [esp+0h] [ebp-4h]
  float v8; // [esp+0h] [ebp-4h]
  float v9; // [esp+0h] [ebp-4h]
  float v10; // [esp+0h] [ebp-4h]
  float v11; // [esp+0h] [ebp-4h]

  result = 0;
  if ( a2 >= 0.0 )
  {
    v6 = (float)*(int *)(this + 20);
    v7 = v6 + *(float *)(this + 28);
    v8 = v7 - 1.0;
    if ( v8 >= (double)a2 && a3 >= 0.0 )
    {
      v9 = (float)*(int *)(this + 24);
      v10 = v9 + *(float *)(this + 32);
      v11 = v10 - 1.0;
      if ( v11 >= (double)a3 )
        return 1;
    }
  }
  return result;
}
