/*
 * XREFs of ?swap@?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@QAEXAAU12@@Z @ 0x103F3531
 * Callers:
 *     ??$iter_swap@V?$_Deque_unchecked_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@std@@V12@@std@@YGXV?$_Deque_unchecked_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@0@0@Z @ 0x103F2FC0 (--$iter_swap@V-$_Deque_unchecked_iterator@V-$_Deque_val@U-$_Deque_simple_types@U-$pair@V-$basic_.c)
 * Callees:
 *     ?_Swap_bx@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QAEXAAV12@@Z @ 0x103F31C4 (-_Swap_bx@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QAEXAAV12@@Z.c)
 */

int __thiscall std::pair<std::string,std::string>::swap(int *this, int *a2)
{
  int v3; // ecx
  int result; // eax
  int v5; // ecx
  int *v6; // esi
  int v7; // ecx
  int v8; // ecx

  if ( this != a2 )
  {
    std::string::_Swap_bx(this, a2);
    v3 = this[4];
    this[4] = a2[4];
    result = a2[5];
    a2[4] = v3;
    v5 = this[5];
    this[5] = result;
    v6 = this + 6;
    a2[5] = v5;
    if ( v6 != a2 + 6 )
    {
      std::string::_Swap_bx(v6, a2 + 6);
      v7 = v6[4];
      v6[4] = a2[10];
      result = a2[11];
      a2[10] = v7;
      v8 = v6[5];
      v6[5] = result;
      a2[11] = v8;
    }
  }
  return result;
}
