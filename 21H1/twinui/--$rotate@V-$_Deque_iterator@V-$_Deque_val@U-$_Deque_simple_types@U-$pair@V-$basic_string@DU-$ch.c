/*
 * XREFs of ??$rotate@V?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@std@@@std@@YG?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@0@V10@00@Z @ 0x100C7C17
 * Callers:
 *     ??$insert@V?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@std@@@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@QAE?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@1@V?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@1@00@Z @ 0x100C7D2C (--$insert@V-$_Deque_const_iterator@V-$_Deque_val@U-$_Deque_simple_types@U-$pair@V-$basic_string@.c)
 * Callees:
 *     ?_Adopt@_Iterator_base12@std@@QAEXPBU_Container_base12@2@@Z @ 0x100A90A5 (-_Adopt@_Iterator_base12@std@@QAEXPBU_Container_base12@2@@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??0_Lockit@std@@QAE@H@Z @ 0x10126F5B (--0_Lockit@std@@QAE@H@Z.c)
 *     ??1_Lockit@std@@QAE@XZ @ 0x10126FB7 (--1_Lockit@std@@QAE@XZ.c)
 *     ??$_Rotate@V?$_Deque_unchecked_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@std@@HU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@2@@std@@YGXV?$_Deque_unchecked_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@0@00PAHPAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@0@@Z @ 0x103F2EFC (--$_Rotate@V-$_Deque_unchecked_iterator@V-$_Deque_val@U-$_Deque_simple_types@U-$pair@V-$basic_st.c)
 */

_DWORD *__thiscall std::rotate<std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string>>>>>(
        _DWORD *this,
        const struct std::_Container_base12 **a2,
        int a3,
        int a4,
        const struct std::_Container_base12 **a5,
        int a6,
        int a7,
        const struct std::_Container_base12 **a8,
        int a9,
        int a10)
{
  _DWORD *v11; // edi
  _DWORD *v12; // ebx
  int v14; // edi
  int v15; // ebx
  int v16; // eax
  _DWORD v17[3]; // [esp+10h] [ebp-28h] BYREF
  int v18; // [esp+1Ch] [ebp-1Ch] BYREF
  int v19; // [esp+20h] [ebp-18h]
  int v20; // [esp+24h] [ebp-14h] BYREF
  _DWORD v21[3]; // [esp+28h] [ebp-10h] BYREF
  int v22; // [esp+34h] [ebp-4h]
  int v23; // [esp+48h] [ebp+10h]

  if ( a7 != a10 && a4 != a7 )
  {
    v17[0] = 0;
    if ( a8 && (std::_Iterator_base12::_Adopt((std::_Iterator_base12 *)v17, *a8), v17[0]) )
      v14 = *(_DWORD *)v17[0];
    else
      v14 = 0;
    v17[0] = 0;
    v21[0] = a10;
    if ( a5 && (std::_Iterator_base12::_Adopt((std::_Iterator_base12 *)v17, *a5), v17[0]) )
      v15 = *(_DWORD *)v17[0];
    else
      v15 = 0;
    v17[0] = 0;
    v20 = a7;
    if ( a2 && (std::_Iterator_base12::_Adopt((std::_Iterator_base12 *)v17, *a2), v17[0]) )
      v16 = *(_DWORD *)v17[0];
    else
      v16 = 0;
    std::_Rotate<std::_Deque_unchecked_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string>>>>,int,std::pair<std::string,std::string>>(
      v16,
      a4,
      v15,
      v20,
      v14,
      v21[0]);
  }
  v11 = 0;
  if ( a8 )
  {
    if ( *a8 )
    {
      v11 = *(_DWORD **)*a8;
    }
    else
    {
      std::_Lockit::_Lockit((std::_Lockit *)&v20, 3);
      std::_Lockit::~_Lockit((std::_Lockit *)&v20);
    }
  }
  v19 = a10;
  v22 = 0;
  v12 = 0;
  if ( a5 )
  {
    if ( *a5 )
    {
      v12 = *(_DWORD **)*a5;
    }
    else
    {
      std::_Lockit::_Lockit((std::_Lockit *)v21, 3);
      std::_Lockit::~_Lockit((std::_Lockit *)v21);
    }
  }
  v22 = -1;
  v18 = a7;
  if ( v11 && !*v11 )
  {
    std::_Lockit::_Lockit((std::_Lockit *)&v20, 3);
    std::_Lockit::~_Lockit((std::_Lockit *)&v20);
  }
  v22 = 1;
  if ( v12 && !*v12 )
  {
    std::_Lockit::_Lockit((std::_Lockit *)v21, 3);
    std::_Lockit::~_Lockit((std::_Lockit *)v21);
  }
  v22 = -1;
  v23 = v19 - v18 + a4;
  *this = 0;
  this[1] = 0;
  if ( a2 )
  {
    if ( *a2 )
    {
      *this = *(_DWORD *)*a2;
    }
    else
    {
      std::_Lockit::_Lockit((std::_Lockit *)&v18, 3);
      std::_Lockit::~_Lockit((std::_Lockit *)&v18);
    }
  }
  this[2] = v23;
  return this;
}
