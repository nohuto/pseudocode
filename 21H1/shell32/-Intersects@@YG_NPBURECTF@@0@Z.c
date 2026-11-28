/*
 * XREFs of ?Intersects@@YG_NPBURECTF@@0@Z @ 0x69D0CDD9
 * Callers:
 *     ?CollidesWithAnyIcon@WorkspaceData@@ABEJMMPA_NW4SetIconFlags@@@Z @ 0x69D0CA42 (-CollidesWithAnyIcon@WorkspaceData@@ABEJMMPA_NW4SetIconFlags@@@Z.c)
 * Callees:
 *     ?FallsWithin@@YG_NMMM@Z @ 0x69D0CC2F (-FallsWithin@@YG_NMMM@Z.c)
 */

bool __fastcall Intersects(float *a1, float *a2)
{
  int v2; // edx
  int v3; // ecx
  int v4; // ecx
  bool result; // al
  float v6; // [esp+Ch] [ebp-8h]
  float v7; // [esp+Ch] [ebp-8h]
  float v8; // [esp+10h] [ebp-4h]
  float v9; // [esp+10h] [ebp-4h]

  v6 = *a2;
  v8 = a2[2];
  result = 0;
  if ( FallsWithin(*a1, v6, v8) || FallsWithin(*(float *)(v3 + 8), v6, v8) )
  {
    v7 = *(float *)(v2 + 12);
    v9 = *(float *)(v2 + 4);
    if ( FallsWithin(*(float *)(v3 + 4), v9, v7) || FallsWithin(*(float *)(v4 + 12), v9, v7) )
      return 1;
  }
  return result;
}
