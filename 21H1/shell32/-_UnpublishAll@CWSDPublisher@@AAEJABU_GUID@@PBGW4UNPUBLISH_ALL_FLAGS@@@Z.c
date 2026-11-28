/*
 * XREFs of ?_UnpublishAll@CWSDPublisher@@AAEJABU_GUID@@PBGW4UNPUBLISH_ALL_FLAGS@@@Z @ 0x69B90706
 * Callers:
 *     ?UnpublishAll@CWSDPublisher@@UAGJABU_GUID@@W4UNPUBLISH_ALL_FLAGS@@@Z @ 0x69B8D940 (-UnpublishAll@CWSDPublisher@@UAGJABU_GUID@@W4UNPUBLISH_ALL_FLAGS@@@Z.c)
 *     ?UnpublishAllForUser@CWSDPublisher@@UAGJABU_GUID@@PBGW4UNPUBLISH_ALL_FLAGS@@@Z @ 0x69B8D960 (-UnpublishAllForUser@CWSDPublisher@@UAGJABU_GUID@@PBGW4UNPUBLISH_ALL_FLAGS@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     _WPP_SF_d@20 @ 0x69A35548 (_WPP_SF_d@20.c)
 *     ?_RegForEachValue@@YGJABU_GUID@@PAUHKEY__@@PBGP6GX012PAX@Z3@Z @ 0x69B9017A (-_RegForEachValue@@YGJABU_GUID@@PAUHKEY__@@PBGP6GX012PAX@Z3@Z.c)
 */

HRESULT __stdcall CWSDPublisher::_UnpublishAll(int a1, int a2, int a3)
{
  HRESULT v3; // edi
  const struct _GUID *v4; // ecx
  void *v5; // ecx
  void (__stdcall *v7)(const struct _GUID *, HKEY, const unsigned __int16 *, void *); // [esp+0h] [ebp-30h]
  void *v8; // [esp+4h] [ebp-2Ch]
  LPVOID ppv; // [esp+10h] [ebp-20h] BYREF
  unsigned __int16 v10[2]; // [esp+14h] [ebp-1Ch] BYREF
  void *v11; // [esp+18h] [ebp-18h]
  int v12; // [esp+1Ch] [ebp-14h]
  int v13; // [esp+2Ch] [ebp-4h]

  v3 = CoCreateInstance(&CLSID_PublicationServices, 0, 1u, &_GUID_6feba27b_4c2e_4f9f_a5b0_ea0f5ceebfa2, &ppv);
  if ( v3 < 0 )
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
      WPP_SF_d(
        99,
        (int)WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids,
        *((_DWORD *)WPP_GLOBAL_Control + 24),
        *((_DWORD *)WPP_GLOBAL_Control + 25),
        v3);
  }
  else
  {
    *(_DWORD *)v10 = a3;
    v11 = ppv;
    v12 = a2;
    (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 4))(*(_DWORD *)(*(_DWORD *)ppv + 4), ppv);
    v13 = 0;
    v3 = _RegForEachValue(a1, v4, (HKEY)_RegUnpublishValue, v10, v7, v8);
    (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
    v13 = 1;
    v5 = v11;
    v11 = 0;
    if ( v5 )
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
  }
  return v3;
}
