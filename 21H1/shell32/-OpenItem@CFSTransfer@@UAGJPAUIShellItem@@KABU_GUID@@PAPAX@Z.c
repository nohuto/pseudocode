/*
 * XREFs of ?OpenItem@CFSTransfer@@UAGJPAUIShellItem@@KABU_GUID@@PAPAX@Z @ 0x69C14D70
 * Callers:
 *     <none>
 * Callees:
 *     ?CFSItemResources_CreateInstance@@YGJPBGPAXPAUIShellItem@@KKW4FSITEMRESOURCEFLAGS@@_KKABU_GUID@@PAPAX@Z @ 0x69C1256D (-CFSItemResources_CreateInstance@@YGJPBGPAXPAUIShellItem@@KKW4FSITEMRESOURCEFLAGS@@_KKABU_GUID@@.c)
 *     ?ShouldProceedWithOperation@@YGHJ@Z @ 0x69C15D15 (-ShouldProceedWithOperation@@YGHJ@Z.c)
 *     ?_CheckDecryptionUI@CFSTransfer@@AAEJPBG@Z @ 0x69C168F0 (-_CheckDecryptionUI@CFSTransfer@@AAEJPBG@Z.c)
 *     ?_ClearTransferInfo@CFSTransfer@@AAEXXZ @ 0x69C16EB6 (-_ClearTransferInfo@CFSTransfer@@AAEXXZ.c)
 *     ?_InitTransferInfoSrc@CFSTransfer@@AAEJPAUIShellItem@@0IK@Z @ 0x69C18AFA (-_InitTransferInfoSrc@CFSTransfer@@AAEJPAUIShellItem@@0IK@Z.c)
 *     ?_OpenFileWithRetry@CFSTransfer@@AAEJPBGKPAPAXPAW4FSITEMRESOURCEFLAGS@@@Z @ 0x69C194E9 (-_OpenFileWithRetry@CFSTransfer@@AAEJPBGKPAPAXPAW4FSITEMRESOURCEFLAGS@@@Z.c)
 */

HRESULT __stdcall CFSTransfer::OpenItem(
        CFSTransfer *this,
        struct IShellItem *a2,
        unsigned int a3,
        struct _GUID *a4,
        void **a5)
{
  CFSTransfer *v5; // ebx
  HRESULT inited; // edi
  int v8; // [esp+0h] [ebp-18h]
  HANDLE hObject; // [esp+10h] [ebp-8h] BYREF
  int v10; // [esp+14h] [ebp-4h] BYREF

  *a5 = 0;
  v5 = (CFSTransfer *)((char *)this - 4);
  inited = CFSTransfer::_InitTransferInfoSrc((CFSTransfer *)((char *)this - 4), a2, 0, 2u, a3);
  if ( inited >= 0 )
  {
    if ( (*((_DWORD *)this + 29) & 0x4000) != 0 )
      inited = CFSTransfer::_CheckDecryptionUI(v5, *((const unsigned __int16 **)this + 28));
    if ( inited >= 0 )
    {
      inited = CFSTransfer::_OpenFileWithRetry(
                 v5,
                 *((const unsigned __int16 **)this + 28),
                 ((*((_DWORD *)this + 29) & 0x10) << 21) | (*((_BYTE *)this + 132) != 0 ? 136314880 : 0x8000000),
                 &hObject,
                 (enum FSITEMRESOURCEFLAGS *)&v10);
      if ( ShouldProceedWithOperation(v8) )
      {
        if ( hObject == (HANDLE)-1 )
          goto LABEL_10;
        inited = CFSItemResources_CreateInstance(
                   *((const unsigned __int16 **)this + 28),
                   hObject,
                   *((struct IShellItem **)this + 27),
                   a3,
                   *((_DWORD *)this + 29),
                   v10,
                   *((_DWORD *)this + 31),
                   *((_DWORD *)this + 32),
                   0,
                   a4,
                   a5);
      }
      if ( hObject != (HANDLE)-1 )
        CloseHandle(hObject);
    }
  }
LABEL_10:
  CFSTransfer::_ClearTransferInfo(v5);
  return inited;
}
