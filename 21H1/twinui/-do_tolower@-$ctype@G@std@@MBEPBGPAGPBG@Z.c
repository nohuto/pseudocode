/*
 * XREFs of ?do_tolower@?$ctype@G@std@@MBEPBGPAGPBG@Z @ 0x10256640
 * Callers:
 *     <none>
 * Callees:
 *     __Towlower @ 0x1012768D (__Towlower.c)
 */

wchar_t *__thiscall std::ctype<unsigned short>::do_tolower(char *this, wchar_t *a2, unsigned int a3)
{
  wchar_t *v3; // esi
  int v4; // ebx
  unsigned int v5; // edi
  const _Ctypevec *v6; // eax
  const _Ctypevec *v8; // [esp+Ch] [ebp-4h]

  v3 = a2;
  v4 = 0;
  v5 = a3 >= (unsigned int)a2 ? (a3 - (unsigned int)a2 + 1) >> 1 : 0;
  if ( v5 )
  {
    v6 = (const _Ctypevec *)(this + 8);
    v8 = (const _Ctypevec *)(this + 8);
    do
    {
      *v3 = _Towlower(*v3, v6);
      ++v3;
      v6 = v8;
      ++v4;
    }
    while ( v4 != v5 );
  }
  return v3;
}
