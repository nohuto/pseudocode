/*
 * XREFs of ?_GetElevatedDialogSettings@CTransferConfirmation@@AAEJPBUtagDLGINFO@@@Z @ 0x69BD4CF7
 * Callers:
 *     ?_GetDialogSettings@CTransferConfirmation@@AAEJXZ @ 0x69BD44D6 (-_GetDialogSettings@CTransferConfirmation@@AAEJXZ.c)
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PAG@@YGJPAUHINSTANCE__@@IGP6GJPAXKPAPAG@Z12@Z @ 0x698DD6D3 (--$TResourceStringAllocCopyEx@PAG@@YGJPAUHINSTANCE__@@IGP6GJPAXKPAPAG@Z12@Z.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?_AddItems@CTransferConfirmation@@AAEJHPBUCONFIRM_ITEM_INFO@@@Z @ 0x69BD3832 (-_AddItems@CTransferConfirmation@@AAEJHPBUCONFIRM_ITEM_INFO@@@Z.c)
 *     ?_AddStatus@CTransferConfirmation@@AAEJXZ @ 0x69BD38E4 (-_AddStatus@CTransferConfirmation@@AAEJXZ.c)
 *     ?_GetFileOpFromSTGOP@@YGKW4STGOP@@@Z @ 0x69BD4F34 (-_GetFileOpFromSTGOP@@YGKW4STGOP@@@Z.c)
 *     ?_SetDialog@CTransferConfirmation@@AAEXH@Z @ 0x69BD618E (-_SetDialog@CTransferConfirmation@@AAEXH@Z.c)
 *     ?_SetResources@CTransferConfirmation@@AAEJHHHW4SHSTOCKICONID@@@Z @ 0x69BD6233 (-_SetResources@CTransferConfirmation@@AAEJHHHW4SHSTOCKICONID@@@Z.c)
 */

int __thiscall CTransferConfirmation::_GetElevatedDialogSettings(HINSTANCE this, const struct tagDLGINFO *a2)
{
  int v3; // ecx
  int result; // eax
  enum STGOP v5; // [esp+0h] [ebp-14h]
  const struct _GUID *v6; // [esp+0h] [ebp-14h]
  const struct _GUID *v7; // [esp+0h] [ebp-14h]
  const struct _GUID *v8; // [esp+4h] [ebp-10h]
  const struct _GUID *v9; // [esp+4h] [ebp-10h]

  CTransferConfirmation::_SetDialog((CTransferConfirmation *)this, 16922);
  _GetFileOpFromSTGOP(v5);
  if ( !IsEqualGUID(v6, v8) )
    IsEqualGUID(v7, v9);
  LocalFree(*((HLOCAL *)this + 39));
  result = TResourceStringAllocCopyEx<unsigned short *>(
             hinst,
             (int)this,
             v3,
             ResourceStringAllocCopyExCoAlloc,
             v3,
             (void **)this + 39);
  if ( result >= 0 )
  {
    CTransferConfirmation::_SetResources(this, *((_DWORD *)a2 + 2), *((_DWORD *)a2 + 3), 0, (enum SHSTOCKICONID)-1);
    if ( *((_DWORD *)a2 + 6) )
      CTransferConfirmation::_AddStatus((CTransferConfirmation *)this);
    result = CTransferConfirmation::_AddItems(
               (CTransferConfirmation *)this,
               *((_DWORD *)a2 + 7),
               (const struct tagDLGINFO *)((char *)a2 + 32));
  }
  *((_DWORD *)this + 22) = 1;
  return result;
}
