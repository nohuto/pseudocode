/*
 * XREFs of ??$_Move_backward@V?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@UtagPRESENTFRAME@@@std@@@std@@@std@@V12@@std@@YG?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@UtagPRESENTFRAME@@@std@@@std@@@0@V10@00U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1026A641
 * Callers:
 *     ??$_Move_backward@V?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@UtagPRESENTFRAME@@@std@@@std@@@std@@V12@@std@@YG?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@UtagPRESENTFRAME@@@std@@@std@@@0@V10@00@Z @ 0x1026A5E0 (--$_Move_backward@V-$_Deque_iterator@V-$_Deque_val@U-$_Deque_simple_types@UtagPRESENTFRAME@@@std.c)
 * Callees:
 *     ??0?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@UtagPRESENTFRAME@@@std@@@std@@@std@@QAE@ABV01@@Z @ 0x1026BA2C (--0-$_Deque_const_iterator@V-$_Deque_val@U-$_Deque_simple_types@UtagPRESENTFRAME@@@std@@@std@@@s.c)
 */

void *__thiscall std::_Move_backward<std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<tagPRESENTFRAME>>>,std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<tagPRESENTFRAME>>>>(
        void *this,
        int a2,
        int a3,
        int a4,
        _DWORD *a5,
        int a6,
        int a7,
        _DWORD *a8,
        int a9,
        int a10,
        int a11)
{
  int v12; // edx
  _DWORD *v13; // eax
  _DWORD *v14; // edi
  const void *v15; // esi
  int v16; // ecx

  while ( a4 != a7 )
  {
    v12 = a7 - 1;
    v13 = a5;
    --a7;
    if ( a5 )
      v13 = (_DWORD *)*a5;
    v14 = a8;
    v15 = *(const void **)(v13[1] + 4 * (v12 & (v13[2] - 1)));
    v16 = --a10;
    if ( a8 )
      v14 = (_DWORD *)*a8;
    qmemcpy(*(void **)(v14[1] + 4 * (v16 & (v14[2] - 1))), v15, 0x18u);
  }
  std::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<tagPRESENTFRAME>>>::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<tagPRESENTFRAME>>>(&a8);
  return this;
}
