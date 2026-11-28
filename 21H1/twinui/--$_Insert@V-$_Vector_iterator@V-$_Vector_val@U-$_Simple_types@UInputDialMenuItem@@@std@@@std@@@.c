/*
 * XREFs of ??$_Insert@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@std@@@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QAEXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@1@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@1@1Uforward_iterator_tag@1@@Z @ 0x10295A08
 * Callers:
 *     ?GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QAEJPAUHWND__@@PAUInputDialAppToolsInfo@@@Z @ 0x1029A81A (-GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QAEJPAUHWND__@@PAUInputDialAppToolsInfo@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3_catch @ 0x10126AD0 (__EH_prolog3_catch.c)
 *     ??2@YAPAXI@Z @ 0x10126D53 (--2@YAPAXI@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x10126E41 (-_Xbad_alloc@std@@YAXXZ.c)
 *     __CxxThrowException@8 @ 0x10127BDC (__CxxThrowException@8.c)
 *     ?_Xlen@?$vector@EV?$allocator@E@std@@@std@@IBEXXZ @ 0x101DE0BA (-_Xlen@-$vector@EV-$allocator@E@std@@@std@@IBEXXZ.c)
 *     ??$_Uninit_copy@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@std@@PAUInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@2@@std@@YGPAUInputDialMenuItem@@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@0@0PAU1@AAU?$_Wrap_alloc@V?$allocator@UInputDialMenuItem@@@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x10296DCF (--$_Uninit_copy@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@UInputDialMenuItem@@@std@@@s.c)
 *     ??$_Uninit_move@PAUInputDialMenuItem@@PAU1@V?$allocator@UInputDialMenuItem@@@std@@U1@@std@@YGPAUInputDialMenuItem@@PAU1@00AAU?$_Wrap_alloc@V?$allocator@UInputDialMenuItem@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x10296F3F (--$_Uninit_move@PAUInputDialMenuItem@@PAU1@V-$allocator@UInputDialMenuItem@@@std@@U1@@std@@YGPAU.c)
 *     ??$rotate@PAUInputDialMenuItem@@@std@@YGPAUInputDialMenuItem@@PAU1@00@Z @ 0x10297242 (--$rotate@PAUInputDialMenuItem@@@std@@YGPAUInputDialMenuItem@@PAU1@00@Z.c)
 *     ??1InputDialMenuItem@@QAE@XZ @ 0x10298C98 (--1InputDialMenuItem@@QAE@XZ.c)
 *     ?_Destroy@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IAEXPAUInputDialMenuItem@@0@Z @ 0x1029D128 (-_Destroy@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@IAEXPAUInput.c)
 *     ?_Grow_to@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IBEII@Z @ 0x1029E3D5 (-_Grow_to@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@IBEII@Z.c)
 */

unsigned int __thiscall std::vector<InputDialMenuItem>::_Insert<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<InputDialMenuItem>>>>(
        InputDialMenuItem **this,
        int a2,
        struct InputDialMenuItem *a3,
        int a4,
        int a5)
{
  unsigned int result; // eax
  unsigned int v7; // ebx
  InputDialMenuItem *v8; // ecx
  int v9; // eax
  unsigned int v10; // eax
  int v11; // ecx
  InputDialMenuItem *v12; // ebx
  int v13; // ecx
  InputDialMenuItem *v14; // esi
  unsigned int v15; // ecx
  int v16; // [esp-4h] [ebp-34h]
  int v17; // [esp+10h] [ebp-20h]
  int v18; // [esp+10h] [ebp-20h]
  InputDialMenuItem *v19; // [esp+14h] [ebp-1Ch]
  int v20; // [esp+18h] [ebp-18h]
  unsigned int v21; // [esp+1Ch] [ebp-14h]
  unsigned int v22; // [esp+1Ch] [ebp-14h]

  result = (a4 - (int)a3) / 120;
  v7 = result;
  v21 = result;
  if ( result )
  {
    v8 = this[1];
    if ( (this[2] - v8) / 120 >= result )
    {
      std::_Uninit_copy<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<InputDialMenuItem>>>,InputDialMenuItem *,std::allocator<InputDialMenuItem>>(
        a3,
        a4,
        v17);
      result = std::rotate<InputDialMenuItem *>((char *)this[1] + 120 * v7);
      this[1] = (InputDialMenuItem *)((char *)this[1] + 120 * v7);
    }
    else
    {
      v9 = (v8 - *this) / 120;
      if ( 35791394 - v9 < v7 )
        std::vector<unsigned char>::_Xlen();
      v10 = std::vector<InputDialMenuItem>::_Grow_to(v7 + v9);
      v12 = 0;
      v18 = v10;
      if ( v10 )
      {
        if ( v10 > 0x2222222 || (v12 = (InputDialMenuItem *)operator new(120 * v10), v11 = v16, !v12) )
          std::_Xbad_alloc();
      }
      std::_Uninit_move<InputDialMenuItem *,InputDialMenuItem *,std::allocator<InputDialMenuItem>,InputDialMenuItem>(
        v12,
        v11,
        v11,
        v18);
      v20 = std::_Uninit_copy<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<InputDialMenuItem>>>,InputDialMenuItem *,std::allocator<InputDialMenuItem>>(
              a3,
              a4,
              v18);
      std::_Uninit_move<InputDialMenuItem *,InputDialMenuItem *,std::allocator<InputDialMenuItem>,InputDialMenuItem>(
        v20,
        v13,
        v13,
        v18);
      v14 = *this;
      v19 = this[1];
      v15 = (v19 - *this) / 120 + v21;
      v22 = v15;
      if ( *this )
      {
        if ( v14 != v19 )
        {
          do
          {
            InputDialMenuItem::~InputDialMenuItem(v14);
            v14 = (InputDialMenuItem *)((char *)v14 + 120);
          }
          while ( v14 != v19 );
          v14 = *this;
        }
        operator delete(v14);
        v15 = v22;
      }
      *this = v12;
      this[2] = (InputDialMenuItem *)((char *)v12 + 120 * v18);
      result = (unsigned int)v12 + 120 * v15;
      this[1] = (InputDialMenuItem *)result;
    }
  }
  return result;
}
