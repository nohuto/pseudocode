/*
 * XREFs of ??_GEventTargetArray@Details@WRL@Microsoft@@UAEPAXI@Z @ 0x101F7540
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??_E?$ComPtr@UIUnknown@@@WRL@Microsoft@@QAEPAXI@Z @ 0x1019B542 (--_E-$ComPtr@UIUnknown@@@WRL@Microsoft@@QAEPAXI@Z.c)
 */

Microsoft::WRL::Details::EventTargetArray *__thiscall Microsoft::WRL::Details::EventTargetArray::`scalar deleting destructor'(
        Microsoft::WRL::Details::EventTargetArray *this,
        char a2)
{
  char *v3; // ecx

  v3 = (char *)*((_DWORD *)this + 3);
  *(_DWORD *)this = &Microsoft::WRL::Details::EventTargetArray::`vftable';
  if ( v3 )
    Microsoft::WRL::ComPtr<IUnknown>::`vector deleting destructor'(v3, (int)v3);
  operator delete(*((void **)this + 5));
  *((_DWORD *)this + 2) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
