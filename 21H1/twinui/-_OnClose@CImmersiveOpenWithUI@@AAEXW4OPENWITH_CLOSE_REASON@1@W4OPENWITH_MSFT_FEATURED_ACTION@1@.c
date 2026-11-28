/*
 * XREFs of ?_OnClose@CImmersiveOpenWithUI@@AAEXW4OPENWITH_CLOSE_REASON@1@W4OPENWITH_MSFT_FEATURED_ACTION@1@PAUIAssocHandler@@@Z @ 0x1028AF28
 * Callers:
 *     ?InvokeSelected@CImmersiveOpenWithUI@@AAEXPAUElementData@1@@Z @ 0x10285CF7 (-InvokeSelected@CImmersiveOpenWithUI@@AAEXPAUElementData@1@@Z.c)
 *     ?OnDismissCommand@CImmersiveOpenWithUI@@QAEJPAUIPopupWindow@@@Z @ 0x10286600 (-OnDismissCommand@CImmersiveOpenWithUI@@QAEJPAUIPopupWindow@@@Z.c)
 *     ?OnListenedEvent@CImmersiveOpenWithUI@@UAEXPAVElement@DirectUI@@PAUEvent@3@@Z @ 0x10286640 (-OnListenedEvent@CImmersiveOpenWithUI@@UAEXPAVElement@DirectUI@@PAUEvent@3@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?ParseAppUserModelId@@YGJPBGPAPAG1@Z @ 0x100B3F59 (-ParseAppUserModelId@@YGJPBGPAPAG1@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IBE_NE_K@Z @ 0x100CD631 (-IsEnabled_@TraceLoggingProvider@wil@@IBE_NE_K@Z.c)
 *     ?LogClose@OpenWithDialogActivity@OpenWithTelemetry@@QAEXW4IMMERSIVE_OPENWITH_FLAGS@@KKK_NPBG22@Z @ 0x102861A9 (-LogClose@OpenWithDialogActivity@OpenWithTelemetry@@QAEXW4IMMERSIVE_OPENWITH_FLAGS@@KKK_NPBG22@Z.c)
 *     ?get@?$static_lazy@VOpenWithTelemetry@@@details@wil@@QAEPAVOpenWithTelemetry@@P6AXXZ@Z @ 0x1028BA84 (-get@-$static_lazy@VOpenWithTelemetry@@@details@wil@@QAEPAVOpenWithTelemetry@@P6AXXZ@Z.c)
 */

void __thiscall CImmersiveOpenWithUI::_OnClose(_DWORD *this, int a2, int a3, _DWORD **a4)
{
  int *v4; // eax
  int v5; // edx
  wil::TraceLoggingProvider *v6; // eax
  int v7; // ecx
  void *FileNameW; // ebx
  int v9; // eax
  int v10; // esi
  _DWORD *v11; // eax
  int v12; // esi
  unsigned __int64 v13; // [esp+18h] [ebp-50h]
  unsigned __int16 **v14; // [esp+20h] [ebp-48h]
  unsigned __int16 **v15; // [esp+24h] [ebp-44h]
  char v16; // [esp+33h] [ebp-35h]
  int v17; // [esp+34h] [ebp-34h] BYREF
  int v18; // [esp+38h] [ebp-30h] BYREF
  const wchar_t *v19; // [esp+3Ch] [ebp-2Ch]
  _DWORD *v20; // [esp+40h] [ebp-28h]
  LPCWSTR pszPath; // [esp+44h] [ebp-24h] BYREF
  int v22; // [esp+48h] [ebp-20h]
  int v23; // [esp+4Ch] [ebp-1Ch]
  const unsigned __int16 *v24; // [esp+50h] [ebp-18h] BYREF
  int v25; // [esp+54h] [ebp-14h]
  int v26; // [esp+58h] [ebp-10h]
  const wchar_t *v27; // [esp+5Ch] [ebp-Ch] BYREF
  int v28; // [esp+60h] [ebp-8h]
  int v29; // [esp+64h] [ebp-4h]

  v4 = (int *)this[10];
  v5 = *v4;
  v20 = this;
  (*(void (__thiscall **)(_DWORD, int *))(v5 + 148))(*(_DWORD *)(v5 + 148), v4);
  v6 = (wil::TraceLoggingProvider *)wil::details::static_lazy<OpenWithTelemetry>::get(_lambda_5b0d6891bdf561edb0dc837238518d9d_::_lambda_invoker_cdecl_);
  HIDWORD(v13) = v7;
  LODWORD(v13) = v7;
  FileNameW = 0;
  if ( wil::TraceLoggingProvider::IsEnabled_(v6, 0, v13) )
  {
    v9 = 0;
    v27 = 0;
    v28 = 0;
    v29 = 0;
    pszPath = 0;
    v22 = 0;
    v23 = 0;
    v19 = 0;
    if ( a4 )
    {
      v18 = 0;
      v16 = 0;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v18);
      if ( ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, int *))**a4)(
             **a4,
             a4,
             &_GUID_36db0196_9665_46d1_9ba7_d3709eecf9ed,
             &v18) < 0 )
        goto LABEL_8;
      v10 = v18;
      v24 = 0;
      v25 = 0;
      v26 = 0;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v24);
      v25 = -1;
      v26 = -1;
      if ( (*(int (__thiscall **)(_DWORD, int, const unsigned __int16 **))(*(_DWORD *)v10 + 16))(
             *(_DWORD *)(*(_DWORD *)v10 + 16),
             v10,
             &v24) >= 0 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&pszPath);
        v22 = -1;
        v23 = -1;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v27);
        v28 = -1;
        v29 = -1;
        if ( ParseAppUserModelId((LPVOID *)&v27, v24, (const unsigned __int16 *)&pszPath, v14, v15) >= 0 )
        {
          FileNameW = (void *)pszPath;
          v19 = v27;
          v16 = 1;
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v24);
      if ( !v16 )
      {
LABEL_8:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&pszPath);
        v11 = *a4;
        v22 = -1;
        v23 = -1;
        if ( ((int (__thiscall *)(_DWORD, _DWORD **, LPCWSTR *))v11[3])(v11[3], a4, &pszPath) < 0 )
        {
          v17 = 0;
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v17);
          if ( ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, int *))**a4)(
                 **a4,
                 a4,
                 &_GUID_71e806fb_8dee_46fc_bf8c_7748a8a1ae13,
                 &v17) >= 0 )
          {
            v12 = v17;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&pszPath);
            v22 = -1;
            v23 = -1;
            if ( (*(int (__thiscall **)(_DWORD, int, LPCWSTR *))(*(_DWORD *)v12 + 16))(
                   *(_DWORD *)(*(_DWORD *)v12 + 16),
                   v12,
                   &pszPath) >= 0 )
            {
              FileNameW = (void *)pszPath;
              v19 = L"ProgID";
            }
          }
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v17);
        }
        else
        {
          FileNameW = PathFindFileNameW(pszPath);
        }
      }
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v18);
      v9 = (int)v19;
    }
    OpenWithTelemetry::OpenWithDialogActivity::LogClose(
      v20 + 344,
      v20[69],
      v20[77],
      a2,
      a3,
      *((_BYTE *)v20 + 293),
      v9,
      (int)FileNameW,
      v20[71]);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&pszPath);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v27);
  }
}
