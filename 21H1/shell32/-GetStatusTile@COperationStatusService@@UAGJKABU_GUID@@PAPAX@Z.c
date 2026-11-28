/*
 * XREFs of ?GetStatusTile@COperationStatusService@@UAGJKABU_GUID@@PAPAX@Z @ 0x69B1D800
 * Callers:
 *     ?FlashOperationManagerWindow@COperationStatusService@@UAGJKW4tagOPERATION_STATUS_SERVICE_TOAST_OPTIONS@@@Z @ 0x69B1D280 (-FlashOperationManagerWindow@COperationStatusService@@UAGJKW4tagOPERATION_STATUS_SERVICE_TOAST_O.c)
 *     ?_OnLifetimeGuardedMessage@COperationStatusService@@AAEJIIJPAJ@Z @ 0x69B279A0 (-_OnLifetimeGuardedMessage@COperationStatusService@@AAEJIIJPAJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall COperationStatusService::GetStatusTile(
        COperationStatusService *this,
        unsigned int a2,
        const struct _GUID *a3,
        void **a4)
{
  COperationStatusService *v4; // eax
  char v5; // bl
  unsigned int v6; // edi
  int v7; // ecx
  _DWORD **v9; // [esp-10h] [ebp-30h]
  int v10; // [esp-Ch] [ebp-2Ch]
  int i; // [esp+14h] [ebp-Ch]
  unsigned int v12; // [esp+18h] [ebp-8h] BYREF

  v4 = this;
  v5 = 0;
  *a4 = 0;
  v6 = 0;
  v7 = -2147467259;
  for ( i = -2147467259; v6 < *((_DWORD *)this + 15); ++v6 )
  {
    if ( v5 )
      break;
    v10 = *(_DWORD *)(*((_DWORD *)v4 + 14) + 4 * v6);
    if ( (*(int (__thiscall **)(_DWORD, int, unsigned int *))(*(_DWORD *)v10 + 36))(
           *(_DWORD *)(*(_DWORD *)v10 + 36),
           v10,
           &v12) >= 0
      && v12 == a2 )
    {
      v9 = *(_DWORD ***)(*((_DWORD *)this + 14) + 4 * v6);
      v7 = ((int (__thiscall *)(_DWORD, _DWORD **, const struct _GUID *, void **))**v9)(**v9, v9, a3, a4);
      v5 = 1;
      i = v7;
    }
    else
    {
      v7 = i;
    }
    v4 = this;
  }
  return v7;
}
