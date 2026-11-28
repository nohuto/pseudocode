/*
 * XREFs of ?TouchpadActionsManager_CreateInstance@@YGJABU_GUID@@PAPAX@Z @ 0x10103865
 * Callers:
 *     ?RuntimeClassInitialize@TouchpadActionsComponent@@QAEJXZ @ 0x1010374E (-RuntimeClassInitialize@TouchpadActionsComponent@@QAEJXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??$MakeAndInitialize@VTouchpadActionsManager@@UITouchpadActionsManager@@$$V@Details@WRL@Microsoft@@YGJPAPAUITouchpadActionsManager@@@Z @ 0x101038C7 (--$MakeAndInitialize@VTouchpadActionsManager@@UITouchpadActionsManager@@$$V@Details@WRL@Microsof.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UITouchpadActionsManager@@@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x10103970 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0_ea_10103970.c)
 *     ?InternalRelease@?$ComPtr@UITouchpadActionsManager@@@WRL@Microsoft@@IAEKXZ @ 0x101232C3 (-InternalRelease@-$ComPtr@UITouchpadActionsManager@@@WRL@Microsoft@@IAEKXZ.c)
 */

void *__fastcall TouchpadActionsManager_CreateInstance(int a1, _DWORD *a2)
{
  void *v3; // esi
  int (__thiscall *v4)(_DWORD, _DWORD **, GUID *, _DWORD *); // esi
  int Interface; // eax
  int v7; // edx
  unsigned int v8; // [esp+0h] [ebp-Ch]
  const char *v9; // [esp+4h] [ebp-8h]
  _DWORD **v10; // [esp+8h] [ebp-4h] BYREF
  int retaddr; // [esp+10h] [ebp+4h]

  v10 = 0;
  *a2 = 0;
  Microsoft::WRL::ComPtr<ITouchpadActionsManager>::InternalRelease(&v10);
  v3 = (void *)Microsoft::WRL::Details::MakeAndInitialize<TouchpadActionsManager,ITouchpadActionsManager,>(&v10);
  if ( (int)v3 < 0 )
  {
    v7 = 155;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      v7,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\touchpadactions\\lib\\touchpadactionsmanager.cpp",
      v3,
      v8,
      v9,
      (int)v10);
    goto LABEL_5;
  }
  v4 = (int (__thiscall *)(_DWORD, _DWORD **, GUID *, _DWORD *))**v10;
  if ( (char *)v4 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ITouchpadActionsManager>::QueryInterface )
    Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ITouchpadActionsManager>::QueryInterface(
                  v10,
                  &_GUID_6f47a920_e6de_4062_afd5_792885356de2,
                  a2);
  else
    Interface = v4(**v10, v10, &_GUID_6f47a920_e6de_4062_afd5_792885356de2, a2);
  v3 = (void *)Interface;
  if ( Interface < 0 )
  {
    v7 = 156;
    goto LABEL_9;
  }
LABEL_5:
  Microsoft::WRL::ComPtr<ITouchpadActionsManager>::InternalRelease(&v10);
  return v3;
}
