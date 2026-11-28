/*
 * XREFs of ?CopyInvokeInfo@@YGXPAU_CMINVOKECOMMANDINFOEX@@PBU_CMINVOKECOMMANDINFO@@@Z @ 0x69904EEC
 * Callers:
 *     _HDXA_LetHandlerProcessCommandEx@16 @ 0x69904F1F (_HDXA_LetHandlerProcessCommandEx@16.c)
 *     ?InvokeCommand@CDefFolderMenu@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z @ 0x69905BA0 (-InvokeCommand@CDefFolderMenu@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?_HandlePartialSelectionInvoke@CDefFolderMenu@@AAEJPAU_CMINVOKECOMMANDINFO@@W4SELECTIONFLAG@1@@Z @ 0x69A7790F (-_HandlePartialSelectionInvoke@CDefFolderMenu@@AAEJPAU_CMINVOKECOMMANDINFO@@W4SELECTIONFLAG@1@@Z.c)
 * Callees:
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     _memcpy @ 0x699A8481 (_memcpy.c)
 */

void __fastcall CopyInvokeInfo(_DWORD *a1, int *a2)
{
  int v4; // eax
  size_t v5; // [esp-4h] [ebp-10h]
  size_t v6; // [esp-4h] [ebp-10h]

  LODWORD(v5) = 64;
  memset(a1, 0, v5);
  v4 = *a2;
  if ( (unsigned int)*a2 > 0x40 )
    v4 = 64;
  LODWORD(v6) = v4;
  memcpy(a1, a2, v6);
  *a1 = 64;
}
