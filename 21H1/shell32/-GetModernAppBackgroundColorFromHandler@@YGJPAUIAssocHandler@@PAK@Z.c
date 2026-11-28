/*
 * XREFs of ?GetModernAppBackgroundColorFromHandler@@YGJPAUIAssocHandler@@PAK@Z @ 0x69CBA18C
 * Callers:
 *     ?_CreateOpenWithUICommand@@YGJPAUIAssocHandler@@PAPAUIUICommand@@@Z @ 0x69A9C82C (-_CreateOpenWithUICommand@@YGJPAUIAssocHandler@@PAPAUIUICommand@@@Z.c)
 *     ?InitMenuPopup@COpenWithMenu@@IAEHPAUHMENU__@@@Z @ 0x69BA46D8 (-InitMenuPopup@COpenWithMenu@@IAEHPAUHMENU__@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??1?$CMemString@UCMemString_PolicyCoTaskMem@@@@QAE@XZ @ 0x6996F1C5 (--1-$CMemString@UCMemString_PolicyCoTaskMem@@@@QAE@XZ.c)
 *     ?GetBackgroundColorForAppUserModelId@@YGJPBGPAK@Z @ 0x69CBA106 (-GetBackgroundColorForAppUserModelId@@YGJPBGPAK@Z.c)
 */

HRESULT __fastcall GetModernAppBackgroundColorFromHandler(_DWORD **a1, int *a2)
{
  HRESULT BackgroundColorForAppUserModelId; // esi
  void *v5; // esi
  unsigned int v7; // [esp+Ch] [ebp-8h] BYREF
  void *v8; // [esp+10h] [ebp-4h] BYREF

  v8 = 0;
  *a2 = 0;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v8);
  BackgroundColorForAppUserModelId = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, void **))**a1)(
                                       **a1,
                                       a1,
                                       &_GUID_36db0196_9665_46d1_9ba7_d3709eecf9ed,
                                       &v8);
  if ( BackgroundColorForAppUserModelId >= 0 )
  {
    v7 = 0;
    v5 = v8;
    CoTaskMemFree(0);
    BackgroundColorForAppUserModelId = (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v5 + 16))(
                                         *(_DWORD *)(*(_DWORD *)v5 + 16),
                                         v5,
                                         &v7);
    if ( BackgroundColorForAppUserModelId >= 0 )
      BackgroundColorForAppUserModelId = GetBackgroundColorForAppUserModelId((const WCHAR *)v7, a2);
    CMemString<CMemString_PolicyCoTaskMem>::~CMemString<CMemString_PolicyCoTaskMem>((LPVOID *)&v7);
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v8);
  return BackgroundColorForAppUserModelId;
}
