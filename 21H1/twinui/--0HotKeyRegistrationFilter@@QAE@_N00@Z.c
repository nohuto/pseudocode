/*
 * XREFs of ??0HotKeyRegistrationFilter@@QAE@_N00@Z @ 0x101065AC
 * Callers:
 *     ?CreateInstance@HotKeyRegistrationFilterFactory@@QAE?AV?$unique_ptr@VIHotKeyRegistrationFilter@@U?$default_delete@VIHotKeyRegistrationFilter@@@std@@@std@@XZ @ 0x1010656F (-CreateInstance@HotKeyRegistrationFilterFactory@@QAE-AV-$unique_ptr@VIHotKeyRegistrationFilter@@.c)
 * Callees:
 *     <none>
 */

HotKeyRegistrationFilter *__thiscall HotKeyRegistrationFilter::HotKeyRegistrationFilter(
        HotKeyRegistrationFilter *this,
        bool a2,
        bool a3,
        bool a4)
{
  int v4; // eax

  v4 = 0;
  *(_DWORD *)this = &HotKeyRegistrationFilter::`vftable';
  *((_DWORD *)this + 1) = 0;
  if ( a2 )
  {
    v4 = 2;
    *((_DWORD *)this + 1) = 2;
  }
  if ( a3 )
  {
    v4 |= 4u;
    *((_DWORD *)this + 1) = v4;
  }
  if ( a4 )
    *((_DWORD *)this + 1) = v4 | 8;
  return this;
}
