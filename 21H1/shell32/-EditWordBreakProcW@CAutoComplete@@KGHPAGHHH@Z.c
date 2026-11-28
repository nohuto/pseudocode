/*
 * XREFs of ?EditWordBreakProcW@CAutoComplete@@KGHPAGHHH@Z @ 0x69BA0CC0
 * Callers:
 *     ?_OnKeyDown@CAutoComplete@@IAEHI@Z @ 0x698C1A1A (-_OnKeyDown@CAutoComplete@@IAEHI@Z.c)
 * Callees:
 *     ?_IsBreakChar@CAutoComplete@@KGHG@Z @ 0x69BA1FA3 (-_IsBreakChar@CAutoComplete@@KGHG@Z.c)
 */

int __stdcall CAutoComplete::EditWordBreakProcW(unsigned __int16 *lpszStart, int a2, int a3, int a4)
{
  unsigned __int16 *v4; // ebx
  int v5; // esi
  const WCHAR *v6; // edi
  BOOL v7; // ebx
  unsigned __int16 v9; // [esp+0h] [ebp-14h]
  unsigned __int16 v10; // [esp+0h] [ebp-14h]
  int IsBreakChar; // [esp+Ch] [ebp-8h]
  int v12; // [esp+10h] [ebp-4h]
  unsigned __int16 *v13; // [esp+10h] [ebp-4h]

  v4 = lpszStart;
  v5 = 0;
  v6 = &lpszStart[a2];
  v12 = 0;
  if ( a4 )
  {
    if ( a4 == 1 )
    {
      dword_69D47A94 = 0;
      IsBreakChar = CAutoComplete::_IsBreakChar(v9);
      v13 = &lpszStart[a3];
      if ( v6 != v13 )
      {
        v6 = CharNextW(v6);
        if ( v6 != v13 )
        {
          v7 = IsBreakChar == 0;
          do
          {
            if ( CAutoComplete::_IsBreakChar(v10) )
            {
              v7 = 0;
            }
            else if ( !v7 )
            {
              break;
            }
            v6 = CharNextW(v6);
          }
          while ( v6 != v13 );
          v4 = lpszStart;
        }
      }
      return v6 - v4;
    }
    else if ( a4 == 2 )
    {
      dword_69D47A94 = 1;
      return CAutoComplete::_IsBreakChar(v9);
    }
  }
  else
  {
    while ( 1 )
    {
      v6 = CharPrevW(lpszStart, v6);
      if ( v6 == lpszStart )
        break;
      if ( CAutoComplete::_IsBreakChar(v9) )
      {
        if ( dword_69D47A94 || v12 )
          break;
      }
      else
      {
        v12 = 1;
        dword_69D47A94 = 0;
      }
    }
    v5 = v6 - lpszStart;
    if ( v5 > 0 && v5 < a3 )
      ++v5;
  }
  return v5;
}
