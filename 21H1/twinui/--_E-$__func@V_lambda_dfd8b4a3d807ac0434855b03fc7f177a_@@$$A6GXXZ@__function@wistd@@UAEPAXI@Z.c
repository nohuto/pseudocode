/*
 * XREFs of ??_E?$__func@V_lambda_dfd8b4a3d807ac0434855b03fc7f177a_@@$$A6GXXZ@__function@wistd@@UAEPAXI@Z @ 0x101326C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_DWORD *__thiscall wistd::__function::__func<_lambda_dfd8b4a3d807ac0434855b03fc7f177a_,void __stdcall (void)>::`vector deleting destructor'(
        _DWORD *this,
        char a2)
{
  *this = &wistd::__function::__base<void __stdcall (void)>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
