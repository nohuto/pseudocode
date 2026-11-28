/*
 * XREFs of ?_UpdateRemainingItemsAndSize@COperationStatusTile@@AAEJ_K000@Z @ 0x69B2BD4D
 * Callers:
 *     ?RefreshStatusElements@COperationStatusTile@@UAGJXZ @ 0x69B20330 (-RefreshStatusElements@COperationStatusTile@@UAGJXZ.c)
 * Callees:
 *     ?AddCommas64@@YGPAG_JPAGI@Z @ 0x698F229D (-AddCommas64@@YGPAG_JPAGI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_FormatMessageFromId@@YAJHPAGKZZ @ 0x69A61840 (-_FormatMessageFromId@@YAJHPAGKZZ.c)
 */

int __thiscall COperationStatusTile::_UpdateRemainingItemsAndSize(
        COperationStatusTile *this,
        unsigned __int64 a2,
        unsigned __int64 a3,
        unsigned __int64 a4,
        unsigned __int64 a5)
{
  int result; // eax
  DirectUI::Element *v7; // esi
  unsigned __int16 v8; // ax
  DirectUI::Element *Descendent; // eax
  unsigned __int16 *v10; // [esp+0h] [ebp-628h]
  unsigned int v11; // [esp+4h] [ebp-624h]
  WCHAR Buffer[260]; // [esp+8h] [ebp-620h] BYREF
  WCHAR v13[260]; // [esp+210h] [ebp-418h] BYREF
  WCHAR pszBuf[262]; // [esp+418h] [ebp-210h] BYREF

  AddCommas64(260, v13, a3 - a2, v10, v11);
  StrFormatByteSizeW(a5 - a4, pszBuf, 0x104u);
  result = _FormatMessageFromId(0x8085u, Buffer, 0x104u, v13, pszBuf);
  if ( result >= 0 )
  {
    v7 = (DirectUI::Element *)*((_DWORD *)this + 19);
    v8 = StrToID(L"eltItemsRemaining");
    Descendent = DirectUI::Element::FindDescendent(v7, v8);
    return DirectUI::Element::SetContentString(Descendent, Buffer);
  }
  return result;
}
