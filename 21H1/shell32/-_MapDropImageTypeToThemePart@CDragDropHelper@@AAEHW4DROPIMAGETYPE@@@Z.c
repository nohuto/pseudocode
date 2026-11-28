/*
 * XREFs of ?_MapDropImageTypeToThemePart@CDragDropHelper@@AAEHW4DROPIMAGETYPE@@@Z @ 0x69A91377
 * Callers:
 *     ?_DrawCustomImageAndDescription@CDragDropHelper@@AAEXXZ @ 0x69A90264 (-_DrawCustomImageAndDescription@CDragDropHelper@@AAEXXZ.c)
 * Callees:
 *     <none>
 */

int __thiscall CDragDropHelper::_MapDropImageTypeToThemePart(CDragDropHelper *this, enum DROPIMAGETYPE a2)
{
  int v2; // ecx

  v2 = 0;
  switch ( a2 )
  {
    case DROPIMAGE_NONE:
      return 6;
    case DROPIMAGE_COPY:
      return 1;
    case DROPIMAGE_MOVE:
      return 2;
    case DROPIMAGE_LINK:
      return 4;
    case DROPIMAGE_LABEL:
      return 3;
    case DROPIMAGE_WARNING:
      return 5;
  }
  return v2;
}
