/*
 * XREFs of ?HasOffScreenIcons@WorkspaceData@@QBE_NQBUIconGridItem@@IIW4SetIconFlags@@@Z @ 0x6997ABD3
 * Callers:
 *     ?UnlinkIfEscrowedIconsNecessitate@DesktopData@@AAEJXZ @ 0x69950BED (-UnlinkIfEscrowedIconsNecessitate@DesktopData@@AAEJXZ.c)
 * Callees:
 *     ?IconIsOnScreen@WorkspaceData@@QBE_NUIconGridPosition@@W4SetIconFlags@@@Z @ 0x69938C4C (-IconIsOnScreen@WorkspaceData@@QBE_NUIconGridPosition@@W4SetIconFlags@@@Z.c)
 */

char __thiscall WorkspaceData::HasOffScreenIcons(void *this, float *a2, unsigned int a3, int a4, int a5)
{
  unsigned int v5; // ebx
  float *v6; // edx
  int v7; // eax
  float v9; // [esp-4h] [ebp-10h]

  v5 = 0;
  if ( !a3 )
    return 0;
  v6 = a2;
  v7 = a4;
  while ( *((_DWORD *)v6 + 2) != v7 )
  {
LABEL_6:
    ++v5;
    v6 += 5;
    if ( v5 >= a3 )
      return 0;
  }
  if ( WorkspaceData::IconIsOnScreen((int)this, *v6, v6[1], v6[2], v9) )
  {
    v7 = a4;
    goto LABEL_6;
  }
  return 1;
}
