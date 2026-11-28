/*
 * XREFs of ?Attach@CWakeFlyoutController@@SGJPAVElement@DirectUI@@PAUIWakeUI@@PAUIWakeUIEvents@@@Z @ 0x69C425E4
 * Callers:
 *     ?_CreateAndSetFlyoutContent@CWakeUI@@AAEJXZ @ 0x69C42CC8 (-_CreateAndSetFlyoutContent@CWakeUI@@AAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??_GCWakeFlyoutController@@IAEPAXI@Z @ 0x69C4259E (--_GCWakeFlyoutController@@IAEPAXI@Z.c)
 */

int __userpurge CWakeFlyoutController::Attach@<eax>(
        int a1@<edx>,
        DirectUI::Element *a2@<ecx>,
        struct DirectUI::Element *a3,
        struct IWakeUI *a4,
        struct IWakeUIEvents *a5)
{
  struct DirectUI::IElementListener *v7; // eax
  struct DirectUI::IElementListener *v8; // edi
  int v9; // esi
  unsigned int v10; // ecx

  v7 = (struct DirectUI::IElementListener *)operator new(0x10u);
  v8 = v7;
  if ( v7 )
  {
    *(_DWORD *)v7 = &CWakeFlyoutController::`vftable';
    *((_DWORD *)v7 + 1) = a1;
    if ( a1 )
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)a1 + 4))(*(_DWORD *)(*(_DWORD *)a1 + 4), a1);
    *((_DWORD *)v8 + 2) = a3;
  }
  else
  {
    v8 = 0;
  }
  if ( !v8 )
    return -2147024882;
  v9 = DirectUI::Element::AddListener(a2, v8);
  if ( v9 < 0 )
    CWakeFlyoutController::`scalar deleting destructor'(v8, v10);
  return v9;
}
