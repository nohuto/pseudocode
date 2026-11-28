/*
 * XREFs of ?EnableAppCrashUI@ComponentUIHostedAppFrame@@AAEJXZ @ 0x103206D4
 * Callers:
 *     ?v_WndProc@ComponentUIHostedAppFrame@@UAEJPAUHWND__@@IIJ@Z @ 0x10321BE0 (-v_WndProc@ComponentUIHostedAppFrame@@UAEJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?HideApplicationImpl@ComponentUIHostedAppFrame@@AAEJ_N@Z @ 0x10320AA6 (-HideApplicationImpl@ComponentUIHostedAppFrame@@AAEJ_N@Z.c)
 *     ?CreateFromMarkup@AppCrashUI@@SGJPAUIComponentUIHostedAppFrame@@PAUHWND__@@PAPAVElement@DirectUI@@@Z @ 0x103220FE (-CreateFromMarkup@AppCrashUI@@SGJPAUIComponentUIHostedAppFrame@@PAUHWND__@@PAPAVElement@DirectUI.c)
 */

void *__thiscall ComponentUIHostedAppFrame::EnableAppCrashUI(ComponentUIHostedAppFrame *this)
{
  DirectUI::Element *v2; // ecx
  void *v3; // eax
  void *v4; // esi
  void *v6; // eax
  void *v7; // ebx
  DirectUI::Element *v8; // esi
  HWND v9; // [esp+0h] [ebp-28h]
  unsigned int v10; // [esp+0h] [ebp-28h]
  struct DirectUI::Element **v11; // [esp+4h] [ebp-24h]
  const char *v12; // [esp+4h] [ebp-24h]
  int v13; // [esp+8h] [ebp-20h]
  DirectUI::Element *v14; // [esp+10h] [ebp-18h]
  DirectUI::Element *v15; // [esp+14h] [ebp-14h] BYREF
  void *ppvOut[3]; // [esp+18h] [ebp-10h] BYREF
  int v17; // [esp+24h] [ebp-4h]
  int retaddr; // [esp+2Ch] [ebp+4h]

  v2 = (DirectUI::Element *)*((_DWORD *)this + 19);
  *((_DWORD *)this + 19) = 0;
  if ( v2 )
    DirectUI::Element::Destroy(v2, 1);
  v3 = (void *)AppCrashUI::CreateFromMarkup((struct IComponentUIHostedAppFrame *)&v15, v9, v11);
  v4 = v3;
  if ( (int)v3 >= 0 )
  {
    v14 = v15;
    v17 = 0;
    v6 = (void *)ComponentUIHostedAppFrame::HideApplicationImpl(this, 1);
    v7 = v6;
    if ( (int)v6 >= 0 )
    {
      ppvOut[0] = 0;
      LOBYTE(v17) = 1;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)ppvOut);
      if ( IUnknown_QueryService(
             *((IUnknown **)this + 7),
             &_GUID_9ea5491c_89c8_4bef_93d3_7f665fb82a33,
             &_GUID_00000116_0000_0000_c000_000000000046,
             ppvOut) >= 0 )
        (*(void (__thiscall **)(_DWORD, void *, int))(*(_DWORD *)ppvOut[0] + 52))(
          *(_DWORD *)(*(_DWORD *)ppvOut[0] + 52),
          ppvOut[0],
          1);
      v8 = (DirectUI::Element *)*((_DWORD *)this + 19);
      v7 = 0;
      *((_DWORD *)this + 19) = v15;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)ppvOut);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        107,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
        v6,
        v10,
        v12,
        v13);
      v8 = v14;
    }
    v17 = -1;
    if ( v8 )
      DirectUI::Element::Destroy(v8, 1);
    return v7;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      103,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
      v3,
      v10,
      v12,
      v13);
    return v4;
  }
}
