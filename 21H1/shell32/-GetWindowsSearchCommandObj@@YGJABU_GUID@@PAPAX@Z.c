/*
 * XREFs of ?GetWindowsSearchCommandObj@@YGJABU_GUID@@PAPAX@Z @ 0x69A6E71C
 * Callers:
 *     ?ExecuteQuery@@YGJPBGABU_GUID@@PAPAX@Z @ 0x69A6DFBA (-ExecuteQuery@@YGJPBGABU_GUID@@PAPAX@Z.c)
 *     ?_GetScopeItemFlagWithGrepCheck@CPCSettingsFolder@@AAE?AW4SCOPE_ITEM_FLAGS@@XZ @ 0x69AAA15C (-_GetScopeItemFlagWithGrepCheck@CPCSettingsFolder@@AAE-AW4SCOPE_ITEM_FLAGS@@XZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$As@UIDBCreateSession@@@?$ComPtr@UIDBInitialize@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIDBCreateSession@@@WRL@Microsoft@@@Details@12@@Z @ 0x69A6CF42 (--$As@UIDBCreateSession@@@-$ComPtr@UIDBInitialize@@@WRL@Microsoft@@QBEJV-$ComPtrRef@V-$ComPtr@UI.c)
 */

HRESULT __fastcall GetWindowsSearchCommandObj(int a1, _DWORD *a2)
{
  HRESULT v3; // edi
  void *v4; // ecx
  CLSID clsid; // [esp+10h] [ebp-2Ch] BYREF
  void *v7; // [esp+20h] [ebp-1Ch] BYREF
  void *v8; // [esp+24h] [ebp-18h] BYREF
  LPVOID ppv[4]; // [esp+28h] [ebp-14h] BYREF
  int v10; // [esp+38h] [ebp-4h]

  *a2 = 0;
  v3 = CLSIDFromProgID(L"Search.CollatorDSO.1", &clsid);
  if ( v3 >= 0 )
  {
    ppv[0] = 0;
    v10 = 0;
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)ppv);
    v3 = CoCreateInstance(&clsid, 0, 1u, &_GUID_0c733a8b_2a1c_11ce_ade5_00aa0044773d, ppv);
    if ( v3 >= 0 )
    {
      v3 = (*(int (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv[0] + 12))(*(_DWORD *)(*(_DWORD *)ppv[0] + 12), ppv[0]);
      if ( v3 >= 0 )
      {
        v7 = 0;
        LOBYTE(v10) = 1;
        v3 = Microsoft::WRL::ComPtr<IDBInitialize>::As<IDBCreateSession>((_DWORD ***)ppv, (int *)&v7);
        if ( v3 >= 0 )
        {
          v8 = 0;
          LOBYTE(v10) = 2;
          v3 = (*(int (__thiscall **)(_DWORD, void *, _DWORD, GUID *, void **))(*(_DWORD *)v7 + 12))(
                 *(_DWORD *)(*(_DWORD *)v7 + 12),
                 v7,
                 0,
                 &_GUID_0c733a1d_2a1c_11ce_ade5_00aa0044773d,
                 &v8);
          if ( v3 >= 0 )
            v3 = (*(int (__thiscall **)(_DWORD, void *, _DWORD, GUID *, _DWORD *))(*(_DWORD *)v8 + 12))(
                   *(_DWORD *)(*(_DWORD *)v8 + 12),
                   v8,
                   0,
                   &_GUID_0c733a27_2a1c_11ce_ade5_00aa0044773d,
                   a2);
          LOBYTE(v10) = 1;
          v4 = v8;
          if ( v8 )
          {
            v8 = 0;
            (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v4 + 8))(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
          }
        }
        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v7);
      }
    }
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)ppv);
  }
  return v3;
}
