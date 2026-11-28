/*
 * XREFs of ?_Reallocate@?$vector@V?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@@std@@@std@@IAEXI@Z @ 0x103AE3EB
 * Callers:
 *     ?_Reserve@?$vector@V?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@@std@@@std@@IAEXI@Z @ 0x103AE571 (-_Reserve@-$vector@V-$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@V-$a.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3_catch @ 0x10126AD0 (__EH_prolog3_catch.c)
 *     ??2@YAPAXI@Z @ 0x10126D53 (--2@YAPAXI@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x10126E41 (-_Xbad_alloc@std@@YAXXZ.c)
 *     __CxxThrowException@8 @ 0x10127BDC (__CxxThrowException@8.c)
 *     ??$_Uninit_move@PAV?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@PAV123@V?$allocator@V?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@@std@@V123@@std@@YGPAV?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@PAV123@00AAU?$_Wrap_alloc@V?$allocator@V?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x102C9EC7 (--$_Uninit_move@PAV-$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@PAV12.c)
 */

int *__thiscall std::vector<Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener>>::_Reallocate(
        int **this,
        unsigned int a2)
{
  int **v2; // esi
  int *v3; // ebx
  int *v4; // ecx
  int *v5; // edi
  int v6; // edx
  int *result; // eax
  int **v8; // [esp-4h] [ebp-30h]
  int v9; // [esp+10h] [ebp-1Ch]
  int v10; // [esp+10h] [ebp-1Ch]
  int **v11; // [esp+14h] [ebp-18h]
  int *v12; // [esp+18h] [ebp-14h]

  v2 = this;
  v11 = this;
  v3 = 0;
  if ( a2 )
  {
    if ( a2 > 0x3FFFFFFF || (v3 = (int *)operator new(4 * a2), this = v8, !v3) )
      std::_Xbad_alloc();
  }
  std::_Uninit_move<Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener> *,Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener> *,std::allocator<Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener>>,Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener>>(
    *v2,
    v2[1],
    v3,
    (int)this,
    (int)this,
    v9);
  v4 = v2[1];
  v5 = *v2;
  v12 = v4;
  v10 = v4 - *v2;
  if ( *v2 )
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
          v4 = v12;
        }
        ++v5;
      }
      while ( v5 != v4 );
      v2 = v11;
      v5 = *v11;
    }
    operator delete(v5);
  }
  *v2 = v3;
  v2[2] = &v3[a2];
  result = &v3[v10];
  v2[1] = result;
  return result;
}
