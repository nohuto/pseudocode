/*
 * XREFs of ?IsConnected@CBandProxy@@UAGJXZ @ 0x698F6130
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_GetBrowser@CBandProxy@@AAEJABU_GUID@@PAPAX@Z @ 0x698F616E (-_GetBrowser@CBandProxy@@AAEJABU_GUID@@PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CBandProxy::IsConnected(CBandProxy *this)
{
  int Browser; // edi
  void *v3; // [esp+4h] [ebp-8h] BYREF

  Browser = CBandProxy::_GetBrowser(this, &_GUID_00000000_0000_0000_c000_000000000046, &v3);
  if ( Browser >= 0 )
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
  return Browser;
}
