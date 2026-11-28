/*
 * XREFs of _s_ParseColorFormat@12 @ 0x69D01516
 * Callers:
 *     ?_ConvertStringToColorProperty@@YGJABU_tagpropertykey@@PAUIPropertyStore@@@Z @ 0x69BE605B (-_ConvertStringToColorProperty@@YGJABU_tagpropertykey@@PAUIPropertyStore@@@Z.c)
 * Callees:
 *     __wcstoui64 @ 0x6997CD9E (__wcstoui64.c)
 *     GetNamedColor @ 0x69D0149D (GetNamedColor.c)
 */

int __fastcall s_ParseColorFormat(LPCWCH lpString1, int a2, unsigned int *a3)
{
  int v5; // eax
  int v6; // eax
  int v7; // edi
  unsigned __int64 v8; // rax
  int v10; // [esp-4h] [ebp-1Ch]
  const wchar_t *v11; // [esp+10h] [ebp-8h]
  wchar_t *EndPtr; // [esp+14h] [ebp-4h] BYREF

  if ( a2 != 8 && a2 != 10 && a2 != 11 )
    return GetNamedColor(lpString1, a2, a3);
  v5 = *lpString1;
  if ( v5 != 35 )
  {
    if ( v5 == 48 && lpString1[1] == 120 )
    {
      v10 = 2;
      goto LABEL_9;
    }
    return GetNamedColor(lpString1, a2, a3);
  }
  v10 = 1;
LABEL_9:
  v11 = &lpString1[v10];
  v6 = _wcsspn(&lpString1[v10], L"0123456789ABCDEFabcdef");
  if ( (v6 != 6 || a2 != 8) && (v6 != 8 || a2 != 10 && a2 != 11) )
    return GetNamedColor(lpString1, a2, a3);
  v7 = 0;
  EndPtr = 0;
  v8 = _wcstoui64(v11, &EndPtr, 16);
  if ( &lpString1[a2 - 1] != EndPtr || (HIDWORD(v8) & (unsigned int)v8) == 0xFFFFFFFF )
    return GetNamedColor(lpString1, a2, a3);
  EndPtr = (wchar_t *)BYTE1(v8);
  if ( a2 == 11 )
    *a3 = (unsigned __int8)v8 | (((unsigned int)EndPtr | ((BYTE2(v8) | 0xFFFFFF00) << 8)) << 8);
  else
    *a3 = BYTE2(v8) | (((unsigned int)EndPtr | (((unsigned __int8)v8 | 0xFFFFFF00) << 8)) << 8);
  return v7;
}
