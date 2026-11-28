/*
 * XREFs of ?_Make_iter@?$deque@UtagPRESENTFRAME@@V?$allocator@UtagPRESENTFRAME@@@std@@@std@@QEBA?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@UtagPRESENTFRAME@@@std@@@std@@@2@V?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@UtagPRESENTFRAME@@@std@@@std@@@2@@Z @ 0x18024DD38
 * Callers:
 *     ?erase@?$deque@UtagPRESENTFRAME@@V?$allocator@UtagPRESENTFRAME@@@std@@@std@@QEAA?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@UtagPRESENTFRAME@@@std@@@std@@@2@V?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@UtagPRESENTFRAME@@@std@@@std@@@2@0@Z @ 0x18024FB98 (-erase@-$deque@UtagPRESENTFRAME@@V-$allocator@UtagPRESENTFRAME@@@std@@@std@@QEAA-AV-$_Deque_iter.c)
 * Callees:
 *     ??0_Lockit@std@@QEAA@H@Z @ 0x1800B97E4 (--0_Lockit@std@@QEAA@H@Z.c)
 *     ??1_Lockit@std@@QEAA@XZ @ 0x1800B9874 (--1_Lockit@std@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::deque<tagPRESENTFRAME>::_Make_iter(_QWORD *a1, _QWORD *a2, __int64 a3)
{
  __int64 v4; // rdi
  char v6; // [rsp+40h] [rbp+8h] BYREF
  _QWORD *v7; // [rsp+48h] [rbp+10h]

  v7 = a2;
  v4 = *(_QWORD *)(a3 + 16);
  *a2 = 0LL;
  a2[1] = 0LL;
  if ( a1 )
  {
    *a2 = *a1;
  }
  else
  {
    std::_Lockit::_Lockit((std::_Lockit *)&v6, 3);
    std::_Lockit::~_Lockit((std::_Lockit *)&v6);
  }
  a2[2] = v4;
  return a2;
}
