/*
 * XREFs of ?_Reallocate@?$vector@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@V?$allocator@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@@2@@std@@IAEXI@Z @ 0x102F7051
 * Callers:
 *     ?_Reserve@?$vector@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@V?$allocator@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@@2@@std@@IAEXI@Z @ 0x102F748D (-_Reserve@-$vector@U-$pair@KV-$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@V-$allocator.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3_catch @ 0x10126AD0 (__EH_prolog3_catch.c)
 *     ??2@YAPAXI@Z @ 0x10126D53 (--2@YAPAXI@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x10126E41 (-_Xbad_alloc@std@@YAXXZ.c)
 *     __CxxThrowException@8 @ 0x10127BDC (__CxxThrowException@8.c)
 *     ??$_Uninit_move@PAU?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@PAU12@V?$allocator@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@@2@U12@@std@@YGPAU?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@0@PAU10@00AAU?$_Wrap_alloc@V?$allocator@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x102DD3BE (--$_Uninit_move@PAU-$pair@KV-$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@PAU12@V-$allo.c)
 */

char *__thiscall std::vector<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>>>::_Reallocate(
        char **this,
        unsigned int a2)
{
  char **v2; // esi
  char *v3; // ebx
  char *v4; // ecx
  char *v5; // edi
  int v6; // edx
  char *result; // eax
  char **v8; // [esp-4h] [ebp-30h]
  int v9; // [esp+10h] [ebp-1Ch]
  int v10; // [esp+10h] [ebp-1Ch]
  char **v11; // [esp+14h] [ebp-18h]
  char *v12; // [esp+18h] [ebp-14h]

  v2 = this;
  v11 = this;
  v3 = 0;
  if ( a2 )
  {
    if ( a2 > 0x1FFFFFFF || (v3 = (char *)operator new(8 * a2), this = v8, !v3) )
      std::_Xbad_alloc();
  }
  std::_Uninit_move<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>> *,std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>> *,std::allocator<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>>>,std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>>>(
    *v2,
    v2[1],
    v3,
    (int)this,
    (int)this,
    v9);
  v4 = v2[1];
  v5 = *v2;
  v12 = v4;
  v10 = (v4 - *v2) >> 3;
  if ( *v2 )
  {
    if ( v5 != v4 )
    {
      do
      {
        v6 = *((_DWORD *)v5 + 1);
        if ( v6 )
        {
          *((_DWORD *)v5 + 1) = 0;
          (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
          v4 = v12;
        }
        v5 += 8;
      }
      while ( v5 != v4 );
      v2 = v11;
      v5 = *v11;
    }
    operator delete(v5);
  }
  *v2 = v3;
  v2[2] = &v3[8 * a2];
  result = &v3[8 * v10];
  v2[1] = result;
  return result;
}
