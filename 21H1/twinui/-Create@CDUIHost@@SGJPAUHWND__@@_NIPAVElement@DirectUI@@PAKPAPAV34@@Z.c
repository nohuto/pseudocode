/*
 * XREFs of ?Create@CDUIHost@@SGJPAUHWND__@@_NIPAVElement@DirectUI@@PAKPAPAV34@@Z @ 0x103C0451
 * Callers:
 *     ?Initialize@CHardwareButtonFlyout@@AAEJXZ @ 0x103C0878 (-Initialize@CHardwareButtonFlyout@@AAEJXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

int __userpurge CDUIHost::Create@<eax>(
        HWND a1@<ecx>,
        HWND a2,
        bool a3,
        unsigned int *a4,
        struct DirectUI::Element *a5,
        unsigned int *a6,
        struct DirectUI::Element **a7)
{
  HANDLE ProcessHeap; // eax
  DirectUI::TouchHWNDElement *v9; // eax
  DirectUI::TouchHWNDElement *v10; // ebx
  int v11; // esi
  HMONITOR v12; // eax
  SIZE_T v14; // [esp-4h] [ebp-30h]
  struct DirectUI::Element *v15; // [esp+10h] [ebp-1Ch] BYREF
  DirectUI::DUIXmlParser *v16; // [esp+14h] [ebp-18h] BYREF
  RECT rc; // [esp+18h] [ebp-14h] BYREF

  *(_DWORD *)a5 = 0;
  LODWORD(v14) = 272;
  ProcessHeap = GetProcessHeap();
  v9 = (DirectUI::TouchHWNDElement *)HeapAlloc(ProcessHeap, 8u, v14);
  v10 = v9;
  if ( !v9 )
    return -2147024882;
  DirectUI::TouchHWNDElement::TouchHWNDElement(v9);
  *(_DWORD *)v10 = &CDUIHost::`vftable';
  v15 = 0;
  v11 = DirectUI::TouchHWNDElement::Initialize(v10, a1, 1, 0x18u, 0, a4);
  if ( v11 < 0 )
    goto LABEL_7;
  memset(&rc, 0, sizeof(rc));
  v12 = MonitorFromRect(&rc, 1u);
  DirectUI::TouchHWNDElement::UsePerMonitorScaling(v10, v12);
  v11 = (*(int (__thiscall **)(DirectUI::TouchHWNDElement *, DirectUI::DUIXmlParser **))(*(_DWORD *)v10 + 220))(
          v10,
          &v16);
  if ( v11 < 0 )
    goto LABEL_7;
  v11 = DirectUI::DUIXmlParser::CreateElement(v16, L"Root", v10, 0, 0, &v15);
  if ( v11 >= 0 )
    *(_DWORD *)a5 = v10;
  DirectUI::DUIXmlParser::Destroy(v16);
  if ( v11 < 0 )
  {
LABEL_7:
    DirectUI::Element::Destroy(v10, 1);
    if ( v15 )
      DirectUI::Element::Destroy(v15, 1);
  }
  return v11;
}
