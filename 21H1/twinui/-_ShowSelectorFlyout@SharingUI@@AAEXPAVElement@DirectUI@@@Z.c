/*
 * XREFs of ?_ShowSelectorFlyout@SharingUI@@AAEXPAVElement@DirectUI@@@Z @ 0x1037FCA8
 * Callers:
 *     ?OnEvent@SharingUI@@UAEXPAUEvent@DirectUI@@@Z @ 0x1037DC00 (-OnEvent@SharingUI@@UAEXPAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     Microsoft::WRL::Callback_ISharableItemSelectorFlyoutCallback__lambda_f0bf29c0946ec1659d94318be76bfd0d___ @ 0x1014A28E (Microsoft--WRL--Callback_ISharableItemSelectorFlyoutCallback__lambda_f0bf29c0946ec1659d94318be76.c)
 *     _lambda_f0bf29c0946ec1659d94318be76bfd0d_::__lambda_f0bf29c0946ec1659d94318be76bfd0d_ @ 0x1014A62D (_lambda_f0bf29c0946ec1659d94318be76bfd0d_--__lambda_f0bf29c0946ec1659d94318be76bfd0d_.c)
 *     ?Release@CSafeElementProxy@@QAEKXZ @ 0x102B55D3 (-Release@CSafeElementProxy@@QAEKXZ.c)
 *     ??$MakeAndInitialize@VCSharableItemSelectorFlyout@@UISharableItemSelectorFlyout@@AAPAUHWND__@@PAUIDataTransferBroker@@PAUIShellTaskScheduler@@PAUISharableItemSelectorFlyoutCallback@@@Details@WRL@Microsoft@@YGJPAPAUISharableItemSelectorFlyout@@AAPAUHWND__@@$$QAPAUIDataTransferBroker@@$$QAPAUIShellTaskScheduler@@$$QAPAUISharableItemSelectorFlyoutCallback@@@Z @ 0x1037CC8D (--$MakeAndInitialize@VCSharableItemSelectorFlyout@@UISharableItemSelectorFlyout@@AAPAUHWND__@@PA.c)
 *     ?_ConvertHResultIntoUserMessage@SharingUI@@AAEXW4ShareSqmSourceAppErrorType@@JPBG_N@Z @ 0x1037E869 (-_ConvertHResultIntoUserMessage@SharingUI@@AAEXW4ShareSqmSourceAppErrorType@@JPBG_N@Z.c)
 *     ?DUI_GetElementRootHWND@@YGJPAVElement@DirectUI@@PAPAUHWND__@@@Z @ 0x103CCB51 (-DUI_GetElementRootHWND@@YGJPAVElement@DirectUI@@PAPAUHWND__@@@Z.c)
 *     ?DUI_GetRootRelativeBounds@@YGJPAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PAUtagRECT@@@Z @ 0x103E1D0B (-DUI_GetRootRelativeBounds@@YGJPAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PAUtagRECT@@@Z.c)
 */

void __thiscall SharingUI::_ShowSelectorFlyout(SharingUI *this, struct DirectUI::Element *a2)
{
  int v2; // ecx
  int ElementRootHWND; // ebx
  _DWORD *v4; // ebx
  struct IShellTaskScheduler *v5; // esi
  volatile signed __int32 *v6; // eax
  struct ISharableItemSelectorFlyoutCallback *v7; // edi
  int v8; // ebx
  struct DirectUI::Element *v9; // [esp+Ch] [ebp-34h]
  HWND *v10; // [esp+10h] [ebp-30h] BYREF
  struct IDataTransferBroker *v11; // [esp+14h] [ebp-2Ch] BYREF
  DirectUI::Element *v12; // [esp+18h] [ebp-28h]
  HWND v13; // [esp+1Ch] [ebp-24h] BYREF
  struct ISharableItemSelectorFlyoutCallback *v14; // [esp+20h] [ebp-20h] BYREF
  _DWORD *v15; // [esp+24h] [ebp-1Ch]
  struct IShellTaskScheduler *v16; // [esp+28h] [ebp-18h] BYREF
  _DWORD v17[4]; // [esp+2Ch] [ebp-14h] BYREF

  v12 = a2;
  v15 = this;
  ElementRootHWND = DUI_GetElementRootHWND(v9, v10);
  if ( ElementRootHWND < 0 )
    goto LABEL_19;
  v4 = v15;
  v5 = (struct IShellTaskScheduler *)v15[34];
  v6 = (volatile signed __int32 *)&v5[4];
  if ( v5 )
    _InterlockedIncrement(v6);
  v16 = v5;
  if ( v5 )
    _InterlockedIncrement(v6);
  Microsoft::WRL::Callback_ISharableItemSelectorFlyoutCallback__lambda_f0bf29c0946ec1659d94318be76bfd0d___(&v14);
  lambda_f0bf29c0946ec1659d94318be76bfd0d_::__lambda_f0bf29c0946ec1659d94318be76bfd0d_();
  v7 = v14;
  if ( v14 )
  {
    v16 = (struct IShellTaskScheduler *)v4[48];
    v11 = (struct IDataTransferBroker *)v4[35];
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v4 + 75);
    ElementRootHWND = Microsoft::WRL::Details::MakeAndInitialize<CSharableItemSelectorFlyout,ISharableItemSelectorFlyout,HWND__ * &,IDataTransferBroker *,IShellTaskScheduler *,ISharableItemSelectorFlyoutCallback *>(
                        v4 + 75,
                        &v13,
                        &v11,
                        &v16,
                        &v14);
  }
  else
  {
    ElementRootHWND = -2147024882;
  }
  if ( ElementRootHWND >= 0 )
  {
    DUI_GetRootRelativeBounds(v12, v17);
    v8 = ScaleRelativePixelsForDevice(1, 3.0);
    v13 = (HWND)ScaleRelativePixelsForDevice(1, 2.0);
    if ( DirectUI::Element::IsRTL(v12) )
      v10 = (HWND *)(v8 + v17[2]);
    else
      v10 = (HWND *)(v17[0] - v8);
    v11 = (struct IDataTransferBroker *)(v17[3] - (_DWORD)v13);
    ElementRootHWND = (*(int (__thiscall **)(_DWORD, _DWORD, HWND **))(*(_DWORD *)v15[75] + 12))(
                        *(_DWORD *)(*(_DWORD *)v15[75] + 12),
                        v15[75],
                        &v10);
  }
  if ( v7 )
    (*(void (__thiscall **)(_DWORD, struct ISharableItemSelectorFlyoutCallback *))(*(_DWORD *)v7 + 8))(
      *(_DWORD *)(*(_DWORD *)v7 + 8),
      v7);
  if ( v5 )
    CSafeElementProxy::Release((CSafeElementProxy *)v5);
  if ( ElementRootHWND < 0 )
LABEL_19:
    SharingUI::_ConvertHResultIntoUserMessage(v15, v2, ElementRootHWND, 0, 1u);
}
