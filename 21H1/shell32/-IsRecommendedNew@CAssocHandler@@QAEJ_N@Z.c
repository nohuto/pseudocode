/*
 * XREFs of ?IsRecommendedNew@CAssocHandler@@QAEJ_N@Z @ 0x69AB8B26
 * Callers:
 *     ?IsRecommended@CAssocHandler@@UAGJXZ @ 0x69AB8B10 (-IsRecommended@CAssocHandler@@UAGJXZ.c)
 *     ?_HandleNewAssoc@CEnumHandlers@@AAEXPAPAVCAssocHandler@@PAPAUIAssocHandler@@PAI@Z @ 0x69ABB066 (-_HandleNewAssoc@CEnumHandlers@@AAEXPAPAVCAssocHandler@@PAPAUIAssocHandler@@PAI@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __thiscall CAssocHandler::IsRecommendedNew(CAssocHandler *this, bool a2)
{
  int v2; // edi

  if ( (*((_DWORD *)this + 11) & 0x200) != 0 )
    return 1;
  v2 = 0;
  if ( (*((_BYTE *)this + 44) & 0x60) != 0 )
  {
    if ( a2
      && (*(int (__thiscall **)(_DWORD, _DWORD, int, const WCHAR *))(**((_DWORD **)this + 10) + 24))(
           *(_DWORD *)(**((_DWORD **)this + 10) + 24),
           *((_DWORD *)this + 10),
           17760256,
           L"AllowSilentDefaultTakeOver") >= 0 )
    {
      return 1;
    }
  }
  else if ( (*((_BYTE *)this + 44) & 0x18) != 0 )
  {
    return 1;
  }
  return v2;
}
