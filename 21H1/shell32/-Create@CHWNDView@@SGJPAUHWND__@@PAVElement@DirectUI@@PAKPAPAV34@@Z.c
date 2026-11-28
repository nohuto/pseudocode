/*
 * XREFs of ?Create@CHWNDView@@SGJPAUHWND__@@PAVElement@DirectUI@@PAKPAPAV34@@Z @ 0x698B078A
 * Callers:
 *     ?CreateFrameWindow@CDUIViewFrame@@UAGJPAUIViewFrameHost@@PBUtagRECT@@HPAPAUHWND__@@@Z @ 0x698B0640 (-CreateFrameWindow@CDUIViewFrame@@UAGJPAUIViewFrameHost@@PBUtagRECT@@HPAPAUHWND__@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge CHWNDView::Create@<eax>(
        struct DirectUI::Layout *a1@<ecx>,
        HWND a2,
        struct DirectUI::Element *a3,
        unsigned int *a4,
        struct DirectUI::Element **a5)
{
  int v5; // edi
  HANDLE ProcessHeap; // eax
  DirectUI::HWNDElement *v7; // eax
  HWND *v8; // esi
  LONG WindowLongW; // eax
  SIZE_T v11; // [esp-4h] [ebp-9Ch]
  struct DirectUI::Layout *v12; // [esp+10h] [ebp-88h] BYREF
  WCHAR Buffer[64]; // [esp+14h] [ebp-84h] BYREF

  LODWORD(v11) = 168;
  *(_DWORD *)a3 = 0;
  v5 = -2147024882;
  v12 = a1;
  ProcessHeap = GetProcessHeap();
  v7 = (DirectUI::HWNDElement *)HeapAlloc(ProcessHeap, 8u, v11);
  v8 = (HWND *)v7;
  if ( v7 )
  {
    DirectUI::HWNDElement::HWNDElement(v7);
    *v8 = (HWND)&CHWNDView::`vftable';
    v5 = DirectUI::HWNDElement::Initialize((DirectUI::HWNDElement *)v8, (HWND)v12, 1, 4u, 0, (unsigned int *)a2);
    if ( v5 < 0 )
    {
      DirectUI::Element::Destroy((DirectUI::Element *)v8, 1);
    }
    else
    {
      LoadStringW(g_hinst, 0x9552u, Buffer, 64);
      DirectUI::HWNDElement::SetWrapKeyboardNavigate((DirectUI::HWNDElement *)v8, 0);
      DirectUI::Element::SetAccessible((DirectUI::Element *)v8, 1);
      DirectUI::Element::SetAccRole((DirectUI::Element *)v8, 16);
      DirectUI::Element::SetAccName((DirectUI::Element *)v8, Buffer);
      v5 = DirectUI::BorderLayout::Create(&v12);
      if ( v5 >= 0 )
        DirectUI::Element::SetLayout((DirectUI::Element *)v8, v12);
      *(_DWORD *)a3 = v8;
      WindowLongW = GetWindowLongW(v8[33], -20);
      SetWindowLongW(v8[33], -20, WindowLongW | 0x10000);
    }
  }
  return v5;
}
