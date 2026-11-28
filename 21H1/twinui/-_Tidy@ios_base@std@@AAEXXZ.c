/*
 * XREFs of ?_Tidy@ios_base@std@@AAEXXZ @ 0x101277E3
 * Callers:
 *     ?_Ios_base_dtor@ios_base@std@@CAXPAV12@@Z @ 0x101277A4 (-_Ios_base_dtor@ios_base@std@@CAXPAV12@@Z.c)
 * Callees:
 *     ??3@YAXPAX@Z_0 @ 0x1012674E (--3@YAXPAX@Z_0.c)
 *     ?_Callfns@ios_base@std@@AAEXW4event@12@@Z @ 0x1012776F (-_Callfns@ios_base@std@@AAEXW4event@12@@Z.c)
 */

void __thiscall std::ios_base::_Tidy(std::ios_base *this)
{
  _DWORD *v2; // eax
  _DWORD *v3; // esi
  _DWORD *v4; // eax
  _DWORD *v5; // esi

  std::ios_base::_Callfns(this, 0);
  v2 = (_DWORD *)*((_DWORD *)this + 10);
  if ( v2 )
  {
    do
    {
      v3 = (_DWORD *)*v2;
      operator delete(v2);
      v2 = v3;
    }
    while ( v3 );
  }
  *((_DWORD *)this + 10) = 0;
  v4 = (_DWORD *)*((_DWORD *)this + 11);
  if ( v4 )
  {
    do
    {
      v5 = (_DWORD *)*v4;
      operator delete(v4);
      v4 = v5;
    }
    while ( v5 );
  }
  *((_DWORD *)this + 11) = 0;
}
