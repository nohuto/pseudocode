/*
 * XREFs of ??_E?$_Func_base@J_NU_Nil@std@@U12@U12@U12@U12@U12@@std@@UAEPAXI@Z @ 0x10139290
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_DWORD *__thiscall std::_Func_base<long,bool,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vector deleting destructor'(
        _DWORD *this,
        char a2)
{
  *this = &std::_Func_base<long,Windows::Foundation::Collections::IPropertySet *,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
