/*
 * XREFs of ?_CreateSharedHandleACL@@YGJHKPAPAX@Z @ 0x69922EA3
 * Callers:
 *     _CreateNamedMutex @ 0x69922E42 (_CreateNamedMutex.c)
 * Callees:
 *     ?_CreateSharedHandleACLWorker@@YGJPBGKPAPAX@Z @ 0x69922F10 (-_CreateSharedHandleACLWorker@@YGJPBGKPAPAX@Z.c)
 *     ?SHGetLogonID@@YGJPAPAG@Z @ 0x6995B4D7 (-SHGetLogonID@@YGJPAPAG@Z.c)
 *     ?_NotRunningAsSystem@@YGJXZ @ 0x6996BDFD (-_NotRunningAsSystem@@YGJXZ.c)
 *     ?_IsSetupRunningAndNotOOBE@@YGHXZ @ 0x69CB2C34 (-_IsSetupRunningAndNotOOBE@@YGHXZ.c)
 */

int __userpurge _CreateSharedHandleACL@<eax>(
        int a1@<ecx>,
        PSECURITY_DESCRIPTOR *SecurityDescriptor,
        unsigned int a3,
        void **a4)
{
  int SharedHandleACLWorker; // esi
  unsigned __int16 **v6; // [esp+0h] [ebp-Ch]
  void **v7; // [esp+4h] [ebp-8h]
  HLOCAL hMem; // [esp+8h] [ebp-4h]

  *SecurityDescriptor = 0;
  if ( !a1 && NtCurrentPeb()->TlsExpansionBitmapBits[1] )
  {
    SharedHandleACLWorker = _NotRunningAsSystem();
    if ( SharedHandleACLWorker >= 0 )
    {
      SharedHandleACLWorker = SHGetLogonID(v6);
      if ( SharedHandleACLWorker >= 0 )
      {
        SharedHandleACLWorker = _CreateSharedHandleACLWorker(SecurityDescriptor, (unsigned int)v6, v7);
        LocalFree(hMem);
        return SharedHandleACLWorker;
      }
    }
    if ( !_IsSetupRunningAndNotOOBE() )
      return SharedHandleACLWorker;
  }
  return _CreateSharedHandleACLWorker(SecurityDescriptor, (unsigned int)v6, v7);
}
