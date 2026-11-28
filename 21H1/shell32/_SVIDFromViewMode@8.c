/*
 * XREFs of _SVIDFromViewMode@8 @ 0x698E4F69
 * Callers:
 *     ?GetView@CDefView@@UAGJPAU_GUID@@K@Z @ 0x698E4F00 (-GetView@CDefView@@UAGJPAU_GUID@@K@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall SVIDFromViewMode(int a1, unsigned int *a2)
{
  const GUID *v2; // esi
  int result; // eax
  unsigned __int16 *p_Data2; // esi

  switch ( a1 )
  {
    case 2:
      v2 = &VID_SmallIcons;
      break;
    case 3:
      v2 = &VID_List;
      break;
    case 4:
      v2 = &VID_Details;
      break;
    case 5:
      v2 = &VID_Thumbnails;
      break;
    case 6:
      v2 = &VID_Tile;
      break;
    case 7:
      v2 = &VID_ThumbStrip;
      break;
    case 8:
      v2 = &VID_Content;
      break;
    default:
      v2 = &VID_LargeIcons;
      break;
  }
  result = 0;
  *a2 = v2->Data1;
  p_Data2 = &v2->Data2;
  a2[1] = *(_DWORD *)p_Data2;
  p_Data2 += 2;
  a2[2] = *(_DWORD *)p_Data2;
  a2[3] = *((_DWORD *)p_Data2 + 1);
  return result;
}
