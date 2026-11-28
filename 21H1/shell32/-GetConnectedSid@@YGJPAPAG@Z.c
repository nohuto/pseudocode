/*
 * XREFs of ?GetConnectedSid@@YGJPAPAG@Z @ 0x69B4905F
 * Callers:
 *     ?_GetHomeGroupSharingStatus@CPublishedItemsFolder@@AAEKPAUIShellItem@@@Z @ 0x69B4BA7B (-_GetHomeGroupSharingStatus@CPublishedItemsFolder@@AAEKPAUIShellItem@@@Z.c)
 *     ?GetCurrentUserDisplayName@@YGJPAPAG@Z @ 0x69B8A135 (-GetCurrentUserDisplayName@@YGJPAPAG@Z.c)
 *     ?Initialize@CWSDPublisher@@QAEJXZ @ 0x69B8BA86 (-Initialize@CWSDPublisher@@QAEJXZ.c)
 *     ?GetPropStoreForConnectedUser@@YGJPBGABU_GUID@@PAPAX@Z @ 0x69CF596F (-GetPropStoreForConnectedUser@@YGJPBGABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?_GetConnectedSids@@YGJW4_IdentityType@@PAPAPAGPAK@Z @ 0x69B4B734 (-_GetConnectedSids@@YGJW4_IdentityType@@PAPAPAGPAK@Z.c)
 */

int __thiscall GetConnectedSid(_DWORD *this)
{
  unsigned int v1; // esi
  int ConnectedSids; // eax
  int v3; // edi
  unsigned __int16 ***v5; // [esp+0h] [ebp-18h]
  unsigned int *v6; // [esp+4h] [ebp-14h]
  _DWORD *pv; // [esp+10h] [ebp-8h]
  enum _IdentityType v9; // [esp+14h] [ebp-4h] BYREF

  *this = 0;
  v1 = 1;
  ConnectedSids = _GetConnectedSids((enum _IdentityType)&v9, v5, v6);
  v3 = ConnectedSids;
  if ( ConnectedSids )
  {
    if ( ConnectedSids == 1 )
      return -2147023728;
  }
  else
  {
    *this = *pv;
    if ( (unsigned int)v9 > IDENTITIES_ME_ONLY )
    {
      do
        LocalFree((HLOCAL)pv[v1++]);
      while ( v1 < v9 );
    }
    CoTaskMemFree(pv);
  }
  return v3;
}
