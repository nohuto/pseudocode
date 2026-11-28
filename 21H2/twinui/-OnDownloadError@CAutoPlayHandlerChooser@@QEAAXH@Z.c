/*
 * XREFs of ?OnDownloadError@CAutoPlayHandlerChooser@@QEAAXH@Z @ 0x18016B8E8
 * Callers:
 *     ?_OnDownloadError@AutoPlayTile@@AEAAJH@Z @ 0x18016E550 (-_OnDownloadError@AutoPlayTile@@AEAAJH@Z.c)
 * Callees:
 *     SHFormatResMessageArgAlloc @ 0x18000D5F0 (SHFormatResMessageArgAlloc.c)
 */

void __fastcall CAutoPlayHandlerChooser::OnDownloadError(DirectUI::Element **this, unsigned int a2)
{
  unsigned __int16 v4; // ax
  DirectUI::Element *Descendent; // rdi
  DirectUI::Element *v6; // rax
  unsigned __int16 v7; // ax
  DirectUI::Element *v8; // rax
  LPVOID pv; // [rsp+30h] [rbp+8h] BYREF

  v4 = StrToID(L"DownloadingFailedText");
  Descendent = DirectUI::Element::FindDescendent(this[29], v4);
  if ( Descendent && (int)SHFormatResMessageArgAlloc((__int64)&_ImageBase, a2, (__int64)&pv) >= 0 )
  {
    DirectUI::Element::SetContentString(Descendent, (const unsigned __int16 *)pv);
    DirectUI::Element::SetLayoutPos(Descendent, 1);
    CoTaskMemFree(pv);
  }
  v6 = this[35];
  if ( v6 && *((_DWORD *)v6 + 99) )
  {
    v7 = StrToID(L"DetailText");
    v8 = DirectUI::Element::FindDescendent(this[29], v7);
    if ( v8 )
      DirectUI::Element::SetLayoutPos(v8, -3);
  }
}
