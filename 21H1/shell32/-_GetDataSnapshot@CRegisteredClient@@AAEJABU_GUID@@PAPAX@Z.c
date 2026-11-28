/*
 * XREFs of ?_GetDataSnapshot@CRegisteredClient@@AAEJABU_GUID@@PAPAX@Z @ 0x69AB4B18
 * Callers:
 *     ?GetRegisteredClients@CChangeNotify@@UAGJABU_GUID@@PAPAX@Z @ 0x69AB3720 (-GetRegisteredClients@CChangeNotify@@UAGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHCreateItemFromIDList@12 @ 0x6993BB40 (_SHCreateItemFromIDList@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?CNotificationClientData_CreateInstance@@YGJKPAUIShellItem@@PAUHWND__@@KW4NOTIFICATION_CLIENT_FLAGS@@HJIABU_GUID@@PAPAX@Z @ 0x69AB3037 (-CNotificationClientData_CreateInstance@@YGJKPAUIShellItem@@PAUHWND__@@KW4NOTIFICATION_CLIENT_FL.c)
 */

HRESULT __thiscall CRegisteredClient::_GetDataSnapshot(CRegisteredClient *this, const struct _GUID *a2, void **a3)
{
  int v4; // ebx
  int v5; // ecx
  HRESULT Instance; // edi
  void *ppv; // [esp+10h] [ebp-8h] BYREF

  v4 = *((_DWORD *)this + 4) != 0;
  if ( *((_DWORD *)this + 5) )
    v4 |= 2u;
  if ( *((_DWORD *)this + 6) )
    v4 |= 4u;
  if ( *((_DWORD *)this + 13) )
    v4 |= 8u;
  Instance = SHCreateItemFromIDList(*((LPCITEMIDLIST *)this + 1), &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  if ( Instance >= 0 )
  {
    Instance = CNotificationClientData_CreateInstance(
                 *((_DWORD *)this + 12),
                 ppv,
                 *((_DWORD *)this + 3),
                 *((_DWORD *)this + 14),
                 v4,
                 *((_DWORD *)this + 15),
                 *((_DWORD *)this + 2),
                 *((_DWORD *)this + 16),
                 v5,
                 a3);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return Instance;
}
