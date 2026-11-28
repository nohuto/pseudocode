/*
 * XREFs of ?GetAccPropServices@CPropertyControlBase@@IAEJPAPAUIAccPropServices@@@Z @ 0x69BE720D
 * Callers:
 *     ?SetAccName@CPropertyControlBase@@IAEXPAUHWND__@@@Z @ 0x69BE789E (-SetAccName@CPropertyControlBase@@IAEXPAUHWND__@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

HRESULT __thiscall CPropertyControlBase::GetAccPropServices(CPropertyControlBase *this, struct IAccPropServices **a2)
{
  _DWORD *v2; // esi
  HRESULT result; // eax

  v2 = (_DWORD *)((char *)this + 200);
  if ( *((_DWORD *)this + 50) )
    return (**(int (__thiscall ***)(_DWORD, _DWORD, GUID *, struct IAccPropServices **))*v2)(
             **(_DWORD **)*v2,
             *v2,
             &_GUID_6e26e776_04f0_495d_80e4_3330352e3169,
             a2);
  result = CoCreateInstance(
             &CLSID_AccPropServices,
             0,
             1u,
             &_GUID_6e26e776_04f0_495d_80e4_3330352e3169,
             (LPVOID *)this + 50);
  if ( result >= 0 )
    return (**(int (__thiscall ***)(_DWORD, _DWORD, GUID *, struct IAccPropServices **))*v2)(
             **(_DWORD **)*v2,
             *v2,
             &_GUID_6e26e776_04f0_495d_80e4_3330352e3169,
             a2);
  return result;
}
