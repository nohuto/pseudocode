/*
 * XREFs of ?push_front@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@QAEXABU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@2@@Z @ 0x100C8303
 * Callers:
 *     ??$insert@V?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@std@@@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@QAE?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@1@V?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@1@00@Z @ 0x100C7D2C (--$insert@V-$_Deque_const_iterator@V-$_Deque_val@U-$_Deque_simple_types@U-$pair@V-$basic_string@.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QAE@ABV01@@Z @ 0x100C87BF (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QAE@ABV01@@Z.c)
 *     ?_Growmap@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@IAEXI@Z @ 0x100C8AE1 (-_Growmap@-$deque@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V12@@std.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??2@YAPAXI@Z @ 0x10126D53 (--2@YAPAXI@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x10126E41 (-_Xbad_alloc@std@@YAXXZ.c)
 */

int __thiscall std::deque<std::pair<std::string,std::string>>::push_front(_DWORD *this, char *Src)
{
  int v3; // eax
  unsigned int v4; // ecx
  bool v5; // zf
  unsigned int v6; // eax
  int v7; // eax
  int v8; // edi
  int v9; // eax
  void *v10; // eax
  int result; // eax
  int v12; // [esp+10h] [ebp-14h]
  int v13; // [esp+14h] [ebp-10h]

  v3 = this[4];
  v4 = this[2];
  if ( v4 <= v3 + 1 )
  {
    std::deque<std::pair<std::string,std::string>>::_Growmap(v4);
    v4 = this[2];
  }
  v5 = ((v4 - 1) & this[3]) == 0;
  this[3] &= v4 - 1;
  v6 = this[3];
  if ( v5 )
    v6 = v4;
  v7 = v6 - 1;
  v8 = v7 & (v4 - 1);
  v13 = v7;
  v9 = this[1];
  if ( !*(_DWORD *)(v9 + 4 * v8) )
  {
    v10 = operator new(0x30u);
    if ( !v10 )
      std::_Xbad_alloc();
    *(_DWORD *)(this[1] + 4 * v8) = v10;
    v9 = this[1];
  }
  v12 = *(_DWORD *)(v9 + 4 * v8);
  std::string::string((void *)v12, Src);
  std::string::string((void *)(v12 + 24), Src + 24);
  result = v13;
  ++this[4];
  this[3] = v13;
  return result;
}
