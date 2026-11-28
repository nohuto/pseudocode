/*
 * XREFs of ?_NeedsDelimiter@CMVPEditControl@@AAEHJJ@Z @ 0x69B3C776
 * Callers:
 *     ?_RespondToNewFreeText@CMVPEditControl@@AAEXXZ @ 0x69B3E198 (-_RespondToNewFreeText@CMVPEditControl@@AAEXXZ.c)
 *     ?_UpdatePromptString@CMVPEditControl@@AAEXXZ @ 0x69B3E93C (-_UpdatePromptString@CMVPEditControl@@AAEXXZ.c)
 * Callees:
 *     <none>
 */

BOOL __thiscall CMVPEditControl::_NeedsDelimiter(CMVPEditControl *this, int a2, int a3)
{
  int v3; // edx
  BOOL v4; // esi
  const WCHAR *v5; // edi
  unsigned int v6; // eax
  unsigned int v7; // ebx
  PWSTR v8; // eax
  WCHAR *v9; // edi
  unsigned int v11; // [esp+Ch] [ebp-14h]
  const WCHAR *pszStart; // [esp+10h] [ebp-10h]
  unsigned int v14; // [esp+18h] [ebp-8h]
  const WCHAR *v15; // [esp+1Ch] [ebp-4h]

  v3 = *((_DWORD *)this + 104);
  pszStart = (const WCHAR *)(v3 + 2 * a2);
  v4 = 0;
  v5 = (const WCHAR *)(v3 + 2 * a3);
  v15 = v5;
  v6 = lstrlenW(*((LPCWSTR *)this + 65));
  v11 = v6;
  v7 = 0;
  v14 = 0;
  do
  {
    if ( v7 >= v6 )
      break;
    v8 = StrRChrIW(pszStart, v5, *(_WORD *)(*((_DWORD *)this + 65) + 2 * v7));
    if ( v8 )
    {
      v9 = v8 + 1;
      v4 = 1;
      do
      {
        if ( v9 >= v15 )
          break;
        v4 = IsCharSpaceW(*v9++);
      }
      while ( v4 );
      v7 = v14;
      v5 = v15;
    }
    v6 = v11;
    v14 = ++v7;
  }
  while ( !v4 );
  return !v4;
}
