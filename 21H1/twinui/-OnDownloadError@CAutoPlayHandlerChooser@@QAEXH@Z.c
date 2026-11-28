/*
 * XREFs of ?OnDownloadError@CAutoPlayHandlerChooser@@QAEXH@Z @ 0x101CB7AA
 * Callers:
 *     ?_OnDownloadError@AutoPlayTile@@AAEJH@Z @ 0x101CD834 (-_OnDownloadError@AutoPlayTile@@AAEJH@Z.c)
 * Callees:
 *     _SHFormatResMessageArgAlloc @ 0x103D7367 (_SHFormatResMessageArgAlloc.c)
 */

void __thiscall CAutoPlayHandlerChooser::OnDownloadError(DirectUI::Element **this, int a2)
{
  unsigned __int16 v3; // ax
  DirectUI::Element *Descendent; // edi
  DirectUI::Element *v5; // eax
  unsigned __int16 v6; // ax
  DirectUI::Element *v7; // eax
  int v8; // [esp+0h] [ebp-Ch]
  LPVOID pv; // [esp+8h] [ebp-4h] BYREF

  v3 = StrToID(L"DownloadingFailedText");
  Descendent = DirectUI::Element::FindDescendent(this[44], v3);
  if ( Descendent && SHFormatResMessageArgAlloc((int)&_ImageBase, a2, (LPWSTR)&pv, v8) >= 0 )
  {
    DirectUI::Element::SetContentString(Descendent, (const unsigned __int16 *)pv);
    DirectUI::Element::SetLayoutPos(Descendent, 1);
    CoTaskMemFree(pv);
  }
  v5 = this[50];
  if ( v5 && *((_DWORD *)v5 + 68) )
  {
    v6 = StrToID(L"DetailText");
    v7 = DirectUI::Element::FindDescendent(this[44], v6);
    if ( v7 )
      DirectUI::Element::SetLayoutPos(v7, -3);
  }
}
