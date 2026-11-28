/*
 * XREFs of ?_Reallocate@?$vector@UServiceItem@AgileProfferServiceImpl@@V?$allocator@UServiceItem@AgileProfferServiceImpl@@@std@@@std@@IAEXI@Z @ 0x10100B9A
 * Callers:
 *     ?_Reserve@?$vector@UServiceItem@AgileProfferServiceImpl@@V?$allocator@UServiceItem@AgileProfferServiceImpl@@@std@@@std@@IAEXI@Z @ 0x10100A60 (-_Reserve@-$vector@UServiceItem@AgileProfferServiceImpl@@V-$allocator@UServiceItem@AgileProfferS.c)
 * Callees:
 *     ??1?$com_ptr_t@UIAgileReference@@Uerr_exception_policy@wil@@@wil@@QAE@XZ @ 0x10100C3F (--1-$com_ptr_t@UIAgileReference@@Uerr_exception_policy@wil@@@wil@@QAE@XZ.c)
 *     ??$_Uninit_move@PAUServiceItem@AgileProfferServiceImpl@@PAU12@V?$allocator@UServiceItem@AgileProfferServiceImpl@@@std@@U12@@std@@YGPAUServiceItem@AgileProfferServiceImpl@@PAU12@00AAU?$_Wrap_alloc@V?$allocator@UServiceItem@AgileProfferServiceImpl@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x10100CFB (--$_Uninit_move@PAUServiceItem@AgileProfferServiceImpl@@PAU12@V-$allocator@UServiceItem@AgilePro.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3_catch @ 0x10126AD0 (__EH_prolog3_catch.c)
 *     ??2@YAPAXI@Z @ 0x10126D53 (--2@YAPAXI@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x10126E41 (-_Xbad_alloc@std@@YAXXZ.c)
 *     __CxxThrowException@8 @ 0x10127BDC (__CxxThrowException@8.c)
 */

char *__thiscall std::vector<AgileProfferServiceImpl::ServiceItem>::_Reallocate(char **this, unsigned int a2)
{
  char **v2; // edi
  char *v3; // esi
  char *v4; // ebx
  char *result; // eax
  char **v6; // [esp-4h] [ebp-30h]
  int v7; // [esp+10h] [ebp-1Ch]
  int v8; // [esp+10h] [ebp-1Ch]
  char *v9; // [esp+14h] [ebp-18h]

  v2 = this;
  v3 = 0;
  if ( a2 )
  {
    if ( a2 > 0xAAAAAAA || (v3 = (char *)operator new(24 * a2), this = v6, !v3) )
      std::_Xbad_alloc();
  }
  std::_Uninit_move<AgileProfferServiceImpl::ServiceItem *,AgileProfferServiceImpl::ServiceItem *,std::allocator<AgileProfferServiceImpl::ServiceItem>,AgileProfferServiceImpl::ServiceItem>(
    v3,
    this,
    this,
    v7);
  v4 = *v2;
  v9 = v2[1];
  v8 = (v9 - *v2) / 24;
  if ( *v2 )
  {
    if ( v4 != v2[1] )
    {
      do
      {
        wil::com_ptr_t<IAgileReference,wil::err_exception_policy>::~com_ptr_t<IAgileReference,wil::err_exception_policy>(v4 + 20);
        v4 += 24;
      }
      while ( v4 != v9 );
      v4 = *v2;
    }
    operator delete(v4);
  }
  *v2 = v3;
  v2[2] = &v3[24 * a2];
  result = &v3[24 * v8];
  v2[1] = result;
  return result;
}
