/*
 * XREFs of ?TryUpdateManufacturerHeader@CAutoPlayHandlerChooser@@IAEXXZ @ 0x101CCA43
 * Callers:
 *     ?AddRecommendedHandler@CAutoPlayHandlerChooser@@IAEJPAUIAutoplayHandler@@@Z @ 0x101CA834 (-AddRecommendedHandler@CAutoPlayHandlerChooser@@IAEJPAUIAutoplayHandler@@@Z.c)
 *     ?TryAddDownloadingHandler@CAutoPlayHandlerChooser@@MAEJXZ @ 0x101CC4D0 (-TryAddDownloadingHandler@CAutoPlayHandlerChooser@@MAEJXZ.c)
 * Callees:
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x100A7765 (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     __Init_thread_footer @ 0x10127A4C (__Init_thread_footer.c)
 *     __Init_thread_header @ 0x10127A9F (__Init_thread_header.c)
 *     _SHFormatResMessageArgAlloc @ 0x103D7367 (_SHFormatResMessageArgAlloc.c)
 */

void __thiscall CAutoPlayHandlerChooser::TryUpdateManufacturerHeader(DirectUI::Element **this)
{
  int v2; // esi
  unsigned __int16 v3; // ax
  DirectUI::Element *Descendent; // eax
  const struct _GUID *v5; // [esp+0h] [ebp-14h]
  const struct _GUID *v6; // [esp+4h] [ebp-10h]
  int v7; // [esp+8h] [ebp-Ch] BYREF
  int v8; // [esp+Ch] [ebp-8h] BYREF
  LPVOID pv; // [esp+10h] [ebp-4h] BYREF

  if ( dword_104419D4 > *(_DWORD *)(*((_DWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + _tls_index) + 4) )
  {
    _Init_thread_header(&dword_104419D4);
    if ( dword_104419D4 == -1 )
    {
      qmemcpy(&unk_10440D88, &DEVPKEY_DeviceContainer_Manufacturer, 0x14u);
      dword_10440D9C = 0;
      dword_10440DA0 = 0;
      _Init_thread_footer(&dword_104419D4);
    }
  }
  if ( (int)DevGetObjectProperties(2, this + 4, 4, 1, &unk_10440D88, &v7, &v8) >= 0 && v7 == 1 )
  {
    v2 = v8;
    if ( *(_DWORD *)(v8 + 16) == 0x2000 && IsEqualGUID(v5, v6) && *(_DWORD *)(v2 + 36) && *(_DWORD *)(v2 + 28) == 18 )
    {
      if ( SHFormatResMessageArgAlloc((int)&_ImageBase, 9907, (LPWSTR)&pv, *(_DWORD *)(v2 + 36)) >= 0 )
      {
        v3 = StrToID(L"eRecommendedGroupTitle");
        Descendent = DirectUI::Element::FindDescendent(this[44], v3);
        if ( Descendent )
          DirectUI::Element::SetContentString(Descendent, (const unsigned __int16 *)pv);
        CoTaskMemFree(pv);
      }
      DevFreeObjectProperties(v7, v8);
    }
  }
}
