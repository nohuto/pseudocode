/*
 * XREFs of ?_GetQueryFromRange@CLinguisticAlternativeGenerator@@AAEJPAUITfRange@@KPAPAG@Z @ 0x69BDD5E0
 * Callers:
 *     ?_GetQueryAndCompositionInfo@CLinguisticAlternativeGenerator@@AAEJPAPAGPAI1PAPAUITfRange@@@Z @ 0x69BDD3D5 (-_GetQueryAndCompositionInfo@CLinguisticAlternativeGenerator@@AAEJPAPAGPAI1PAPAUITfRange@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ___report_rangecheckfailure @ 0x6997BF4B (___report_rangecheckfailure.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __thiscall CLinguisticAlternativeGenerator::_GetQueryFromRange(
        CLinguisticAlternativeGenerator *this,
        struct ITfRange *a2,
        unsigned int a3,
        unsigned __int16 **a4)
{
  HRESULT (__stdcall *Clone)(ITfRange *, ITfRange **); // esi
  int v5; // esi
  int v6; // eax
  const unsigned __int16 *v7; // edx
  unsigned int v8; // kr00_4
  _BYTE v10[4]; // [esp+10h] [ebp-274h] BYREF
  unsigned int v11; // [esp+14h] [ebp-270h] BYREF
  void *v12; // [esp+18h] [ebp-26Ch] BYREF
  _WORD v13[306]; // [esp+1Ch] [ebp-268h] BYREF
  int v14; // [esp+280h] [ebp-4h]

  v12 = 0;
  *a4 = 0;
  v14 = 0;
  Clone = a2->lpVtbl->Clone;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v12);
  v5 = ((int (__thiscall *)(HRESULT (__stdcall *)(ITfRange *, ITfRange **), struct ITfRange *, void **))Clone)(
         Clone,
         a2,
         &v12);
  if ( v5 >= 0 )
  {
    v5 = (*(int (__thiscall **)(_DWORD, void *, unsigned int, int, _BYTE *, _DWORD))(*(_DWORD *)v12 + 32))(
           *(_DWORD *)(*(_DWORD *)v12 + 32),
           v12,
           a3,
           -2147483647,
           v10,
           0);
    if ( v5 >= 0 )
    {
      v5 = (*(int (__thiscall **)(_DWORD, void *, unsigned int, int, _BYTE *, _DWORD))(*(_DWORD *)v12 + 36))(
             *(_DWORD *)(*(_DWORD *)v12 + 36),
             v12,
             a3,
             0x7FFFFFFF,
             v10,
             0);
      if ( v5 >= 0 )
      {
        v5 = (*(int (__thiscall **)(_DWORD, void *, unsigned int, _DWORD, _WORD *, int, unsigned int *))(*(_DWORD *)v12 + 12))(
               *(_DWORD *)(*(_DWORD *)v12 + 12),
               v12,
               a3,
               0,
               v13,
               300,
               &v11);
        if ( v5 >= 0 )
        {
          v6 = v11;
          if ( v11 >= 0x12B )
          {
            v6 = 299;
            v11 = 299;
          }
          if ( (unsigned int)(2 * v6) >= 0x258 )
            __report_rangecheckfailure();
          v13[v6] = 0;
          v7 = v13;
          if ( !v6 )
            v7 = &pszSubIdList;
          v8 = wcslen(v7);
          v5 = _AllocStringWorker<CTCoAllocPolicy>(v7, v8, v8, (char **)a4);
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v12);
  return v5;
}
