/*
 * XREFs of ?_Reallocate@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IAEXI@Z @ 0x1029EFC5
 * Callers:
 *     ?_Reserve@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IAEXI@Z @ 0x1029F0FE (-_Reserve@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@IAEXI@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3_catch @ 0x10126AD0 (__EH_prolog3_catch.c)
 *     ??2@YAPAXI@Z @ 0x10126D53 (--2@YAPAXI@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x10126E41 (-_Xbad_alloc@std@@YAXXZ.c)
 *     __CxxThrowException@8 @ 0x10127BDC (__CxxThrowException@8.c)
 *     ??$_Uninit_move@PAUInputDialMenuItem@@PAU1@V?$allocator@UInputDialMenuItem@@@std@@U1@@std@@YGPAUInputDialMenuItem@@PAU1@00AAU?$_Wrap_alloc@V?$allocator@UInputDialMenuItem@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x10296F3F (--$_Uninit_move@PAUInputDialMenuItem@@PAU1@V-$allocator@UInputDialMenuItem@@@std@@U1@@std@@YGPAU.c)
 *     ??1InputDialMenuItem@@QAE@XZ @ 0x10298C98 (--1InputDialMenuItem@@QAE@XZ.c)
 */

char *__thiscall std::vector<InputDialMenuItem>::_Reallocate(int *this, unsigned int a2)
{
  int *v2; // edi
  char *v3; // esi
  void **v4; // ebx
  char *result; // eax
  int *v6; // [esp-4h] [ebp-30h]
  int v7; // [esp+10h] [ebp-1Ch]
  int v8; // [esp+10h] [ebp-1Ch]
  void **v9; // [esp+14h] [ebp-18h]

  v2 = this;
  v3 = 0;
  if ( a2 )
  {
    if ( a2 > 0x2222222 || (v3 = (char *)operator new(120 * a2), this = v6, !v3) )
      std::_Xbad_alloc();
  }
  std::_Uninit_move<InputDialMenuItem *,InputDialMenuItem *,std::allocator<InputDialMenuItem>,InputDialMenuItem>(
    *v2,
    v2[1],
    (int)v3,
    (int)this,
    (int)this,
    v7);
  v4 = (void **)*v2;
  v9 = (void **)v2[1];
  v8 = ((int)v9 - *v2) / 120;
  if ( *v2 )
  {
    if ( v4 != (void **)v2[1] )
    {
      do
      {
        InputDialMenuItem::~InputDialMenuItem(v4);
        v4 += 30;
      }
      while ( v4 != v9 );
      v4 = (void **)*v2;
    }
    operator delete(v4);
  }
  *v2 = (int)v3;
  v2[2] = (int)&v3[120 * a2];
  result = &v3[120 * v8];
  v2[1] = (int)result;
  return result;
}
