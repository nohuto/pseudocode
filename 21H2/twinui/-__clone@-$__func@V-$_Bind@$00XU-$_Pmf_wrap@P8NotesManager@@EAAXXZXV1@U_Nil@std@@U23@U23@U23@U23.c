/*
 * XREFs of ?__clone@?$__func@V?$_Bind@$00XU?$_Pmf_wrap@P8NotesManager@@EAAXXZXV1@U_Nil@std@@U23@U23@U23@U23@U23@U23@@std@@PEAVNotesManager@@U_Nil@2@U42@U42@U42@U42@U42@@std@@$$A6AXXZ@__function@wistd@@UEBAXPEAV?$__base@$$A6AXXZ@23@@Z @ 0x1802EC8E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall wistd::__function::__func<std::_Bind<1,void,std::_Pmf_wrap<void (NotesManager::*)(void),void,NotesManager,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>,NotesManager *,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>,void (void)>::__clone(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  *(_QWORD *)a2 = &wistd::__function::__func<std::_Bind<1,void,std::_Pmf_wrap<void (NotesManager::*)(void),void,NotesManager,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>,NotesManager *,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>,void (void)>::`vftable';
  *(_OWORD *)(a2 + 8) = *(_OWORD *)(a1 + 8);
  result = *(_QWORD *)(a1 + 24);
  *(_QWORD *)(a2 + 24) = result;
  return result;
}
