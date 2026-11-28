/*
 * XREFs of ?_GetFirstCompositionRange@CLinguisticAlternativeGenerator@@AAEJPAUITfContext@@PAPAUITfRange@@@Z @ 0x69BDD2DE
 * Callers:
 *     ?_GetQueryAndCompositionInfo@CLinguisticAlternativeGenerator@@AAEJPAPAGPAI1PAPAUITfRange@@@Z @ 0x69BDD3D5 (-_GetQueryAndCompositionInfo@CLinguisticAlternativeGenerator@@AAEJPAPAGPAI1PAPAUITfRange@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __thiscall CLinguisticAlternativeGenerator::_GetFirstCompositionRange(
        CLinguisticAlternativeGenerator *this,
        struct ITfContext *a2,
        struct ITfRange **a3)
{
  int v3; // edi
  void *v4; // esi
  int (__thiscall *v5)(_DWORD, void *, void **); // edi
  void *v6; // esi
  int (__thiscall *v7)(_DWORD, void *, int, void **, int *); // edi
  void *v8; // ecx
  int v10; // [esp+10h] [ebp-20h] BYREF
  void *v11; // [esp+14h] [ebp-1Ch] BYREF
  void *v12; // [esp+18h] [ebp-18h] BYREF
  void *v13[4]; // [esp+1Ch] [ebp-14h] BYREF
  int v14; // [esp+2Ch] [ebp-4h]

  v11 = 0;
  *a3 = 0;
  v14 = 0;
  v3 = ((int (__thiscall *)(HRESULT (__stdcall *)(ITfContext *, const IID *const, void **), struct ITfContext *, GUID *, void **))a2->lpVtbl->QueryInterface)(
         a2->lpVtbl->QueryInterface,
         a2,
         &_GUID_d40c8aae_ac92_4fc7_9a11_0ee0e23aa39b,
         &v11);
  if ( v3 >= 0 )
  {
    v12 = 0;
    LOBYTE(v14) = 1;
    v4 = v11;
    v5 = *(int (__thiscall **)(_DWORD, void *, void **))(*(_DWORD *)v11 + 16);
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v12);
    v3 = v5(v5, v4, &v12);
    if ( v3 >= 0 )
    {
      v13[0] = 0;
      LOBYTE(v14) = 2;
      v6 = v12;
      v7 = *(int (__thiscall **)(_DWORD, void *, int, void **, int *))(*(_DWORD *)v12 + 16);
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v13);
      v3 = v7(v7, v6, 1, v13, &v10);
      if ( v3 >= 0 )
      {
        if ( v10 )
          v3 = (*(int (__thiscall **)(_DWORD, void *, struct ITfRange **))(*(_DWORD *)v13[0] + 16))(
                 *(_DWORD *)(*(_DWORD *)v13[0] + 16),
                 v13[0],
                 a3);
        else
          v3 = 0;
      }
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v13);
    }
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v12);
  }
  v14 = -1;
  v8 = v11;
  if ( v11 )
  {
    v11 = 0;
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v8 + 8))(*(_DWORD *)(*(_DWORD *)v8 + 8), v8);
  }
  return v3;
}
