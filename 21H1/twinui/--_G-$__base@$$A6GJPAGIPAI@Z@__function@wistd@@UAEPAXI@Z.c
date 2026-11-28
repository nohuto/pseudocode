/*
 * XREFs of ??_G?$__base@$$A6GJPAGIPAI@Z@__function@wistd@@UAEPAXI@Z @ 0x101A5B80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_DWORD *__thiscall wistd::__function::__base<long __stdcall (unsigned short *,unsigned int,unsigned int *)>::`scalar deleting destructor'(
        _DWORD *this,
        char a2)
{
  *this = &wistd::__function::__base<void __stdcall (void)>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
