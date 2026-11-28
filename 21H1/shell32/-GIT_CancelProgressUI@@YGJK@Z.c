/*
 * XREFs of ?GIT_CancelProgressUI@@YGJK@Z @ 0x69902CFB
 * Callers:
 *     ?_Exec@CDefView@@AAEJPBU_GUID@@KKPAUtagVARIANT@@1@Z @ 0x69947B4B (-_Exec@CDefView@@AAEJPBU_GUID@@KKPAUtagVARIANT@@1@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?CancelProgressUI@CBrowserProgressAggregatorConnector@@UAGJXZ @ 0x698E6F10 (-CancelProgressUI@CBrowserProgressAggregatorConnector@@UAGJXZ.c)
 *     ?Release@CBrowserProgressAggregatorConnector@@UAGKXZ @ 0x69902D70 (-Release@CBrowserProgressAggregatorConnector@@UAGKXZ.c)
 *     ?UnMarshalFromGIT@@YGJKABU_GUID@@PAPAX@Z @ 0x6994AFC3 (-UnMarshalFromGIT@@YGJKABU_GUID@@PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __cdecl GIT_CancelProgressUI()
{
  int v0; // edi
  int (__stdcall *v1)(CBrowserProgressAggregatorConnector *); // esi
  unsigned int (__stdcall *v2)(CBrowserProgressAggregatorConnector *__hidden); // esi
  const struct _GUID *v4; // [esp+0h] [ebp-Ch]
  CBrowserProgressAggregatorConnector *v5; // [esp+4h] [ebp-8h] BYREF

  v0 = UnMarshalFromGIT((unsigned int)&v5, v4, (void **)v5);
  if ( v0 >= 0 )
  {
    v1 = *(int (__stdcall **)(CBrowserProgressAggregatorConnector *))(*(_DWORD *)v5 + 28);
    if ( v1 == CBrowserProgressAggregatorConnector::CancelProgressUI )
      CBrowserProgressAggregatorConnector::CancelProgressUI(v5);
    else
      ((void (__thiscall *)(_DWORD, CBrowserProgressAggregatorConnector *))v1)(*(_DWORD *)(*(_DWORD *)v5 + 28), v5);
    v2 = *(unsigned int (__stdcall **)(CBrowserProgressAggregatorConnector *__hidden))(*(_DWORD *)v5 + 8);
    if ( v2 == CBrowserProgressAggregatorConnector::Release )
      CBrowserProgressAggregatorConnector::Release(v5);
    else
      ((void (__thiscall *)(_DWORD, CBrowserProgressAggregatorConnector *))v2)(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
  }
  return v0;
}
