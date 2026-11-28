/*
 * XREFs of ?_SelfLayoutDoLayout@CPreviewThumbnailInner@@MAEXHH@Z @ 0x69BE9E60
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetThumbnailControlHost@CPreviewThumbnailInner@@AAEJPAPAVCThumbnailControlHost@@@Z @ 0x698CE756 (-_GetThumbnailControlHost@CPreviewThumbnailInner@@AAEJPAPAVCThumbnailControlHost@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CPreviewThumbnailInner::_SelfLayoutDoLayout(CPreviewThumbnailInner *this, int a2, int a3)
{
  const struct tagSIZE *DesiredSize; // eax
  int cx; // ecx
  int cy; // eax
  struct CThumbnailControlHost *v7; // [esp+4h] [ebp-20h] BYREF
  _DWORD v8[2]; // [esp+8h] [ebp-1Ch] BYREF
  int v9; // [esp+10h] [ebp-14h] BYREF
  int v10; // [esp+14h] [ebp-10h]
  int v11; // [esp+18h] [ebp-Ch]
  int v12; // [esp+1Ch] [ebp-8h]

  if ( a2 > 0 && a3 > 0 && CPreviewThumbnailInner::_GetThumbnailControlHost(this, &v7) >= 0 )
  {
    DesiredSize = DirectUI::Element::GetDesiredSize(v7);
    cx = DesiredSize->cx;
    if ( DesiredSize->cx > 0 )
    {
      cy = DesiredSize->cy;
      if ( cy > 0 )
      {
        if ( *((_DWORD *)this + 49) == -1 )
        {
          v9 = 0;
          v10 = 0;
          v12 = cy;
          v8[0] = a2;
          v11 = cx;
          v8[1] = a3;
          CalculateAspectRatio(v8, 1, &v9);
          DirectUI::Element::_UpdateLayoutPosition(v7, v9, v10);
          DirectUI::Element::_UpdateLayoutSize(v7, v11 - v9, v12 - v10);
        }
        else
        {
          DirectUI::Element::_UpdateLayoutSize(v7, cx, cy);
        }
      }
    }
  }
}
