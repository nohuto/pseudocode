/*
 * XREFs of ?OnInput@CDUISizerElement@@UAEXPAUInputEvent@DirectUI@@@Z @ 0x69CF1180
 * Callers:
 *     <none>
 * Callees:
 *     ?_WriteSizeToPropBag@CDUISizerElement@@AAEJH@Z @ 0x698B67D4 (-_WriteSizeToPropBag@CDUISizerElement@@AAEJH@Z.c)
 *     ?_WriteMaxxedOutToPropBag@CDUISizerElement@@AAEJH@Z @ 0x698B6826 (-_WriteMaxxedOutToPropBag@CDUISizerElement@@AAEJH@Z.c)
 *     ?SaveToStream@CDUISizerElement@@QAEJXZ @ 0x698B7156 (-SaveToStream@CDUISizerElement@@QAEJXZ.c)
 *     ?_ComputeBoundedSize@CDUISizerElement@@AAEHH@Z @ 0x698BABA5 (-_ComputeBoundedSize@CDUISizerElement@@AAEHH@Z.c)
 *     ?GetSlidesUpAndDown@CDUISizerElement@@QAE_NXZ @ 0x698BC321 (-GetSlidesUpAndDown@CDUISizerElement@@QAE_NXZ.c)
 *     ?DUI_GetElementRootHWND@@YGJPAVElement@DirectUI@@PAPAUHWND__@@@Z @ 0x698BE92A (-DUI_GetElementRootHWND@@YGJPAVElement@DirectUI@@PAPAUHWND__@@@Z.c)
 *     ?SHPhysicalToLogicalDPI@@YGXPAUHWND__@@PAH1@Z @ 0x6994C8DF (-SHPhysicalToLogicalDPI@@YGXPAUHWND__@@PAH1@Z.c)
 *     ?GetDownOrRightGrowsTarget@CDUISizerElement@@QAE_NXZ @ 0x69CF114F (-GetDownOrRightGrowsTarget@CDUISizerElement@@QAE_NXZ.c)
 */

void __userpurge CDUISizerElement::OnInput(
        CDUISizerElement *this@<ecx>,
        int *a2@<ebx>,
        struct DirectUI::InputEvent *a3)
{
  char SlidesUpAndDown; // al
  DirectUI::Element *v5; // ecx
  int Height; // eax
  int v7; // ebx
  int v8; // eax
  int v9; // ebx
  int v10; // eax
  INT v11; // eax
  int *v13; // [esp+0h] [ebp-14h]
  int v14; // [esp+8h] [ebp-Ch] BYREF
  int v15; // [esp+Ch] [ebp-8h] BYREF
  int v16; // [esp+10h] [ebp-4h]

  if ( !*((_DWORD *)a3 + 3) && *((_BYTE *)a3 + 32) == 1 )
  {
    if ( *((_DWORD *)a3 + 4) == 1 )
    {
      *((_DWORD *)this + 42) = 1;
    }
    else if ( *((_DWORD *)a3 + 4) == 2 )
    {
      *((_DWORD *)this + 42) = 0;
      *((_DWORD *)this + 45) = 0;
      CDUISizerElement::SaveToStream(this);
    }
    else if ( *((_DWORD *)a3 + 4) == 3 && *((_DWORD *)this + 42) )
    {
      SlidesUpAndDown = CDUISizerElement::GetSlidesUpAndDown(this);
      v5 = (DirectUI::Element *)*((_DWORD *)this + 53);
      if ( SlidesUpAndDown )
        Height = DirectUI::Element::GetHeight(v5);
      else
        Height = DirectUI::Element::GetWidth(v5);
      v16 = Height;
      if ( CDUISizerElement::GetSlidesUpAndDown(this) )
        v7 = *((_DWORD *)a3 + 11);
      else
        v7 = *((_DWORD *)a3 + 10);
      if ( DirectUI::Element::IsRTL(this) && !CDUISizerElement::GetSlidesUpAndDown(this) )
        v7 = -v7;
      if ( CDUISizerElement::GetDownOrRightGrowsTarget(this) )
        v8 = v7 + v16;
      else
        v8 = v16 - v7;
      v15 = v8;
      DUI_GetElementRootHWND((int)this, &v14);
      SHPhysicalToLogicalDPI(&v15, 0, a2, v13);
      v9 = v15;
      if ( v15 >= 0 )
        v10 = v15;
      else
        v10 = 0;
      v11 = CDUISizerElement::_ComputeBoundedSize(this, v10);
      CDUISizerElement::_WriteSizeToPropBag(this, v11);
      if ( v9 < v16 )
        CDUISizerElement::_WriteMaxxedOutToPropBag(this, 0);
    }
  }
  DirectUI::Element::OnInput(this, a3);
}
