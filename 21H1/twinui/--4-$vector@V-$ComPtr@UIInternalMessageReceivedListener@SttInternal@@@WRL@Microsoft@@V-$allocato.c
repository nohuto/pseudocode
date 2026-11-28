/*
 * XREFs of ??4?$vector@V?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@@std@@@std@@QAEAAV01@ABV01@@Z @ 0x103AB278
 * Callers:
 *     ?AddMessage@SttExperienceManager@@UAGJPAUHSTRING__@@0W4GameChatMessageOrigin@UI@Gaming@Windows@@@Z @ 0x103AB430 (-AddMessage@SttExperienceManager@@UAGJPAUHSTRING__@@0W4GameChatMessageOrigin@UI@Gaming@Windows@@.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3_catch @ 0x10126AD0 (__EH_prolog3_catch.c)
 *     __CxxThrowException@8 @ 0x10127BDC (__CxxThrowException@8.c)
 *     ?_Buy@?$vector@V?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@@std@@@std@@IAE_NI@Z @ 0x1029CBA7 (-_Buy@-$vector@V-$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@V-$alloc.c)
 *     ??$_Copy_impl@PAV?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@PAV123@@std@@YGPAV?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@PAV123@00U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x103AAF64 (--$_Copy_impl@PAV-$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@PAV123@.c)
 *     ??$_Uninit_copy@PAV?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@PAV123@V?$allocator@V?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@@std@@@std@@YGPAV?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@PAV123@00AAU?$_Wrap_alloc@V?$allocator@V?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x103AAFBD (--$_Uninit_copy@PAV-$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@PAV12.c)
 *     ?_Tidy@?$vector@V?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@@std@@@std@@IAEXXZ @ 0x103AE602 (-_Tidy@-$vector@V-$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@V-$allo.c)
 */

int __thiscall std::vector<Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener>>::operator=(
        int this,
        int **a2)
{
  int **v3; // esi
  int *v4; // ecx
  int *v5; // edi
  int v6; // edx
  unsigned int v8; // edx
  int *v9; // edi
  int *v10; // eax
  int v11; // ecx
  int *v12; // eax
  int *v13; // esi
  int v14; // ecx
  int v15; // edx
  int v16; // ecx
  unsigned int v18; // [esp+18h] [ebp-18h]
  int *v19; // [esp+1Ch] [ebp-14h]
  int *v20; // [esp+1Ch] [ebp-14h]

  v3 = a2;
  if ( (int **)this == a2 )
    return this;
  v4 = *(int **)(this + 4);
  v5 = *(int **)this;
  v19 = *(int **)(this + 4);
  if ( *a2 == a2[1] )
  {
    if ( v5 != v4 )
    {
      do
      {
        v6 = *v5;
        if ( *v5 )
        {
          *v5 = 0;
          (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
          v4 = v19;
        }
        ++v5;
      }
      while ( v5 != v4 );
      v5 = *(int **)this;
    }
    *(_DWORD *)(this + 4) = v5;
    return this;
  }
  v8 = a2[1] - *a2;
  v18 = v4 - v5;
  if ( v8 <= v18 )
  {
    v9 = std::_Copy_impl<Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener> *,Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener> *>(
           *a2,
           a2[1],
           v5,
           this);
    v10 = *(int **)(this + 4);
    v20 = v10;
    if ( v9 != v10 )
    {
      do
      {
        v11 = *v9;
        if ( *v9 )
        {
          *v9 = 0;
          (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v11 + 8))(*(_DWORD *)(*(_DWORD *)v11 + 8), v11);
          v10 = v20;
        }
        ++v9;
      }
      while ( v9 != v10 );
      v3 = a2;
    }
    v12 = (int *)(*(_DWORD *)this + 4 * (v3[1] - *v3));
    goto LABEL_19;
  }
  if ( v8 <= (*(_DWORD *)(this + 8) - (int)v5) >> 2 )
  {
    v13 = &(*a2)[v18];
    std::_Copy_impl<Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener> *,Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener> *>(
      *a2,
      v13,
      v5,
      this);
    v12 = std::_Uninit_copy<Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener> *,Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener> *,std::allocator<Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener>>>(
            v13,
            a2[1],
            *(int **)(this + 4),
            v14,
            this);
LABEL_19:
    *(_DWORD *)(this + 4) = v12;
    return this;
  }
  if ( v5 )
  {
    if ( v5 != v4 )
    {
      do
      {
        v15 = *v5;
        if ( *v5 )
        {
          *v5 = 0;
          (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v15 + 8))(*(_DWORD *)(*(_DWORD *)v15 + 8), v15);
          v4 = v19;
        }
        ++v5;
      }
      while ( v5 != v4 );
      v5 = *(int **)this;
      v3 = a2;
    }
    operator delete(v5);
  }
  if ( std::vector<Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener>>::_Buy(
         (_DWORD *)this,
         v3[1] - *v3) )
  {
    v12 = std::_Uninit_copy<Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener> *,Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener> *,std::allocator<Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener>>>(
            *v3,
            v3[1],
            *(int **)this,
            v16,
            this);
    goto LABEL_19;
  }
  return this;
}
