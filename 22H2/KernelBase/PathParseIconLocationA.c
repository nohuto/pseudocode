/*
 * XREFs of PathParseIconLocationA @ 0x1800FB450
 * Callers:
 *     <none>
 * Callees:
 *     StrToIntA @ 0x180003BE0 (StrToIntA.c)
 *     lstrlenA @ 0x180032670 (lstrlenA.c)
 *     StrRChrA @ 0x18004E5A0 (StrRChrA.c)
 *     PathRemoveBlanksA @ 0x1800FB570 (PathRemoveBlanksA.c)
 *     PathUnquoteSpacesA @ 0x1800FB680 (PathUnquoteSpacesA.c)
 */

int __stdcall PathParseIconLocationA(LPSTR pszIconFile)
{
  int v1; // ebx
  int v3; // eax
  PSTR v4; // rax
  CHAR v5; // cl
  PSTR v6; // rdx

  v1 = 0;
  if ( pszIconFile )
  {
    v3 = lstrlenA(pszIconFile);
    v4 = StrRChrA(pszIconFile, &pszIconFile[v3], 0x2Cu);
    if ( v4 && *v4 )
    {
      v5 = v4[1];
      v6 = v4 + 1;
      while ( v5 )
      {
        if ( v5 != 32 && v5 != 45 )
        {
          if ( (unsigned __int8)(v5 - 48) <= 9u )
          {
            *v4 = 0;
            v1 = StrToIntA(v4 + 1);
          }
          break;
        }
        v5 = *++v6;
      }
    }
    PathUnquoteSpacesA(pszIconFile);
    PathRemoveBlanksA(pszIconFile);
  }
  return v1;
}
