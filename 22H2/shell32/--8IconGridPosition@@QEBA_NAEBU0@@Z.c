/*
 * XREFs of ??8IconGridPosition@@QEBA_NAEBU0@@Z @ 0x18014FBA8
 * Callers:
 *     ??$remove@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UIconGridPosition@@@std@@@std@@@std@@UIconGridPosition@@@std@@YA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UIconGridPosition@@@std@@@std@@@0@V10@V10@AEBUIconGridPosition@@@Z @ 0x18014FA20 (--$remove@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@UIconGridPosition@@@std@@@std@@@st.c)
 *     ?UpdateSpotlightIconPosition@IconLayoutEngine@@AEAAJPEAUIconGridItem@@_K@Z @ 0x180150954 (-UpdateSpotlightIconPosition@IconLayoutEngine@@AEAAJPEAUIconGridItem@@_K@Z.c)
 * Callees:
 *     ??8@YA_NAEBUtagPOINTF@@0@Z @ 0x18014FB68 (--8@YA_NAEBUtagPOINTF@@0@Z.c)
 */

bool __fastcall IconGridPosition::operator==(float *a1, float *a2)
{
  bool v2; // al
  __int64 v3; // rdx
  __int64 v4; // rcx
  char v5; // r8

  v2 = operator==(a1, a2);
  v5 = 0;
  if ( v2 )
    return *(_DWORD *)(v4 + 8) == *(_DWORD *)(v3 + 8);
  return v5;
}
