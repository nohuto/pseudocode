/*
 * XREFs of ??$_Move@V?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@UtagPRESENTFRAME@@@std@@@std@@@std@@V12@@std@@YG?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@UtagPRESENTFRAME@@@std@@@std@@@0@V10@00U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1026A56C
 * Callers:
 *     ??$_Move@V?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@UtagPRESENTFRAME@@@std@@@std@@@std@@V12@@std@@YG?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@UtagPRESENTFRAME@@@std@@@std@@@0@V10@00@Z @ 0x1026A50B (--$_Move@V-$_Deque_iterator@V-$_Deque_val@U-$_Deque_simple_types@UtagPRESENTFRAME@@@std@@@std@@@.c)
 * Callees:
 *     ??0?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@UtagPRESENTFRAME@@@std@@@std@@@std@@QAE@ABV01@@Z @ 0x1026BA2C (--0-$_Deque_const_iterator@V-$_Deque_val@U-$_Deque_simple_types@UtagPRESENTFRAME@@@std@@@std@@@s.c)
 */

void *__thiscall std::_Move<std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<tagPRESENTFRAME>>>,std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<tagPRESENTFRAME>>>>(
        void *this,
        int *a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7,
        int *a8,
        int a9,
        int a10,
        int a11)
{
  int v11; // eax
  int v12; // ebx
  int v13; // esi
  int v14; // edi

  v11 = a4;
  v12 = a10;
  while ( v11 != a7 )
  {
    if ( a2 )
      v13 = *a2;
    else
      v13 = 0;
    if ( a8 )
      v14 = *a8;
    else
      v14 = 0;
    qmemcpy(
      *(void **)(*(_DWORD *)(v14 + 4) + 4 * (v12 & (*(_DWORD *)(v14 + 8) - 1))),
      *(const void **)(*(_DWORD *)(v13 + 4) + 4 * (v11 & (*(_DWORD *)(v13 + 8) - 1))),
      0x18u);
    v12 = a10 + 1;
    v11 = a4 + 1;
    ++a10;
    ++a4;
  }
  std::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<tagPRESENTFRAME>>>::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<tagPRESENTFRAME>>>(&a8);
  return this;
}
