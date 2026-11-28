/*
 * XREFs of ?Execute@COpenControlPanel@@UAGJXZ @ 0x69AF0AE0
 * Callers:
 *     <none>
 * Callees:
 *     ?Open@COpenControlPanel@@UAGJPBG0PAUIUnknown@@@Z @ 0x698A4B70 (-Open@COpenControlPanel@@UAGJPBG0PAUIUnknown@@@Z.c)
 *     ?IUnknown_ServiceExists@@YGJPAUIUnknown@@ABU_GUID@@@Z @ 0x698F9165 (-IUnknown_ServiceExists@@YGJPAUIUnknown@@ABU_GUID@@@Z.c)
 *     ?SHTraceSQMCount@@YGXPBU_EVENT_DESCRIPTOR@@K@Z @ 0x69A2B228 (-SHTraceSQMCount@@YGXPBU_EVENT_DESCRIPTOR@@K@Z.c)
 */

int __userpurge COpenControlPanel::Execute@<eax>(int a1@<edi>, COpenControlPanel *this)
{
  int v2; // edx
  int *v3; // ecx

  if ( *((_DWORD *)this + 20) && IUnknown_ServiceExists(*((IUnknown **)this - 1), &CLSID_ShellDesktop) >= 0 )
  {
    if ( !StrCmpICW(*((LPCWSTR *)this + 20), L"Microsoft.Personalization") )
    {
      v2 = 4389;
      v3 = Shell32_DesktopContextMenu_Personalize_Info;
LABEL_7:
      SHTraceSQMCount(v2, (const EVENT_DESCRIPTOR *)v3, a1);
      return COpenControlPanel::Open(
               (POINT *)this + 8,
               *((unsigned __int16 **)this + 20),
               *((unsigned __int16 **)this + 21),
               0);
    }
    if ( !StrCmpICW(*((LPCWSTR *)this + 20), L"Microsoft.Display") )
    {
      v2 = 4370;
      v3 = Shell32_DesktopContextMenu_Display_Info;
      goto LABEL_7;
    }
  }
  return COpenControlPanel::Open(
           (POINT *)this + 8,
           *((unsigned __int16 **)this + 20),
           *((unsigned __int16 **)this + 21),
           0);
}
