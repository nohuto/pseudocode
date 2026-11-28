/*
 * XREFs of ?LoadFromPropertyBag@CLegacyViewState@@QAEJPAVCListViewHost@@PAUIPropertyBag@@@Z @ 0x69C5B535
 * Callers:
 *     _lambda_8fa9dd2a789f02a73120114707fe07b0_::operator() @ 0x6999A9F2 (_lambda_8fa9dd2a789f02a73120114707fe07b0_--operator().c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetStreamSize@CLegacyViewState@@AAEKPAUIStream@@@Z @ 0x69C5B619 (-_GetStreamSize@CLegacyViewState@@AAEKPAUIStream@@@Z.c)
 *     ?_LoadOrderBlob@CLegacyViewState@@AAEXPAVCListViewHost@@KPAUIStream@@@Z @ 0x69C5B6B3 (-_LoadOrderBlob@CLegacyViewState@@AAEXPAVCListViewHost@@KPAUIStream@@@Z.c)
 *     ?_LoadPositionBlob@CLegacyViewState@@AAEXKPAUIStream@@@Z @ 0x69C5B78A (-_LoadPositionBlob@CLegacyViewState@@AAEXKPAUIStream@@@Z.c)
 *     ?SHPropertyBag_ReadStreamScreenResWithVersionForDpi@@YGJPAUIPropertyBag@@PBGKHPAPAUIStream@@@Z @ 0x69CC00CF (-SHPropertyBag_ReadStreamScreenResWithVersionForDpi@@YGJPAUIPropertyBag@@PBGKHPAPAUIStream@@@Z.c)
 */

HRESULT __userpurge CLegacyViewState::LoadFromPropertyBag@<eax>(
        CLegacyViewState *this@<ecx>,
        struct IStream **a2@<esi>,
        HWND *a3,
        struct IPropertyBag *propBag)
{
  HRESULT v4; // ebx
  CLegacyViewState *v5; // ecx
  struct IStream *v6; // esi
  void *StreamSize; // eax
  struct CListViewHost *v8; // ecx
  const unsigned __int16 *DpiForWindow; // esi
  CLegacyViewState *v10; // ecx
  struct IStream *v11; // esi
  unsigned int v12; // eax
  int v14; // [esp-8h] [ebp-24h]
  int v15; // [esp-8h] [ebp-24h]
  struct IStream **v17; // [esp-4h] [ebp-20h]
  IStream *v19; // [esp+10h] [ebp-Ch] BYREF
  DWORD value; // [esp+14h] [ebp-8h] BYREF

  v4 = PSPropertyBag_ReadDWORD(propBag, L"Mode", &value);
  if ( v4 >= 0 )
  {
    if ( PSPropertyBag_ReadStream(propBag, L"ItemOrder", &v19) >= 0 )
    {
      v6 = v19;
      StreamSize = (void *)CLegacyViewState::_GetStreamSize(v5, v19);
      CLegacyViewState::_LoadOrderBlob(this, v8, StreamSize, v6);
      ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IStream *))v19->Release)(v19->Release, v19);
    }
    DpiForWindow = (const unsigned __int16 *)GetDpiForWindow(a3[121]);
    if ( SHPropertyBag_ReadStreamScreenResWithVersionForDpi((struct IPropertyBag *)1, DpiForWindow, &v19, v14, a2) >= 0
      || SHPropertyBag_ReadStreamScreenResWithVersionForDpi(0, DpiForWindow, &v19, v15, v17) >= 0 )
    {
      v11 = v19;
      v12 = CLegacyViewState::_GetStreamSize(v10, v19);
      CLegacyViewState::_LoadPositionBlob(this, v12, v11);
      ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IStream *))v19->Release)(v19->Release, v19);
    }
  }
  return v4;
}
