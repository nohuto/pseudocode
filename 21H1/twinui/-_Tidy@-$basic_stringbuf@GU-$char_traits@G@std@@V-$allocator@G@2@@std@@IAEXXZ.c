/*
 * XREFs of ?_Tidy@?$basic_stringbuf@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@IAEXXZ @ 0x10255C16
 * Callers:
 *     ??1?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UAE@XZ @ 0x1024F76E (--1-$basic_stringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@UAE@XZ.c)
 *     ??_E?$basic_stringbuf@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UAEPAXI@Z @ 0x1024FE00 (--_E-$basic_stringbuf@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@UAEPAXI@Z.c)
 * Callees:
 *     <none>
 */

_DWORD *__thiscall std::basic_stringbuf<unsigned short>::_Tidy(int this)
{
  _DWORD *result; // eax

  if ( (*(_BYTE *)(this + 60) & 1) != 0 )
    operator delete(**(void ***)(this + 12));
  **(_DWORD **)(this + 12) = 0;
  **(_DWORD **)(this + 28) = 0;
  **(_DWORD **)(this + 44) = 0;
  **(_DWORD **)(this + 16) = 0;
  **(_DWORD **)(this + 32) = 0;
  result = *(_DWORD **)(this + 48);
  *result = 0;
  *(_DWORD *)(this + 60) &= ~1u;
  *(_DWORD *)(this + 56) = 0;
  return result;
}
