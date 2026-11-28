/*
 * XREFs of ?UpdateIconIfNeeded@@YGXABUIconGridItem@@AAU1@@Z @ 0x699A7E45
 * Callers:
 *     ?UpdateIconInternals@DesktopData@@AAEJPAUIconGridItem@@I@Z @ 0x699A7E55 (-UpdateIconInternals@DesktopData@@AAEJPAUIconGridItem@@I@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall UpdateIconIfNeeded(int a1, int a2)
{
  int v2; // ecx

  v2 = *(_DWORD *)(a1 + 16);
  if ( (((unsigned __int8)v2 ^ *(_BYTE *)(a2 + 16)) & 1) != 0 )
    *(_DWORD *)(a2 + 16) = v2;
}
