/*
 * XREFs of ?_SetQuickCompleteStrings@CAutoComplete@@IAEHPBG0@Z @ 0x698C1EEA
 * Callers:
 *     ?_CommonInit@CAutoComplete@@IAEJPAUHWND__@@PBG1@Z @ 0x698C1BB3 (-_CommonInit@CAutoComplete@@IAEJPAUHWND__@@PBG1@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 */

int __thiscall CAutoComplete::_SetQuickCompleteStrings(CAutoComplete *this, unsigned __int16 *a2, unsigned __int16 *a3)
{
  int v4; // esi
  char *v5; // ecx
  int v6; // edx
  __int16 v7; // ax
  unsigned int v9; // [esp+0h] [ebp-8h]
  const unsigned __int16 *v10; // [esp+4h] [ebp-4h]

  v4 = 260;
  if ( a2 )
    StringCchCopyW(a2, v9, v10);
  else
    *((_WORD *)this + 280) = 0;
  v5 = (char *)this + 40;
  if ( a3 )
  {
    StringCchCopyW(a3, v9, v10);
  }
  else
  {
    v6 = (char *)L"%s" - v5;
    do
    {
      if ( v4 == -2147483386 )
        break;
      v7 = *(_WORD *)&v5[v6];
      if ( !v7 )
        break;
      *(_WORD *)v5 = v7;
      v5 += 2;
      --v4;
    }
    while ( v4 );
    if ( !v4 )
      v5 -= 2;
    *(_WORD *)v5 = 0;
  }
  return 1;
}
