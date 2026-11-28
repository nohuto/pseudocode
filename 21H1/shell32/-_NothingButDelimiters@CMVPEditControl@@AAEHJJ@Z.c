/*
 * XREFs of ?_NothingButDelimiters@CMVPEditControl@@AAEHJJ@Z @ 0x69B3C904
 * Callers:
 *     ?_RespondToNewFreeText@CMVPEditControl@@AAEXXZ @ 0x69B3E198 (-_RespondToNewFreeText@CMVPEditControl@@AAEXXZ.c)
 * Callees:
 *     <none>
 */

BOOL __thiscall CMVPEditControl::_NothingButDelimiters(CMVPEditControl *this, int a2, int a3)
{
  int v4; // edx
  BOOL v5; // edi
  unsigned int v6; // ecx
  WCHAR *v7; // esi
  unsigned int v9; // [esp+Ch] [ebp-4h]

  v4 = *((_DWORD *)this + 104);
  v5 = 1;
  v6 = v4 + 2 * a3;
  v9 = v6;
  v7 = (WCHAR *)(v4 + 2 * a2);
  do
  {
    if ( (unsigned int)v7 >= v6 )
      break;
    v5 = IsCharSpaceW(*v7) || StrChrIW(*((PCWSTR *)this + 65), *v7);
    v6 = v9;
    ++v7;
  }
  while ( v5 );
  return v5;
}
