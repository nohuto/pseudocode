/*
 * XREFs of ??_E?$__func@V?$_Bind@$00XU?$_Pmf_wrap@P8NotesManager@@AEXXZXV1@U_Nil@std@@U23@U23@U23@U23@U23@U23@@std@@PAVNotesManager@@U_Nil@2@U42@U42@U42@U42@U42@@std@@$$A6GXXZ@__function@wistd@@UAEPAXI@Z @ 0x10134D20
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

_DWORD *__thiscall wistd::__function::__func<std::_Bind<1,void,std::_Pmf_wrap<void (__thiscall NotesManager::*)(void),void,NotesManager,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>,NotesManager *,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>,void __stdcall (void)>::`vector deleting destructor'(
        _DWORD *this,
        char a2)
{
  *this = &wistd::__function::__base<void __stdcall (void)>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
