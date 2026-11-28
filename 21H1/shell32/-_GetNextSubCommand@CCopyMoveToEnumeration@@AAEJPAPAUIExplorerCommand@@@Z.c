/*
 * XREFs of ?_GetNextSubCommand@CCopyMoveToEnumeration@@AAEJPAPAUIExplorerCommand@@@Z @ 0x69C7494A
 * Callers:
 *     ?Next@CCopyMoveToEnumeration@@UAGJKPAPAUIExplorerCommand@@PAK@Z @ 0x69C73F20 (-Next@CCopyMoveToEnumeration@@UAGJKPAPAUIExplorerCommand@@PAK@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetCount@CAutoDestItemsList@@QAEJPAI@Z @ 0x69C731B9 (-GetCount@CAutoDestItemsList@@QAEJPAI@Z.c)
 *     ?_GetFrequentDestination@CCopyMoveToEnumeration@@AAEJIPAPAUIExplorerCommand@@@Z @ 0x69C7484F (-_GetFrequentDestination@CCopyMoveToEnumeration@@AAEJIPAPAUIExplorerCommand@@@Z.c)
 *     ?_GetKnownFolderDestination@CCopyMoveToEnumeration@@AAEJIPAPAUIExplorerCommand@@@Z @ 0x69C748E1 (-_GetKnownFolderDestination@CCopyMoveToEnumeration@@AAEJIPAPAUIExplorerCommand@@@Z.c)
 */

HRESULT __thiscall CCopyMoveToEnumeration::_GetNextSubCommand(
        CCopyMoveToEnumeration *this,
        struct IExplorerCommand **a2)
{
  int Count; // ecx
  unsigned int v4; // eax
  unsigned int v5; // edx
  HRESULT FrequentDestination; // eax
  HRESULT KnownFolderDestination; // eax
  unsigned int v9; // [esp+8h] [ebp-8h] BYREF

  *a2 = 0;
  Count = CAutoDestItemsList::GetCount((CCopyMoveToEnumeration *)((char *)this + 12), &v9);
  if ( Count >= 0 )
  {
    v4 = *((_DWORD *)this + 8);
    Count = -2147467259;
    v5 = v9;
    if ( v4 >= v9 )
    {
LABEL_8:
      KnownFolderDestination = CCopyMoveToEnumeration::_GetKnownFolderDestination(this, v4 - v5, a2);
      ++*((_DWORD *)this + 8);
      return KnownFolderDestination;
    }
    else
    {
      while ( Count < 0 )
      {
        if ( v4 < v5 )
        {
          FrequentDestination = CCopyMoveToEnumeration::_GetFrequentDestination(this, v4, a2);
          v5 = v9;
          Count = FrequentDestination;
          v4 = *((_DWORD *)this + 8);
        }
        *((_DWORD *)this + 8) = ++v4;
        if ( v4 >= v5 )
        {
          if ( Count >= 0 )
            return Count;
          goto LABEL_8;
        }
      }
    }
  }
  return Count;
}
