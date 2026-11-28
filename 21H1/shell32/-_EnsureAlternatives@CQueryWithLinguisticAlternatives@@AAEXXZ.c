/*
 * XREFs of ?_EnsureAlternatives@CQueryWithLinguisticAlternatives@@AAEXXZ @ 0x69BDCFA3
 * Callers:
 *     ?GenerateOrQueryFromAlternatives@CQueryWithLinguisticAlternatives@@UAGJIPAPAG@Z @ 0x69BDC240 (-GenerateOrQueryFromAlternatives@CQueryWithLinguisticAlternatives@@UAGJIPAPAG@Z.c)
 *     ?GetAlternative@CQueryWithLinguisticAlternatives@@UAGJIPAPAG@Z @ 0x69BDC2B0 (-GetAlternative@CQueryWithLinguisticAlternatives@@UAGJIPAPAG@Z.c)
 *     ?GetAlternativeCount@CQueryWithLinguisticAlternatives@@UAGJPAI@Z @ 0x69BDC330 (-GetAlternativeCount@CQueryWithLinguisticAlternatives@@UAGJPAI@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$As@UIDetachableAlternatives@@@?$ComPtr@UIQueryWithLinguisticAlternatives@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIDetachableAlternatives@@@WRL@Microsoft@@@Details@12@@Z @ 0x69BDB465 (--$As@UIDetachableAlternatives@@@-$ComPtr@UIQueryWithLinguisticAlternatives@@@WRL@Microsoft@@QBE.c)
 *     ?s_FreeAlternatives@CLinguisticAlternativeGenerator@@SGXIPAPAG@Z @ 0x69BDDA44 (-s_FreeAlternatives@CLinguisticAlternativeGenerator@@SGXIPAPAG@Z.c)
 */

void __thiscall CQueryWithLinguisticAlternatives::_EnsureAlternatives(CQueryWithLinguisticAlternatives *this)
{
  int v2; // esi
  int (__thiscall *v3)(_DWORD, int, _DWORD, _DWORD, _DWORD, _DWORD ***); // edi
  unsigned int v4; // edi
  int v5; // esi
  unsigned int v6; // [esp+0h] [ebp-30h]
  unsigned __int16 **v7; // [esp+4h] [ebp-2Ch]
  unsigned int v8; // [esp+10h] [ebp-20h] BYREF
  int v9; // [esp+14h] [ebp-1Ch] BYREF
  int v10; // [esp+18h] [ebp-18h] BYREF
  _DWORD **v11[4]; // [esp+1Ch] [ebp-14h] BYREF
  int v12; // [esp+2Ch] [ebp-4h]

  if ( !*((_DWORD *)this + 9) )
  {
    *((_DWORD *)this + 9) = 1;
    v11[0] = 0;
    v12 = 0;
    v2 = *((_DWORD *)this + 4);
    v3 = *(int (__thiscall **)(_DWORD, int, _DWORD, _DWORD, _DWORD, _DWORD ***))(*(_DWORD *)v2 + 28);
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v11);
    if ( v3(v3, v2, *((_DWORD *)this + 5), *((_DWORD *)this + 6), *((_DWORD *)this + 7), v11) >= 0 )
    {
      v10 = 0;
      LOBYTE(v12) = 1;
      if ( Microsoft::WRL::ComPtr<IQueryWithLinguisticAlternatives>::As<IDetachableAlternatives>(v11, &v10) >= 0 )
      {
        (*(void (__thiscall **)(int, int *, unsigned int *))(*(_DWORD *)v10 + 12))(v10, &v9, &v8);
        v4 = v8;
        v5 = v9;
        *((_DWORD *)this + 9) = 1;
        CLinguisticAlternativeGenerator::s_FreeAlternatives(v6, v7);
        *((_DWORD *)this + 10) = v5;
        *((_DWORD *)this + 11) = v4;
        *((_DWORD *)this + 8) = 1;
      }
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(&v10);
    }
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v11);
  }
}
