/*
 * XREFs of ?_GetQueryAndCompositionInfo@CLinguisticAlternativeGenerator@@AAEJPAPAGPAI1PAPAUITfRange@@@Z @ 0x69BDD3D5
 * Callers:
 *     ?OnEndEdit@CLinguisticAlternativeGenerator@@UAGJPAUITfContext@@KPAUITfEditRecord@@@Z @ 0x69BDC5A0 (-OnEndEdit@CLinguisticAlternativeGenerator@@UAGJPAUITfContext@@KPAUITfEditRecord@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ___report_rangecheckfailure @ 0x6997BF4B (___report_rangecheckfailure.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$As@UITfRangeACP@@@?$ComPtr@UITfRange@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UITfRangeACP@@@WRL@Microsoft@@@Details@12@@Z @ 0x69BDB4F5 (--$As@UITfRangeACP@@@-$ComPtr@UITfRange@@@WRL@Microsoft@@QBEJV-$ComPtrRef@V-$ComPtr@UITfRangeACP.c)
 *     ?_GetFirstCompositionRange@CLinguisticAlternativeGenerator@@AAEJPAUITfContext@@PAPAUITfRange@@@Z @ 0x69BDD2DE (-_GetFirstCompositionRange@CLinguisticAlternativeGenerator@@AAEJPAUITfContext@@PAPAUITfRange@@@Z.c)
 *     ?_GetQueryFromRange@CLinguisticAlternativeGenerator@@AAEJPAUITfRange@@KPAPAG@Z @ 0x69BDD5E0 (-_GetQueryFromRange@CLinguisticAlternativeGenerator@@AAEJPAUITfRange@@KPAPAG@Z.c)
 */

int __thiscall CLinguisticAlternativeGenerator::_GetQueryAndCompositionInfo(
        CLinguisticAlternativeGenerator *this,
        unsigned __int16 **a2,
        unsigned int *a3,
        unsigned int *a4,
        struct ITfRange **a5)
{
  CLinguisticAlternativeGenerator *v6; // ecx
  int FirstCompositionRange; // esi
  int v8; // eax
  unsigned int v9; // eax
  struct ITfRange *v10; // eax
  int v11; // esi
  int (__thiscall *v12)(_DWORD, int, _DWORD, struct ITfRange **); // edi
  CLinguisticAlternativeGenerator *v13; // ecx
  struct ITfRange *v15; // [esp-Ch] [ebp-2A4h]
  unsigned int v16; // [esp-8h] [ebp-2A0h]
  unsigned int v17; // [esp+1Ch] [ebp-27Ch] BYREF
  unsigned int v18; // [esp+20h] [ebp-278h] BYREF
  unsigned __int16 **v19; // [esp+24h] [ebp-274h] BYREF
  struct ITfRange *v20; // [esp+28h] [ebp-270h] BYREF
  struct ITfRange *v21; // [esp+2Ch] [ebp-26Ch] BYREF
  _WORD v22[306]; // [esp+30h] [ebp-268h] BYREF
  int v23; // [esp+294h] [ebp-4h]

  *a2 = 0;
  *a3 = 0;
  *a4 = 0;
  v19 = a2;
  *a5 = 0;
  v21 = 0;
  v23 = 0;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v21);
  FirstCompositionRange = CLinguisticAlternativeGenerator::_GetFirstCompositionRange(
                            v6,
                            *((struct ITfContext **)this + 10),
                            &v21);
  if ( FirstCompositionRange >= 0 )
  {
    v20 = 0;
    if ( v21 )
    {
      LOBYTE(v23) = 1;
      FirstCompositionRange = Microsoft::WRL::ComPtr<ITfRange>::As<ITfRangeACP>((_DWORD ***)&v21, (int *)&v20);
      if ( FirstCompositionRange >= 0 )
      {
        FirstCompositionRange = ((int (__thiscall *)(HRESULT (__stdcall *)(ITfRange *, const IID *const, void **), struct ITfRange *, unsigned int *, unsigned __int16 ***))v20->lpVtbl[1].QueryInterface)(
                                  v20->lpVtbl[1].QueryInterface,
                                  v20,
                                  &v17,
                                  &v19);
        if ( FirstCompositionRange >= 0 )
        {
          if ( (v17 & 0x80000000) != 0 || (int)v19 < 0 )
            FirstCompositionRange = -2147467259;
          if ( FirstCompositionRange >= 0 )
          {
            FirstCompositionRange = ((int (__thiscall *)(HRESULT (__stdcall *)(ITfRange *, TfEditCookie, DWORD, WCHAR *, ULONG, ULONG *), struct ITfRange *, _DWORD, _DWORD, _WORD *, int, unsigned int *))v21->lpVtbl->GetText)(
                                      v21->lpVtbl->GetText,
                                      v21,
                                      *((_DWORD *)this + 12),
                                      0,
                                      v22,
                                      300,
                                      &v18);
            if ( FirstCompositionRange >= 0 )
            {
              v8 = v18;
              if ( v18 >= 0x12B )
              {
                v8 = 299;
                v18 = 299;
              }
              v9 = v8;
              if ( v9 >= 300 )
                __report_rangecheckfailure();
              v16 = *((_DWORD *)this + 12);
              v15 = v21;
              v22[v9] = 0;
              FirstCompositionRange = CLinguisticAlternativeGenerator::_GetQueryFromRange(0, v15, v16, a2);
              if ( FirstCompositionRange >= 0 )
              {
                *a3 = v17;
                *a4 = (unsigned int)v19;
                v10 = v21;
                v21 = 0;
                *a5 = v10;
              }
            }
          }
        }
      }
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v20);
    }
    else
    {
      LOBYTE(v23) = 2;
      v11 = *((_DWORD *)this + 10);
      v12 = *(int (__thiscall **)(_DWORD, int, _DWORD, struct ITfRange **))(*(_DWORD *)v11 + 28);
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v20);
      FirstCompositionRange = v12(v12, v11, *((_DWORD *)this + 12), &v20);
      if ( FirstCompositionRange >= 0 )
        FirstCompositionRange = CLinguisticAlternativeGenerator::_GetQueryFromRange(
                                  v13,
                                  v20,
                                  *((_DWORD *)this + 12),
                                  v19);
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v20);
    }
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v21);
  return FirstCompositionRange;
}
