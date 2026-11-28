/*
 * XREFs of ?InitializeAnimationElements@CopyTileAnimationUtils@@YGJPAVElement@DirectUI@@00PAUtagSIZE@@@Z @ 0x69C20560
 * Callers:
 *     ?_PrepareAnimationStartup@CTileAnimationManager@CopyTileAnimationUtils@@AAEJW4ANIM_TRANSITION_TYPE@2@PAUIOperationStatusTilePriv@@@Z @ 0x69C210F5 (-_PrepareAnimationStartup@CTileAnimationManager@CopyTileAnimationUtils@@AAEJW4ANIM_TRANSITION_TY.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?CreateBitmapFromElement@CopyTileAnimationUtils@@YGPAUHBITMAP__@@PAVElement@DirectUI@@@Z @ 0x69C20214 (-CreateBitmapFromElement@CopyTileAnimationUtils@@YGPAUHBITMAP__@@PAVElement@DirectUI@@@Z.c)
 */

int __userpurge CopyTileAnimationUtils::InitializeAnimationElements@<eax>(
        DirectUI::Element *a1@<edx>,
        DirectUI::Element *a2@<ecx>,
        CopyTileAnimationUtils *this,
        struct DirectUI::Element *a4,
        struct DirectUI::Element *a5,
        struct DirectUI::Element *a6,
        struct tagSIZE *a7)
{
  int v8; // esi
  const struct tagSIZE *Extent; // eax
  HBITMAP BitmapFromElement; // eax
  struct DirectUI::Value *Graphic; // edi
  struct HGADGET__ *DisplayNode; // eax
  DirectUI::Value *v13; // ecx
  HBITMAP ho; // [esp+10h] [ebp-28h]
  LONG cy; // [esp+14h] [ebp-24h]
  LONG cx; // [esp+18h] [ebp-20h]
  struct DirectUI::Value *v19; // [esp+24h] [ebp-14h] BYREF
  int v20; // [esp+34h] [ebp-4h]

  v8 = -2147467259;
  if ( a2 )
  {
    v19 = 0;
    v20 = 0;
    Extent = DirectUI::Element::GetExtent(a2, &v19);
    cx = Extent->cx;
    cy = Extent->cy;
    BitmapFromElement = CopyTileAnimationUtils::CreateBitmapFromElement(a2);
    ho = BitmapFromElement;
    if ( BitmapFromElement )
    {
      Graphic = DirectUI::Value::CreateGraphic(BitmapFromElement, 1u, 0xFFu, 0, 0, 0);
      if ( Graphic )
      {
        DisplayNode = DirectUI::Element::GetDisplayNode(a1);
        if ( SetGadgetStyle(DisplayNode, 128, 128) )
        {
          v8 = DirectUI::Element::SetValue(
                 this,
                 (const struct DirectUI::PropertyInfo *(__stdcall *)())DirectUI::Element::ContentProp,
                 1,
                 Graphic);
          if ( v8 >= 0 )
          {
            *(_DWORD *)a4 = cx;
            *((_DWORD *)a4 + 1) = cy;
          }
        }
        DirectUI::Value::Release(Graphic);
      }
      else
      {
        DeleteObject(ho);
      }
    }
    v20 = 1;
    v13 = v19;
    if ( v19 )
    {
      v19 = 0;
      DirectUI::Value::Release(v13);
    }
  }
  return v8;
}
