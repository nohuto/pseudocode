/*
 * XREFs of _AslEnvVarQuery@24 @ 0x100F223F
 * Callers:
 *     _AslEnvExpandStrings@24 @ 0x100F2103 (_AslEnvExpandStrings@24.c)
 * Callees:
 *     _RtlDownlevelGetNtSystemRoot@0 @ 0x10106BEE (_RtlDownlevelGetNtSystemRoot@0.c)
 *     _memcpy @ 0x10127BE2 (_memcpy.c)
 */

int __fastcall AslEnvVarQuery(
        WCHAR *a1,
        const wchar_t *a2,
        unsigned int a3,
        _WORD *a4,
        unsigned int a5,
        unsigned int *a6)
{
  const wchar_t *v7; // esi
  const unsigned __int16 *NtSystemRoot; // edx
  unsigned int v9; // edi
  int result; // eax
  int v11; // edi
  WCHAR *v12; // eax
  WCHAR v13; // si
  bool v14; // zf
  WCHAR v15; // dx
  WCHAR v16; // si
  WCHAR *v17; // edx
  int v18; // esi
  _BYTE *v19; // edx
  unsigned int v20; // ebx
  size_t v21; // [esp-4h] [ebp-20h]
  WCHAR *v22; // [esp+Ch] [ebp-10h]
  const wchar_t *v23; // [esp+10h] [ebp-Ch]
  const wchar_t *v24; // [esp+14h] [ebp-8h]
  WCHAR *v25; // [esp+18h] [ebp-4h]
  int v26; // [esp+18h] [ebp-4h]

  v23 = a2;
  v7 = &a2[a3];
  v24 = v7;
  if ( a3 >= 0xA )
  {
    LODWORD(v21) = 10;
    if ( !__wcsnicmp(a2, L"systemroot", v21) )
    {
      NtSystemRoot = (const unsigned __int16 *)RtlDownlevelGetNtSystemRoot();
      v9 = wcslen(NtSystemRoot);
      if ( v9 < a5 )
      {
        *a6 = v9;
        v11 = v9;
        LODWORD(v21) = v11 * 2;
        memcpy(a4, NtSystemRoot, v21);
        result = 0;
        a4[v11] = 0;
      }
      else
      {
        if ( a4 )
        {
          if ( a5 )
            *a4 = 0;
        }
        *a6 = v9 + 1;
        return -1073741789;
      }
      return result;
    }
    a2 = v23;
  }
  if ( !a1 || !*a1 )
    return -1073741568;
  while ( 1 )
  {
    v22 = a1;
    v12 = (WCHAR *)a2;
    v25 = (WCHAR *)a2;
    if ( a2 < v7 )
    {
      do
      {
        if ( !*a1 )
          break;
        v13 = RtlUpcaseUnicodeChar(*a1);
        v14 = v13 == RtlUpcaseUnicodeChar(*v25);
        v12 = v25;
        v7 = v24;
        if ( !v14 )
          break;
        v12 = v25 + 1;
        ++a1;
        v25 = v12;
      }
      while ( v12 < (WCHAR *)v24 );
    }
    if ( v12 == (WCHAR *)v7 && *a1 == 61 )
    {
      v26 = 1;
    }
    else
    {
      v26 = 0;
      v15 = *a1;
      if ( *a1 )
      {
        v16 = *a1;
        while ( v16 != 61 || a1 == v22 )
        {
          v16 = *++a1;
          v15 = *a1;
          if ( !*a1 )
            goto LABEL_24;
        }
      }
      else
      {
LABEL_24:
        if ( !v15 )
          goto LABEL_30;
      }
    }
    v17 = a1;
    if ( *a1 )
    {
      v18 = 0;
      do
      {
        if ( (int)(v18 & 0xFFFFFFFE) >= 65534 )
          break;
        ++a1;
        v18 += 2;
      }
      while ( *a1 );
    }
    if ( v26 )
      break;
LABEL_30:
    if ( !*++a1 )
      return -1073741568;
    a2 = v23;
    v7 = v24;
  }
  v19 = v17 + 1;
  v20 = ((char *)a1 - v19) >> 1;
  if ( v20 < a5 )
  {
    LODWORD(v21) = 2 * v20;
    memcpy(a4, v19, v21);
    result = 0;
    a4[v20] = 0;
  }
  else
  {
    if ( a4 && a5 )
      *a4 = 0;
    result = -1073741789;
    ++v20;
  }
  *a6 = v20;
  return result;
}
