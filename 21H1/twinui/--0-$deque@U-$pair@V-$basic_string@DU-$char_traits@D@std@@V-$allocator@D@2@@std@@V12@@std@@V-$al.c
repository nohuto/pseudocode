/*
 * XREFs of ??0?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@QAE@ABV01@@Z @ 0x100C7A50
 * Callers:
 *     ??$map_list_of@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@assign@boost@@YG?AV?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@assign_detail@1@ABV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@0@Z @ 0x100C814F (--$map_list_of@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V12@@assign@boost@@.c)
 * Callees:
 *     ?_Adopt@_Iterator_base12@std@@QAEXPBU_Container_base12@2@@Z @ 0x100A90A5 (-_Adopt@_Iterator_base12@std@@QAEXPBU_Container_base12@2@@Z.c)
 *     ??$insert@V?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@std@@@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@QAE?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@1@V?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@1@00@Z @ 0x100C7D2C (--$insert@V-$_Deque_const_iterator@V-$_Deque_val@U-$_Deque_simple_types@U-$pair@V-$basic_string@.c)
 *     ?_Tidy@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@IAEXXZ @ 0x100C858F (-_Tidy@-$deque@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V12@@std@@V.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3_catch @ 0x10126AD0 (__EH_prolog3_catch.c)
 *     ??2@YAPAXI@Z @ 0x10126D53 (--2@YAPAXI@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x10126E41 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??0_Lockit@std@@QAE@H@Z @ 0x10126F5B (--0_Lockit@std@@QAE@H@Z.c)
 *     ??1_Lockit@std@@QAE@XZ @ 0x10126FB7 (--1_Lockit@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x10127BDC (__CxxThrowException@8.c)
 */

wil::TraceLoggingProvider *__thiscall std::deque<std::pair<std::string,std::string>>::deque<std::pair<std::string,std::string>>(
        wil::TraceLoggingProvider *this,
        struct std::_Container_base12 *a2)
{
  _DWORD *v3; // eax
  int v4; // esi
  int v5; // esi
  wil::TraceLoggingProvider *v6; // esi
  int v8; // [esp-24h] [ebp-68h] BYREF
  int v9; // [esp-20h] [ebp-64h]
  wil::TraceLoggingProvider *v10; // [esp-1Ch] [ebp-60h]
  int v11; // [esp-18h] [ebp-5Ch] BYREF
  int v12; // [esp-14h] [ebp-58h]
  int v13; // [esp-10h] [ebp-54h]
  int v14; // [esp-Ch] [ebp-50h] BYREF
  int v15; // [esp-8h] [ebp-4Ch]
  int v16; // [esp-4h] [ebp-48h]
  _BYTE v17[12]; // [esp+10h] [ebp-34h] BYREF
  int **v18; // [esp+1Ch] [ebp-28h] BYREF
  int v19; // [esp+28h] [ebp-1Ch]
  int *v20; // [esp+2Ch] [ebp-18h] BYREF
  wil::TraceLoggingProvider *v21; // [esp+30h] [ebp-14h]
  int v22; // [esp+40h] [ebp-4h]

  v21 = this;
  *(_DWORD *)this = 0;
  *((_DWORD *)this + 1) = 0;
  *((_DWORD *)this + 2) = 0;
  *((_DWORD *)this + 3) = 0;
  *((_DWORD *)this + 4) = 0;
  v22 = 0;
  v3 = operator new(8u);
  if ( !v3 )
    std::_Xbad_alloc();
  *(_DWORD *)this = v3;
  *v3 = 0;
  v3[1] = 0;
  **(_DWORD **)this = this;
  v22 = 2;
  v4 = *((_DWORD *)a2 + 3) + *((_DWORD *)a2 + 4);
  v14 = 0;
  v15 = 0;
  std::_Iterator_base12::_Adopt((std::_Iterator_base12 *)&v14, a2);
  v16 = v4;
  LOBYTE(v22) = 3;
  v5 = *((_DWORD *)a2 + 3);
  v11 = 0;
  v12 = 0;
  std::_Iterator_base12::_Adopt((std::_Iterator_base12 *)&v11, a2);
  v13 = v5;
  LOBYTE(v22) = 4;
  v6 = v21;
  v10 = v21;
  v18 = 0;
  v19 = *((_DWORD *)v21 + 3);
  std::_Iterator_base12::_Adopt((std::_Iterator_base12 *)&v18, v21);
  v20 = &v8;
  v8 = 0;
  v9 = 0;
  if ( v18 )
  {
    if ( *v18 )
    {
      v8 = **v18;
    }
    else
    {
      std::_Lockit::_Lockit((std::_Lockit *)&v20, 3);
      std::_Lockit::~_Lockit((std::_Lockit *)&v20);
    }
  }
  LOBYTE(v22) = 2;
  std::deque<std::pair<std::string,std::string>>::insert<std::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string>>>>>(
    v17,
    v8,
    v9,
    v19,
    v11,
    v12,
    v13,
    v14,
    v15,
    v16);
  return v6;
}
