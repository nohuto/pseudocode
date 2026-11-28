/*
 * XREFs of ??4?$vector@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@V?$allocator@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1802CC0A8
 * Callers:
 *     wil::ResultFromException__lambda_c23782c02d55fc153fabd7eee341a2cc___ @ 0x1802C6F10 (wil--ResultFromException__lambda_c23782c02d55fc153fabd7eee341a2cc___.c)
 *     wil::details::functor_wrapper_void__lambda_c23782c02d55fc153fabd7eee341a2cc___::Run @ 0x1802D11C0 (wil--details--functor_wrapper_void__lambda_c23782c02d55fc153fabd7eee341a2cc___--Run.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180013DC0 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     ??$_Uninit_copy@PEAU?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@PEAU12@V?$allocator@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@@2@@std@@YAPEAU?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@0@PEAU10@00AEAU?$_Wrap_alloc@V?$allocator@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1802CA7BC (--$_Uninit_copy@PEAU-$pair@KV-$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@PEAU12@V-$al.c)
 *     ?_Buy@?$vector@V?$shared_ptr@UViewInfo@NotesManager@@@std@@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@2@@std@@IEAA_N_K@Z @ 0x1802E22C0 (-_Buy@-$vector@V-$shared_ptr@UViewInfo@NotesManager@@@std@@V-$allocator@V-$shared_ptr@UViewInfo@.c)
 *     ?clear@?$vector@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@V?$allocator@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@@2@@std@@QEAAXXZ @ 0x1802EC904 (-clear@-$vector@U-$pair@KV-$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@V-$allocator@U-.c)
 */

__int64 *__fastcall std::vector<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>>>::operator=(
        __int64 *a1,
        __int64 *a2)
{
  __int64 v4; // rsi
  __int64 v5; // r12
  __int64 v7; // r13
  __int64 *v8; // rbx
  unsigned __int64 v9; // r15
  unsigned __int64 v10; // rcx
  __int64 v11; // r15
  __int64 v12; // rcx
  __int64 *v13; // rsi
  __int64 *v14; // rbx
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // r15
  __int64 v18; // r12
  __int64 v19; // rcx
  __int64 v20; // rcx
  __int64 *v21; // [rsp+70h] [rbp+8h] BYREF

  v21 = a1;
  if ( a1 != a2 )
  {
    v4 = *a2;
    v5 = a2[1];
    if ( *a2 == v5 )
    {
      std::vector<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>>>::clear();
      return a1;
    }
    v7 = a1[1];
    v8 = (__int64 *)*a1;
    v9 = (v7 - *a1) >> 4;
    v10 = (v5 - v4) >> 4;
    if ( v10 <= v9 )
    {
      do
      {
        *(_DWORD *)v8 = *(_DWORD *)v4;
        v11 = *(_QWORD *)(v4 + 8);
        if ( v8[1] != v11 )
        {
          v21 = *(__int64 **)(v4 + 8);
          Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v21);
          v12 = v8[1];
          v8[1] = v11;
          if ( v12 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
        }
        v8 += 2;
        v4 += 16LL;
      }
      while ( v4 != v5 );
      v13 = (__int64 *)a1[1];
      if ( v8 != v13 )
      {
        v14 = v8 + 1;
        do
        {
          v15 = *v14;
          if ( *v14 )
          {
            *v14 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
          }
          v14 += 2;
        }
        while ( v14 - 1 != v13 );
      }
      v16 = *a1 + ((a2[1] - *a2) & 0xFFFFFFFFFFFFFFF0uLL);
LABEL_24:
      a1[1] = v16;
      return a1;
    }
    if ( v10 <= (a1[2] - (__int64)v8) >> 4 )
    {
      v17 = v4 + 16 * v9;
      if ( v4 != v17 )
      {
        do
        {
          *(_DWORD *)v8 = *(_DWORD *)v4;
          v18 = *(_QWORD *)(v4 + 8);
          if ( v8[1] != v18 )
          {
            v21 = *(__int64 **)(v4 + 8);
            Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v21);
            v19 = v8[1];
            v8[1] = v18;
            if ( v19 )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
          }
          v8 += 2;
          v4 += 16LL;
        }
        while ( v4 != v17 );
        v7 = a1[1];
        v5 = a2[1];
      }
      v16 = std::_Uninit_copy<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>> *,std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>> *,std::allocator<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>>>>(
              v17,
              v5,
              v7);
      goto LABEL_24;
    }
    if ( v8 )
    {
      if ( v8 != (__int64 *)v7 )
      {
        do
        {
          v20 = v8[1];
          if ( v20 )
          {
            v8[1] = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
          }
          v8 += 2;
        }
        while ( v8 != (__int64 *)v7 );
        v8 = (__int64 *)*a1;
      }
      operator delete(v8);
    }
    if ( (unsigned __int8)std::vector<std::shared_ptr<NotesManager::ViewInfo>>::_Buy(a1, (a2[1] - *a2) >> 4) )
    {
      try
      {
        a1[1] = std::_Uninit_copy<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>> *,std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>> *,std::allocator<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>>>>(
                  *a2,
                  a2[1],
                  *a1);
      }
      catch ( ... )
      {
        std::vector<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>>>::_Tidy(v21);
        throw;
      }
    }
  }
  return a1;
}
