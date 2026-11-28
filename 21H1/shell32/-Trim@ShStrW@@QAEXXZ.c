/*
 * XREFs of ?Trim@ShStrW@@QAEXXZ @ 0x69CB2F82
 * Callers:
 *     ?_GetNextToken@@YGJPBGHPAW4PARSE_TOKEN_TYPE@@PAPAGPAPBG@Z @ 0x69B15E64 (-_GetNextToken@@YGJPBGHPAW4PARSE_TOKEN_TYPE@@PAPAGPAPBG@Z.c)
 * Callees:
 *     _memmove @ 0x699A8487 (_memmove.c)
 */

void __thiscall ShStrW::Trim(ShStrW *this)
{
  LPWSTR v2; // edi
  WCHAR v3; // ax
  LPWSTR v4; // esi
  LPWSTR v5; // eax
  WCHAR v6; // cx
  _WORD *v7; // eax
  size_t v8; // [esp-4h] [ebp-18h]
  WCHAR v9; // [esp+Ch] [ebp-8h]

  v2 = (LPWSTR)*((_DWORD *)this + 33);
  v3 = *v2;
  v9 = *v2;
  v4 = 0;
  if ( *v2 )
  {
    do
    {
      if ( v3 > 0x20u )
        break;
      v2 = CharNextW(v2);
      v3 = *v2;
    }
    while ( *v2 );
    v4 = 0;
  }
  v5 = (LPWSTR)*((_DWORD *)this + 33);
  if ( v2 > v5 )
  {
    LODWORD(v8) = 2 * lstrlenW(v2) + 2;
    memmove(*((void **)this + 33), v2, v8);
    v5 = (LPWSTR)*((_DWORD *)this + 33);
  }
  if ( *v5 )
  {
    do
    {
      v6 = *v5;
      if ( v4 )
      {
        if ( v6 > 0x20u )
          v4 = 0;
      }
      else if ( v6 <= 0x20u )
      {
        v4 = v5;
      }
      v5 = CharNextW(v5);
    }
    while ( *v5 );
    if ( v4 )
      *v4 = 0;
  }
  if ( v9 == 32 )
  {
    v7 = (_WORD *)*((_DWORD *)this + 33);
    if ( !*v7 )
    {
      *v7 = 32;
      *(_WORD *)(*((_DWORD *)this + 33) + 2) = 0;
    }
  }
}
