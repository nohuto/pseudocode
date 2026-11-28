/*
 * XREFs of ?_ContainsConvertedText@CLinguisticAlternativeGenerator@@AAE_NPAUITfContext@@KPAUITfRange@@@Z @ 0x69BDCD8D
 * Callers:
 *     ?OnEndEdit@CLinguisticAlternativeGenerator@@UAGJPAUITfContext@@KPAUITfEditRecord@@@Z @ 0x69BDC5A0 (-OnEndEdit@CLinguisticAlternativeGenerator@@UAGJPAUITfContext@@KPAUITfEditRecord@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Clear@CComVariant@ATL@@QAEJXZ @ 0x698FA00F (-Clear@CComVariant@ATL@@QAEJXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

char __thiscall CLinguisticAlternativeGenerator::_ContainsConvertedText(
        CLinguisticAlternativeGenerator *this,
        struct ITfContext *a2,
        unsigned int a3,
        struct ITfRange *a4)
{
  char v4; // bl
  HRESULT (__stdcall *GetProperty)(ITfContext *, const GUID *const, ITfProperty **); // esi
  void *v6; // esi
  int (__thiscall *v7)(_DWORD, void *, unsigned int, void **, int); // edi
  void *v8; // esi
  int (__thiscall *v9)(_DWORD, void *, int, int *, _BYTE *); // edi
  int v10; // esi
  int (__thiscall *v11)(_DWORD, _DWORD, LONG, unsigned int *); // ecx
  int v12; // esi
  int (__thiscall *v13)(_DWORD, int, unsigned int *, void **, _BYTE *); // edi
  void *v14; // eax
  _BYTE v17[16]; // [esp+14h] [ebp-7Ch] BYREF
  unsigned int v18[8]; // [esp+24h] [ebp-6Ch] BYREF
  int v19; // [esp+44h] [ebp-4Ch]
  unsigned int v20[4]; // [esp+48h] [ebp-48h] BYREF
  _BYTE v21[4]; // [esp+58h] [ebp-38h] BYREF
  VARIANTARG pvarg; // [esp+5Ch] [ebp-34h] BYREF
  void *v23; // [esp+6Ch] [ebp-24h] BYREF
  void *v24; // [esp+70h] [ebp-20h] BYREF
  void *v25; // [esp+74h] [ebp-1Ch] BYREF
  void *v26; // [esp+78h] [ebp-18h] BYREF
  int v27[4]; // [esp+7Ch] [ebp-14h] BYREF
  int v28; // [esp+8Ch] [ebp-4h]

  v4 = 0;
  v26 = 0;
  v27[0] = (int)a4;
  v28 = 0;
  GetProperty = a2->lpVtbl->GetProperty;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v26);
  if ( ((int (__thiscall *)(HRESULT (__stdcall *)(ITfContext *, const GUID *const, ITfProperty **), struct ITfContext *, GUID *, void **))GetProperty)(
         GetProperty,
         a2,
         &GUID_PROP_ATTRIBUTE,
         &v26) >= 0 )
  {
    v23 = 0;
    LOBYTE(v28) = 1;
    if ( ((int (__thiscall *)(HRESULT (__stdcall *)(ITfContext *, const IID *const, void **), struct ITfContext *, GUID *, void **))a2->lpVtbl->QueryInterface)(
           a2->lpVtbl->QueryInterface,
           a2,
           &_GUID_d40c8aae_ac92_4fc7_9a11_0ee0e23aa39b,
           &v23) >= 0 )
    {
      v24 = 0;
      LOBYTE(v28) = 2;
      v6 = v26;
      v7 = *(int (__thiscall **)(_DWORD, void *, unsigned int, void **, int))(*(_DWORD *)v26 + 16);
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v24);
      if ( v7(v7, v6, a3, &v24, v27[0]) >= 0 )
      {
        v27[0] = 0;
        LOBYTE(v28) = 3;
        do
        {
          if ( v4 )
            break;
          v8 = v24;
          v9 = *(int (__thiscall **)(_DWORD, void *, int, int *, _BYTE *))(*(_DWORD *)v24 + 16);
          Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(v27);
          if ( v9(v9, v8, 1, v27, v21) )
            break;
          memset(&pvarg, 0, sizeof(pvarg));
          LOBYTE(v28) = 4;
          v10 = (*(int (__thiscall **)(_DWORD, void *, unsigned int, int, VARIANTARG *))(*(_DWORD *)v26 + 20))(
                  *(_DWORD *)(*(_DWORD *)v26 + 20),
                  v26,
                  a3,
                  v27[0],
                  &pvarg);
          if ( v10 >= 0 && pvarg.vt == 3 )
          {
            v11 = *(int (__thiscall **)(_DWORD, _DWORD, LONG, unsigned int *))(**((_DWORD **)this + 6) + 60);
            v10 = v11(v11, *((_DWORD *)this + 6), pvarg.lVal, v20);
            if ( v10 >= 0 )
            {
              v25 = 0;
              LOBYTE(v28) = 5;
              v12 = *((_DWORD *)this + 7);
              v13 = *(int (__thiscall **)(_DWORD, int, unsigned int *, void **, _BYTE *))(*(_DWORD *)v12 + 20);
              Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v25);
              v10 = v13(v13, v12, v20, &v25, v17);
              if ( v10 >= 0 )
              {
                v10 = (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v25 + 20))(
                        *(_DWORD *)(*(_DWORD *)v25 + 20),
                        v25,
                        v18);
                if ( v10 >= 0 && (v19 == 1 || v19 == 2 || v19 == 3) )
                  v4 = 1;
              }
              Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v25);
            }
          }
          LOBYTE(v28) = 3;
          ATL::CComVariant::Clear(&pvarg);
        }
        while ( v10 >= 0 );
        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(v27);
      }
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v24);
    }
    LOBYTE(v28) = 0;
    v14 = v23;
    if ( v23 )
    {
      v23 = 0;
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v14 + 8))(*(_DWORD *)(*(_DWORD *)v14 + 8), v14);
    }
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v26);
  return v4;
}
