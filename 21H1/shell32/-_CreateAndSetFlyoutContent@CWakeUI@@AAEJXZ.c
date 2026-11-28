/*
 * XREFs of ?_CreateAndSetFlyoutContent@CWakeUI@@AAEJXZ @ 0x69C42CC8
 * Callers:
 *     ?CreateAndShow@CWakeUI@@UAGJPAUHWND__@@PBGPAUIWakeUIEvents@@@Z @ 0x69C426A0 (-CreateAndShow@CWakeUI@@UAGJPAUHWND__@@PBGPAUIWakeUIEvents@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHFormatResMessageArgAlloc @ 0x698C3157 (_SHFormatResMessageArgAlloc.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?Attach@CWakeFlyoutController@@SGJPAVElement@DirectUI@@PAUIWakeUI@@PAUIWakeUIEvents@@@Z @ 0x69C425E4 (-Attach@CWakeFlyoutController@@SGJPAVElement@DirectUI@@PAUIWakeUI@@PAUIWakeUIEvents@@@Z.c)
 *     ?_SetPopupCommand@CWakeUI@@AAEJI@Z @ 0x69C42F72 (-_SetPopupCommand@CWakeUI@@AAEJI@Z.c)
 */

int __usercall CWakeUI::_CreateAndSetFlyoutContent@<eax>(CWakeUI *this@<ecx>, struct IWakeUI *a2@<ebx>)
{
  int Element; // esi
  int v4; // eax
  DirectUI::Element *v5; // ecx
  struct IWakeUIEvents *v7; // [esp+0h] [ebp-10h]
  HLOCAL hMem; // [esp+8h] [ebp-8h] BYREF

  Element = SHFormatResMessageArgAlloc((int)&_ImageBase, 35208, (LPWSTR)&hMem, *((_DWORD *)this + 9));
  if ( Element >= 0 )
  {
    Element = (*(int (__thiscall **)(_DWORD, _DWORD, HLOCAL))(**((_DWORD **)this + 10) + 16))(
                *(_DWORD *)(**((_DWORD **)this + 10) + 16),
                *((_DWORD *)this + 10),
                hMem);
    if ( Element >= 0 )
    {
      Element = CWakeUI::_SetPopupCommand(this, 0x898Au);
      if ( Element >= 0 )
      {
        Element = DirectUI::DUIXmlParser::CreateElement(
                    *((DirectUI::DUIXmlParser **)this + 6),
                    L"main",
                    0,
                    0,
                    0,
                    (struct DirectUI::Element **)this + 7);
        if ( Element >= 0 )
        {
          v4 = (*(int (__thiscall **)(_DWORD, _DWORD, _DWORD))(**((_DWORD **)this + 10) + 172))(
                 *(_DWORD *)(**((_DWORD **)this + 10) + 172),
                 *((_DWORD *)this + 10),
                 *((_DWORD *)this + 7));
          v5 = (DirectUI::Element *)*((_DWORD *)this + 7);
          Element = v4;
          if ( v4 < 0 )
          {
            if ( v5 )
            {
              DirectUI::Element::Destroy(v5, 1);
              *((_DWORD *)this + 7) = 0;
            }
          }
          else
          {
            Element = CWakeFlyoutController::Attach((int)this, v5, *((struct DirectUI::Element **)this + 4), a2, v7);
          }
        }
      }
    }
    LocalFree(hMem);
  }
  return Element;
}
