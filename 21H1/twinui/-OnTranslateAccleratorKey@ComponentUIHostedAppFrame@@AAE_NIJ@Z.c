/*
 * XREFs of ?OnTranslateAccleratorKey@ComponentUIHostedAppFrame@@AAE_NIJ@Z @ 0x1032116C
 * Callers:
 *     ?v_WndProc@ComponentUIHostedAppFrame@@UAEJPAUHWND__@@IIJ@Z @ 0x10321BE0 (-v_WndProc@ComponentUIHostedAppFrame@@UAEJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?IsVK_BACKEquivalent@@YGHPAUtagMSG@@@Z @ 0x103CDF12 (-IsVK_BACKEquivalent@@YGHPAUtagMSG@@@Z.c)
 *     ?IsVK_TABCycler@@YGHPAUtagMSG@@@Z @ 0x103CDF44 (-IsVK_TABCycler@@YGHPAUtagMSG@@@Z.c)
 */

char __thiscall ComponentUIHostedAppFrame::OnTranslateAccleratorKey(
        ComponentUIHostedAppFrame *this,
        unsigned int a2,
        int a3)
{
  int v4; // esi
  HWND Ancestor; // eax
  int *v6; // ecx
  int *v8; // ecx
  struct tagMSG *v9; // [esp+0h] [ebp-44h]
  struct tagMSG *v10; // [esp+0h] [ebp-44h]
  void *v11; // [esp+30h] [ebp-14h] BYREF
  void *ppvOut[3]; // [esp+34h] [ebp-10h] BYREF
  int v13; // [esp+40h] [ebp-4h]

  GetMessagePos();
  GetMessageTime();
  v4 = IsVK_TABCycler(v9);
  if ( v4 )
  {
    ppvOut[0] = 0;
    v13 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)ppvOut);
    if ( IUnknown_QueryService(
           *((IUnknown **)this + 7),
           &_GUID_9ea5491c_89c8_4bef_93d3_7f665fb82a33,
           &_GUID_9ea5491c_89c8_4bef_93d3_7f665fb82a33,
           ppvOut) >= 0
      && (*(int (__thiscall **)(_DWORD, void *, bool))(*(_DWORD *)ppvOut[0] + 108))(
           *(_DWORD *)(*(_DWORD *)ppvOut[0] + 108),
           ppvOut[0],
           v4 > 0) >= 0 )
    {
      Ancestor = GetAncestor(*((HWND *)this + 15), 2u);
      SetForegroundWindow(Ancestor);
      v6 = (int *)ppvOut;
LABEL_5:
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v6);
      return 1;
    }
    v8 = (int *)ppvOut;
LABEL_13:
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v8);
    return 0;
  }
  if ( IsVK_BACKEquivalent(v10) )
  {
    v11 = 0;
    v13 = 1;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v11);
    if ( IUnknown_QueryService(
           *((IUnknown **)this + 7),
           &_GUID_9ea5491c_89c8_4bef_93d3_7f665fb82a33,
           &_GUID_9ea5491c_89c8_4bef_93d3_7f665fb82a33,
           &v11) >= 0 )
    {
      ppvOut[0] = 0;
      LOBYTE(v13) = 2;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)ppvOut);
      if ( (**(int (__thiscall ***)(_DWORD, void *, GUID *, void **))v11)(
             **(_DWORD **)v11,
             v11,
             &_GUID_2ce15729_376f_4372_ad30_4148a6326ee8,
             ppvOut) >= 0 )
      {
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut[0] + 12))(
          *(_DWORD *)(*(_DWORD *)ppvOut[0] + 12),
          ppvOut[0]);
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)ppvOut);
        v6 = (int *)&v11;
        goto LABEL_5;
      }
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)ppvOut);
    }
    v8 = (int *)&v11;
    goto LABEL_13;
  }
  return 0;
}
