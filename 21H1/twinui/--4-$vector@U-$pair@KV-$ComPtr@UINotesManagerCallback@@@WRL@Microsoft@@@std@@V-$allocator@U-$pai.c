/*
 * XREFs of ??4?$vector@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@V?$allocator@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@@2@@std@@QAEAAV01@ABV01@@Z @ 0x102E0133
 * Callers:
 *     _lambda_efa9316a54107d2954ce8e5198e19107_::operator() @ 0x102E04E0 (_lambda_efa9316a54107d2954ce8e5198e19107_--operator().c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3_catch @ 0x10126AD0 (__EH_prolog3_catch.c)
 *     __CxxThrowException@8 @ 0x10127BDC (__CxxThrowException@8.c)
 *     ?_Buy@?$vector@V?$shared_ptr@UViewInfo@NotesManager@@@std@@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@2@@std@@IAE_NI@Z @ 0x1029CCA0 (-_Buy@-$vector@V-$shared_ptr@UViewInfo@NotesManager@@@std@@V-$allocator@V-$shared_ptr@UViewInfo@.c)
 *     ??$_Copy_impl@PAU?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@PAU12@@std@@YGPAU?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@0@PAU10@00U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x102DCFAC (--$_Copy_impl@PAU-$pair@KV-$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@PAU12@@std@@YGP.c)
 *     ??$_Uninit_copy@PAU?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@PAU12@V?$allocator@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@@2@@std@@YGPAU?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@0@PAU10@00AAU?$_Wrap_alloc@V?$allocator@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x102DD306 (--$_Uninit_copy@PAU-$pair@KV-$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@PAU12@V-$allo.c)
 *     ?_Tidy@?$vector@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@V?$allocator@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@@2@@std@@IAEXXZ @ 0x102FAF08 (-_Tidy@-$vector@U-$pair@KV-$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@V-$allocator@U-.c)
 */

char **__thiscall std::vector<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>>>::operator=(
        char **this,
        char **a2)
{
  char **v2; // ebx
  char **v3; // esi
  char *v4; // ecx
  char *v5; // edi
  int v6; // edx
  unsigned int v8; // edx
  char *v9; // eax
  int *v10; // edi
  char *v11; // ebx
  int v12; // ecx
  char *v13; // eax
  char *v14; // esi
  int v15; // ecx
  int v16; // edx
  int v17; // ecx
  int v18; // [esp+10h] [ebp-20h]
  unsigned int v19; // [esp+14h] [ebp-1Ch]
  char *v21; // [esp+1Ch] [ebp-14h]

  v2 = this;
  v3 = a2;
  if ( this == a2 )
    return v2;
  v4 = this[1];
  v5 = *v2;
  v21 = v2[1];
  if ( *a2 == a2[1] )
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
          v4 = v21;
        }
        v5 += 8;
      }
      while ( v5 != v4 );
      v5 = *v2;
    }
    v2[1] = v5;
    return v2;
  }
  v8 = (a2[1] - *a2) >> 3;
  v19 = (v4 - v5) >> 3;
  if ( v8 <= v19 )
  {
    v9 = (char *)std::_Copy_impl<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>> *,std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>> *>(
                   *a2,
                   a2[1],
                   v5,
                   v18);
    if ( v9 != v2[1] )
    {
      v10 = (int *)(v9 + 4);
      v11 = v2[1];
      do
      {
        v12 = *v10;
        if ( *v10 )
        {
          *v10 = 0;
          (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v12 + 8))(*(_DWORD *)(*(_DWORD *)v12 + 8), v12);
        }
        v10 += 2;
      }
      while ( v10 - 1 != (int *)v11 );
      v2 = this;
      v3 = a2;
    }
    v13 = &(*v2)[8 * ((v3[1] - *v3) >> 3)];
    goto LABEL_20;
  }
  if ( v8 <= (v2[2] - v5) >> 3 )
  {
    v14 = &(*a2)[8 * v19];
    std::_Copy_impl<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>> *,std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>> *>(
      *a2,
      v14,
      v5,
      v18);
    v13 = (char *)std::_Uninit_copy<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>> *,std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>> *,std::allocator<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>>>>(
                    v14,
                    a2[1],
                    v2[1],
                    v15,
                    v18);
LABEL_20:
    v2[1] = v13;
    return v2;
  }
  if ( v5 )
  {
    if ( v5 != v4 )
    {
      do
      {
        v16 = *((_DWORD *)v5 + 1);
        if ( v16 )
        {
          *((_DWORD *)v5 + 1) = 0;
          (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v16 + 8))(*(_DWORD *)(*(_DWORD *)v16 + 8), v16);
          v4 = v21;
        }
        v5 += 8;
      }
      while ( v5 != v4 );
      v5 = *v2;
      v3 = a2;
    }
    operator delete(v5);
  }
  if ( std::vector<std::shared_ptr<NotesManager::ViewInfo>>::_Buy(v2, (v3[1] - *v3) >> 3) )
  {
    v13 = (char *)std::_Uninit_copy<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>> *,std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>> *,std::allocator<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>>>>(
                    *v3,
                    v3[1],
                    *v2,
                    v17,
                    v18);
    goto LABEL_20;
  }
  return v2;
}
