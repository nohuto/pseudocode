/*
 * XREFs of ??$ParseVersionField@DPEBD@ReservedForLocalUse@@YAJDPEBDPEAGPEAI@Z @ 0x18010E044
 * Callers:
 *     ??$ParseVersion@DPEBD@ReservedForLocalUse@@YAJPEBDPEAUPACKAGE_VERSION@@@Z @ 0x18010DFBC (--$ParseVersion@DPEBD@ReservedForLocalUse@@YAJPEBDPEAUPACKAGE_VERSION@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ReservedForLocalUse::ParseVersionField<char,char const *>(char a1, _BYTE *a2, _WORD *a3, _DWORD *a4)
{
  unsigned int v4; // r11d
  _BYTE *v5; // r10
  int v6; // eax

  v4 = 0;
  v5 = a2;
  if ( *a2 == a1 )
  {
LABEL_7:
    *a3 = v4;
    *a4 = (_DWORD)v5 - (_DWORD)a2 + 1;
    return 0LL;
  }
  else
  {
    while ( v5 - a2 < 5 && (unsigned __int8)(*v5 - 48) <= 9u )
    {
      v6 = (char)*v5++;
      v4 = v6 + 2 * (5 * v4 - 24);
      if ( *v5 == a1 )
      {
        if ( v4 <= 0xFFFF )
          goto LABEL_7;
        return 87LL;
      }
    }
    return 87LL;
  }
}
