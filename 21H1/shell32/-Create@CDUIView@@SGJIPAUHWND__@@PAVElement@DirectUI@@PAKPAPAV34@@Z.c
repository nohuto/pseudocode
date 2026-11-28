/*
 * XREFs of ?Create@CDUIView@@SGJIPAUHWND__@@PAVElement@DirectUI@@PAKPAPAV34@@Z @ 0x698F116F
 * Callers:
 *     ?SetShellView@CDUIViewFrame@@UAGJPAUIShellView@@PAUHWND__@@PAUIUnknown@@W4SETVIEWFLAGS@@@Z @ 0x698B91C0 (-SetShellView@CDUIViewFrame@@UAGJPAUIShellView@@PAUHWND__@@PAUIUnknown@@W4SETVIEWFLAGS@@@Z.c)
 *     ?CreateInstance@?$ClassInfo@VCDUIView@@VHWNDHost@DirectUI@@V?$StandardCreator@VCDUIView@@@3@@DirectUI@@UAEJPAVElement@2@PAKPAPAV32@@Z @ 0x69BF31A0 (-CreateInstance@-$ClassInfo@VCDUIView@@VHWNDHost@DirectUI@@V-$StandardCreator@VCDUIView@@@3@@Dir.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge CDUIView::Create@<eax>(
        int a1@<edx>,
        struct DirectUI::Element *a2,
        HWND a3,
        struct DirectUI::Element *a4,
        unsigned int *a5,
        struct DirectUI::Element **a6)
{
  int v6; // edi
  HANDLE ProcessHeap; // eax
  DirectUI::HWNDHost *v8; // eax
  DirectUI::HWNDHost *v9; // esi
  SIZE_T v11; // [esp-4h] [ebp-A0h]
  WCHAR Buffer[64]; // [esp+18h] [ebp-84h] BYREF

  LODWORD(v11) = 224;
  *(_DWORD *)a4 = 0;
  v6 = -2147024882;
  ProcessHeap = GetProcessHeap();
  v8 = (DirectUI::HWNDHost *)HeapAlloc(ProcessHeap, 8u, v11);
  v9 = v8;
  if ( v8 )
  {
    DirectUI::HWNDHost::HWNDHost(v8);
    *(_DWORD *)v9 = &CDUIView::`vftable';
    *((_DWORD *)v9 + 54) = a1;
    v6 = DirectUI::HWNDHost::Initialize(v9, 0x13u, 3u, a2, (unsigned int *)a3);
    if ( v6 < 0 )
    {
      DirectUI::Element::Destroy(v9, 1);
    }
    else
    {
      LoadStringW(g_hinst, 0x9550u, Buffer, 64);
      DirectUI::Element::SetAccessible(v9, 1);
      DirectUI::Element::SetAccName(v9, Buffer);
      *(_DWORD *)a4 = v9;
    }
  }
  return v6;
}
