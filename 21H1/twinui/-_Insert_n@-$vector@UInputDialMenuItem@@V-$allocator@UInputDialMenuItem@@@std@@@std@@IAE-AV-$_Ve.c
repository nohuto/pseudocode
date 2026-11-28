/*
 * XREFs of ?_Insert_n@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IAE?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@2@IABUInputDialMenuItem@@@Z @ 0x1029E637
 * Callers:
 *     ?AddTool@MenuSection@@QAEJABUInputDialMenuItem@@I@Z @ 0x10299E86 (-AddTool@MenuSection@@QAEJABUInputDialMenuItem@@I@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_catch_GS @ 0x10126A58 (__EH_epilog3_catch_GS.c)
 *     __EH_prolog3_catch_GS @ 0x10126B06 (__EH_prolog3_catch_GS.c)
 *     ??2@YAPAXI@Z @ 0x10126D53 (--2@YAPAXI@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x10126E41 (-_Xbad_alloc@std@@YAXXZ.c)
 *     __CxxThrowException@8 @ 0x10127BDC (__CxxThrowException@8.c)
 *     ?_Xlen@?$vector@EV?$allocator@E@std@@@std@@IBEXXZ @ 0x101DE0BA (-_Xlen@-$vector@EV-$allocator@E@std@@@std@@IBEXXZ.c)
 *     ??$_Uninit_fill_n@PAUInputDialMenuItem@@IU1@V?$allocator@UInputDialMenuItem@@@std@@U1@@std@@YGXPAUInputDialMenuItem@@IPBU1@AAU?$_Wrap_alloc@V?$allocator@UInputDialMenuItem@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x10296E31 (--$_Uninit_fill_n@PAUInputDialMenuItem@@IU1@V-$allocator@UInputDialMenuItem@@@std@@U1@@std@@YGXP.c)
 *     ??$_Uninit_move@PAUInputDialMenuItem@@PAU1@V?$allocator@UInputDialMenuItem@@@std@@U1@@std@@YGPAUInputDialMenuItem@@PAU1@00AAU?$_Wrap_alloc@V?$allocator@UInputDialMenuItem@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x10296F3F (--$_Uninit_move@PAUInputDialMenuItem@@PAU1@V-$allocator@UInputDialMenuItem@@@std@@U1@@std@@YGPAU.c)
 *     ??0InputDialMenuItem@@QAE@ABU0@@Z @ 0x10297DFE (--0InputDialMenuItem@@QAE@ABU0@@Z.c)
 *     ??1InputDialMenuItem@@QAE@XZ @ 0x10298C98 (--1InputDialMenuItem@@QAE@XZ.c)
 *     ??4InputDialMenuItem@@QAEAAU0@ABU0@@Z @ 0x102994EF (--4InputDialMenuItem@@QAEAAU0@ABU0@@Z.c)
 *     ?_Destroy@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IAEXPAUInputDialMenuItem@@0@Z @ 0x1029D128 (-_Destroy@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@IAEXPAUInput.c)
 *     ?_Grow_to@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IBEII@Z @ 0x1029E3D5 (-_Grow_to@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@IBEII@Z.c)
 */

_DWORD *__thiscall std::vector<InputDialMenuItem>::_Insert_n(int *this, _DWORD *a2, int a3, int a4, void **a5)
{
  int *v5; // edi
  int v6; // esi
  int v7; // eax
  int v8; // eax
  unsigned int v9; // eax
  InputDialMenuItem *v10; // ecx
  int v11; // eax
  int v12; // ecx
  int v13; // ecx
  void **v14; // esi
  int v15; // ecx
  int v16; // esi
  void **v17; // ecx
  int v18; // esi
  int v19; // edi
  int v20; // edi
  _DWORD *result; // eax
  int v22; // [esp+10h] [ebp-128h]
  InputDialMenuItem *v23; // [esp+14h] [ebp-124h]
  void **v24; // [esp+14h] [ebp-124h]
  InputDialMenuItem *v25; // [esp+18h] [ebp-120h]
  unsigned int v27; // [esp+28h] [ebp-110h]
  int v28; // [esp+28h] [ebp-110h]
  int v29; // [esp+2Ch] [ebp-10Ch]
  struct InputDialMenuItem *v30; // [esp+2Ch] [ebp-10Ch]
  _BYTE v31[120]; // [esp+30h] [ebp-108h] BYREF
  _BYTE v32[140]; // [esp+A8h] [ebp-90h] BYREF
  int v33; // [esp+134h] [ebp-4h]

  v5 = this;
  v6 = a3;
  v22 = (a3 - *this) / 120;
  v7 = this[1];
  if ( (this[2] - v7) / 120 )
  {
    if ( (v7 - a3) / 120 )
    {
      InputDialMenuItem::InputDialMenuItem((InputDialMenuItem *)v31, a5);
      v33 = 5;
      v30 = (struct InputDialMenuItem *)v5[1];
      v18 = a3;
      v5[1] = std::_Uninit_move<InputDialMenuItem *,InputDialMenuItem *,std::allocator<InputDialMenuItem>,InputDialMenuItem>(
                (int)v30 - 120,
                (int)v30,
                (int)v30,
                (int)v30,
                (int)v30,
                (int)a2);
      if ( (struct InputDialMenuItem *)((char *)v30 - 120) != (struct InputDialMenuItem *)a3 )
      {
        v19 = (int)v30 - 120;
        do
        {
          v19 -= 120;
          InputDialMenuItem::operator=(v19 + 120, v19);
          v18 = a3;
        }
        while ( v19 != a3 );
      }
      v20 = v18 + 120;
      do
      {
        InputDialMenuItem::operator=(v18, (int)v31);
        v18 += 120;
      }
      while ( v18 != v20 );
      v5 = this;
      v17 = (void **)v31;
    }
    else
    {
      InputDialMenuItem::InputDialMenuItem((InputDialMenuItem *)v32, a5);
      v33 = 2;
      std::_Uninit_move<InputDialMenuItem *,InputDialMenuItem *,std::allocator<InputDialMenuItem>,InputDialMenuItem>(
        a3,
        v5[1],
        a3 + 120,
        v15,
        v15,
        (int)a2);
      LOBYTE(v33) = 3;
      std::_Uninit_fill_n<InputDialMenuItem *,unsigned int,InputDialMenuItem,std::allocator<InputDialMenuItem>,InputDialMenuItem>(
        (InputDialMenuItem *)v5[1],
        1 - (v5[1] - a3) / 120,
        (struct InputDialMenuItem *)v32,
        v5[1],
        v5[1],
        (int)a2);
      v33 = 2;
      v16 = a3;
      v28 = v5[1];
      v5[1] = v28 + 120;
      if ( a3 != v28 )
      {
        do
        {
          InputDialMenuItem::operator=(v16, (int)v32);
          v16 += 120;
        }
        while ( v16 != v28 );
      }
      v17 = (void **)v32;
    }
    InputDialMenuItem::~InputDialMenuItem(v17);
  }
  else
  {
    v8 = (v7 - *this) / 120;
    if ( v8 == 35791394 )
      std::vector<unsigned char>::_Xlen();
    v9 = std::vector<InputDialMenuItem>::_Grow_to(this, v8 + 1);
    v10 = 0;
    v27 = v9;
    v25 = 0;
    if ( v9 )
    {
      if ( v9 > 0x2222222 || (v10 = (InputDialMenuItem *)operator new(120 * v9), (v25 = v10) == 0) )
        std::_Xbad_alloc();
      v6 = a3;
    }
    v11 = v6 - *v5;
    v33 = 0;
    v23 = (InputDialMenuItem *)((char *)v10 + 120 * (v11 / 120));
    std::_Uninit_fill_n<InputDialMenuItem *,unsigned int,InputDialMenuItem,std::allocator<InputDialMenuItem>,InputDialMenuItem>(
      v23,
      1,
      (struct InputDialMenuItem *)a5,
      (int)v10,
      (int)v10,
      (int)a2);
    std::_Uninit_move<InputDialMenuItem *,InputDialMenuItem *,std::allocator<InputDialMenuItem>,InputDialMenuItem>(
      *v5,
      a3,
      (int)v25,
      v12,
      v12,
      (int)a2);
    std::_Uninit_move<InputDialMenuItem *,InputDialMenuItem *,std::allocator<InputDialMenuItem>,InputDialMenuItem>(
      a3,
      v5[1],
      (int)v23 + 120,
      v13,
      v13,
      (int)a2);
    v14 = (void **)*v5;
    v24 = (void **)v5[1];
    v29 = ((int)v24 - *v5) / 120;
    if ( *v5 )
    {
      if ( v14 != (void **)v5[1] )
      {
        do
        {
          InputDialMenuItem::~InputDialMenuItem(v14);
          v14 += 30;
        }
        while ( v14 != v24 );
        v14 = (void **)*v5;
      }
      operator delete(v14);
    }
    *v5 = (int)v25;
    v5[2] = (int)v25 + 120 * v27;
    v5[1] = (int)v25 + 120 * v29 + 120;
  }
  result = a2;
  *a2 = *v5 + 120 * v22;
  return result;
}
