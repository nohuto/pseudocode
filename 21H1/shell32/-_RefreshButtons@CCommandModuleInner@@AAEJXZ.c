/*
 * XREFs of ?_RefreshButtons@CCommandModuleInner@@AAEJXZ @ 0x698AF449
 * Callers:
 *     ?s_WndProc@CCommandModuleInner@@SGJPAUHWND__@@IIJ@Z @ 0x698AF520 (-s_WndProc@CCommandModuleInner@@SGJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?_CreateButtons@CCommandModuleInner@@AAEJXZ @ 0x698C7B77 (-_CreateButtons@CCommandModuleInner@@AAEJXZ.c)
 *     ??$SafeRelease@UIPropertyBag@@@@YGXPAPAUIPropertyBag@@@Z @ 0x698FF9F0 (--$SafeRelease@UIPropertyBag@@@@YGXPAPAUIPropertyBag@@@Z.c)
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __thiscall CCommandModuleInner::_RefreshButtons(CCommandModuleInner *this)
{
  int v2; // ecx
  unsigned int v3; // eax
  unsigned int v5; // [esp+14h] [ebp-34h] BYREF
  _BYTE v6[16]; // [esp+18h] [ebp-30h] BYREF
  _BYTE v7[28]; // [esp+28h] [ebp-20h] BYREF
  int v8; // [esp+44h] [ebp-4h]

  if ( !*((_DWORD *)this + 40) )
  {
    *((_DWORD *)this + 55) = 1;
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McGenEventWrite_EtwEventWriteTransfer(this, 1, v7);
    v5 = 0;
    DirectUI::Element::StartDefer(this, &v5);
    v8 = 0;
    SafeRelease<IPropertyBag>(*((_DWORD *)this + 44) + 20);
    CCommandModuleInner::_CreateButtons(this);
    DirectUI::Element::RemoveLocalValue(
      this,
      (const struct DirectUI::PropertyInfo *(__stdcall *)())DirectUI::Element::HeightProp);
    DirectUI::Element::RemoveLocalValue(
      this,
      (const struct DirectUI::PropertyInfo *(__stdcall *)())DirectUI::Element::LayoutPosProp);
    v3 = v5;
    if ( v5 )
    {
      DirectUI::Element::EndDefer(this, v5);
      v3 = 0;
      v5 = 0;
    }
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    {
      McGenEventWrite_EtwEventWriteTransfer(v2, 1, v6);
      v3 = v5;
    }
    v8 = 1;
    if ( v3 )
      DirectUI::Element::EndDefer(this, v3);
  }
  return 0;
}
