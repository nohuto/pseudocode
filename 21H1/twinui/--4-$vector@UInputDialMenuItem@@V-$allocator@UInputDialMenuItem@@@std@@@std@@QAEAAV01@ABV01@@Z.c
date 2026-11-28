/*
 * XREFs of ??4?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QAEAAV01@ABV01@@Z @ 0x10299310
 * Callers:
 *     ?GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QAEJPAUHWND__@@PAUInputDialAppToolsInfo@@@Z @ 0x1029A81A (-GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QAEJPAUHWND__@@PAUInputDialAppToolsInfo@@@Z.c)
 *     ?GetTools@MenuSection@@QAEJPAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x1029ADCD (-GetTools@MenuSection@@QAEJPAV-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std.c)
 *     ?SetTools@MenuSection@@QAEJABV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x1029C1F0 (-SetTools@MenuSection@@QAEJABV-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std.c)
 *     ?GetCurrentMenuItems@InputDialMenuStateModel@@QAEJPAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x102A1E7A (-GetCurrentMenuItems@InputDialMenuStateModel@@QAEJPAV-$vector@UInputDialMenuItem@@V-$allocator@U.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3_catch @ 0x10126AD0 (__EH_prolog3_catch.c)
 *     __CxxThrowException@8 @ 0x10127BDC (__CxxThrowException@8.c)
 *     ??$_Uninit_copy@PAUInputDialMenuItem@@PAU1@V?$allocator@UInputDialMenuItem@@@std@@@std@@YGPAUInputDialMenuItem@@PAU1@00AAU?$_Wrap_alloc@V?$allocator@UInputDialMenuItem@@@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x10296C52 (--$_Uninit_copy@PAUInputDialMenuItem@@PAU1@V-$allocator@UInputDialMenuItem@@@std@@@std@@YGPAUInp.c)
 *     ??1InputDialMenuItem@@QAE@XZ @ 0x10298C98 (--1InputDialMenuItem@@QAE@XZ.c)
 *     ??4InputDialMenuItem@@QAEAAU0@ABU0@@Z @ 0x102994EF (--4InputDialMenuItem@@QAEAAU0@ABU0@@Z.c)
 *     ?_Buy@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IAE_NI@Z @ 0x1029CBFD (-_Buy@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@IAE_NI@Z.c)
 *     ?_Tidy@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IAEXXZ @ 0x1029F40A (-_Tidy@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@IAEXXZ.c)
 */

InputDialMenuItem **__thiscall std::vector<InputDialMenuItem>::operator=(
        InputDialMenuItem **this,
        const struct InputDialMenuItem **a2)
{
  InputDialMenuItem **v2; // edi
  const struct InputDialMenuItem *v3; // ecx
  const struct InputDialMenuItem *v4; // ebx
  InputDialMenuItem *v5; // esi
  InputDialMenuItem *v6; // ebx
  InputDialMenuItem *v8; // edi
  InputDialMenuItem *v9; // eax
  InputDialMenuItem *v10; // eax
  int v11; // ecx
  unsigned int v12; // [esp+10h] [ebp-24h]
  const struct InputDialMenuItem *v13; // [esp+14h] [ebp-20h]
  unsigned int v14; // [esp+18h] [ebp-1Ch]
  const struct InputDialMenuItem *v15; // [esp+18h] [ebp-1Ch]
  InputDialMenuItem *v17; // [esp+20h] [ebp-14h]

  v2 = this;
  if ( this == a2 )
    return v2;
  v3 = a2[1];
  v4 = *a2;
  v5 = *v2;
  v13 = v3;
  v17 = v2[1];
  if ( *a2 == v3 )
  {
    if ( v5 != v2[1] )
    {
      v6 = v2[1];
      do
      {
        InputDialMenuItem::~InputDialMenuItem((void **)v5);
        v5 = (InputDialMenuItem *)((char *)v5 + 120);
      }
      while ( v5 != v6 );
      v5 = *v2;
    }
    v2[1] = v5;
    return v2;
  }
  v14 = (v3 - v4) / 120;
  v12 = (v17 - v5) / 120;
  if ( v14 <= v12 )
  {
    do
    {
      InputDialMenuItem::operator=(v4);
      v4 = (const struct InputDialMenuItem *)((char *)v4 + 120);
      v5 = (InputDialMenuItem *)((char *)v5 + 120);
    }
    while ( v4 != v13 );
    v2 = this;
    if ( v5 != this[1] )
    {
      v8 = this[1];
      do
      {
        InputDialMenuItem::~InputDialMenuItem((void **)v5);
        v5 = (InputDialMenuItem *)((char *)v5 + 120);
      }
      while ( v5 != v8 );
      v2 = this;
    }
    v9 = (InputDialMenuItem *)((char *)*v2 + 120 * ((a2[1] - *a2) / 120));
    goto LABEL_22;
  }
  if ( v14 <= (v2[2] - v5) / 120 )
  {
    v15 = (const struct InputDialMenuItem *)((char *)v4 + 120 * v12);
    if ( v4 == v15 )
    {
      v10 = v2[1];
    }
    else
    {
      do
      {
        InputDialMenuItem::operator=(v4);
        v4 = (const struct InputDialMenuItem *)((char *)v4 + 120);
        v5 = (InputDialMenuItem *)((char *)v5 + 120);
      }
      while ( v4 != v15 );
      v2 = this;
      v10 = this[1];
      v3 = a2[1];
    }
    v9 = std::_Uninit_copy<InputDialMenuItem *,InputDialMenuItem *,std::allocator<InputDialMenuItem>>(
           v15,
           v3,
           v10,
           (int)v3,
           v12);
    goto LABEL_22;
  }
  if ( v5 )
  {
    if ( v5 != v17 )
    {
      do
      {
        InputDialMenuItem::~InputDialMenuItem((void **)v5);
        v5 = (InputDialMenuItem *)((char *)v5 + 120);
      }
      while ( v5 != v17 );
      v2 = this;
      v5 = *this;
    }
    operator delete(v5);
  }
  if ( (unsigned __int8)std::vector<InputDialMenuItem>::_Buy((a2[1] - *a2) / 120) )
  {
    v9 = std::_Uninit_copy<InputDialMenuItem *,InputDialMenuItem *,std::allocator<InputDialMenuItem>>(
           *a2,
           a2[1],
           *v2,
           v11,
           v12);
LABEL_22:
    v2[1] = v9;
  }
  return v2;
}
