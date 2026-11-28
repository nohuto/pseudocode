/*
 * XREFs of ?do_widen@?$ctype@G@std@@MBEPBDPBD0PAG@Z @ 0x10256730
 * Callers:
 *     <none>
 * Callees:
 *     ?_Dowiden@?$ctype@G@std@@IBEGD@Z @ 0x10255028 (-_Dowiden@-$ctype@G@std@@IBEGD@Z.c)
 */

char *__thiscall std::ctype<unsigned short>::do_widen(_Cvtvec *this, char *a2, unsigned int a3, _WORD *a4)
{
  char *v4; // esi
  int v5; // edi
  __int16 v7; // ax
  _Cvtvec *v9; // [esp+8h] [ebp-8h]
  int v10; // [esp+Ch] [ebp-4h]

  v10 = 0;
  v4 = a2;
  v9 = this;
  v5 = (a3 - (_DWORD)a2) & ~((a3 - (unsigned __int64)(unsigned int)a2) >> 32);
  if ( v5 )
  {
    do
    {
      v7 = std::ctype<unsigned short>::_Dowiden(this, *v4);
      this = v9;
      ++v4;
      *a4++ = v7;
      ++v10;
    }
    while ( v10 != v5 );
  }
  return v4;
}
