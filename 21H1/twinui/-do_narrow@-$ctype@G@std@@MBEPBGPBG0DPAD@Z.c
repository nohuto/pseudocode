/*
 * XREFs of ?do_narrow@?$ctype@G@std@@MBEPBGPBG0DPAD@Z @ 0x10255E50
 * Callers:
 *     <none>
 * Callees:
 *     ?_Donarrow@?$ctype@G@std@@IBEDGD@Z @ 0x10254FE2 (-_Donarrow@-$ctype@G@std@@IBEDGD@Z.c)
 */

wchar_t *__thiscall std::ctype<unsigned short>::do_narrow(void *this, wchar_t *a2, unsigned int a3, char a4, char *a5)
{
  wchar_t *v5; // esi
  unsigned int v6; // edi
  char v8; // al
  void *v10; // [esp+8h] [ebp-8h]
  int v11; // [esp+Ch] [ebp-4h]

  v11 = 0;
  v5 = a2;
  v10 = this;
  v6 = a3 >= (unsigned int)a2 ? (a3 - (unsigned int)a2 + 1) >> 1 : 0;
  if ( v6 )
  {
    do
    {
      v8 = std::ctype<unsigned short>::_Donarrow((int)this, *v5, a4);
      this = v10;
      ++v5;
      *a5++ = v8;
      ++v11;
    }
    while ( v11 != v6 );
  }
  return v5;
}
