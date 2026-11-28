/*
 * XREFs of ?GetQuickLinkAt@CQuickLinkList@@QBEJKPAUQUICK_LINK_INFO_PRIV@@@Z @ 0x1036C3DA
 * Callers:
 *     ?GetQuickLinkInfoAt@CDataTransferBrokerCallbacks@@UAGJKPAUQUICK_LINK_INFO_PRIV@@@Z @ 0x10368A30 (-GetQuickLinkInfoAt@CDataTransferBrokerCallbacks@@UAGJKPAUQUICK_LINK_INFO_PRIV@@@Z.c)
 * Callees:
 *     _memset @ 0x10127BEE (_memset.c)
 *     ?CopyTo@CQuickLinkInfoPriv@@QAEJPAUQUICK_LINK_INFO_PRIV@@@Z @ 0x1036C162 (-CopyTo@CQuickLinkInfoPriv@@QAEJPAUQUICK_LINK_INFO_PRIV@@@Z.c)
 *     ?_ValidateApplication@@YGJPBG@Z @ 0x1036D36C (-_ValidateApplication@@YGJPBG@Z.c)
 */

int __userpurge CQuickLinkList::GetQuickLinkAt@<eax>(
        CQuickLinkList *this@<ecx>,
        const unsigned __int16 *a2@<ebx>,
        unsigned int a3,
        struct QUICK_LINK_INFO_PRIV *a4)
{
  int result; // eax
  size_t v6; // [esp-4h] [ebp-Ch]

  LODWORD(v6) = 48;
  memset(a4, 0, v6);
  result = -2147316575;
  if ( a3 < *((_DWORD *)this + 1) )
  {
    _mm_lfence();
    result = _ValidateApplication(a2);
    if ( result >= 0 )
      return CQuickLinkInfoPriv::CopyTo(*(CQuickLinkInfoPriv **)(*(_DWORD *)this + 4 * a3), a4);
  }
  return result;
}
