/*
 * XREFs of FindSortHashNode @ 0x18001C990
 * Callers:
 *     StrStrIW @ 0x18001C130 (StrStrIW.c)
 *     CompareStringW @ 0x18001C360 (CompareStringW.c)
 *     SortGetToken @ 0x180076EC0 (SortGetToken.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall FindSortHashNode(__int16 *a1, __int64 a2, __int64 *a3)
{
  int v4; // r15d
  int v7; // eax
  int v8; // r10d
  __int16 *i; // r9
  __int16 v10; // cx
  int v11; // eax
  int v12; // ecx
  __int64 v13; // rdi
  __int64 v14; // rbx
  unsigned int v15; // esi
  int v16; // r8d
  __int16 *v17; // r9
  __int16 *v18; // rdx
  __int16 v19; // cx
  __int16 v20; // ax
  __int16 v21; // r10
  __int16 v22; // r11
  __int16 v23; // cx
  __int64 result; // rax
  int v25; // ecx
  __int64 v26; // r8
  __int64 v27; // rdx
  unsigned int v28; // ecx
  __int64 v29; // rax

  v4 = 1;
  if ( a1 )
  {
    v7 = 12;
    v8 = 10;
    for ( i = a1; *i; v7 = v12 ^ v11 )
    {
      if ( !v8 )
        break;
      v10 = *i;
      v11 = 2 * v7;
      if ( *i == 45 || v10 == 95 )
        v12 = v8;
      else
        v12 = v10 & 0xDF;
      ++i;
      --v8;
    }
    v13 = (((unsigned __int8)BYTE1(*(_DWORD *)(a2 + 4)) ^ (unsigned __int8)v7)
         + ((unsigned __int16)((*(_DWORD *)(a2 + 4) >> 8) ^ v7) >> 8)) & 0x7F;
    v14 = g_pSortHash[v13];
    if ( v14 )
    {
      v15 = *(_DWORD *)(a2 + 4) & 0xFFFFFF00;
      while ( 1 )
      {
        if ( v15 == (*(_DWORD *)(v14 + 216) & 0xFFFFFF00) )
        {
          v16 = 85;
          v17 = (__int16 *)(v14 + 16);
          v18 = a1;
          while ( 1 )
          {
            v19 = *v18;
            v20 = *v18;
            if ( !*v18 )
              break;
            v21 = *v17;
            if ( !*v17 )
              break;
            v22 = v19 | 0x20;
            if ( (unsigned __int16)(v19 - 65) > 0x19u )
              v22 = *v18;
            v23 = v21 | 0x20;
            if ( (unsigned __int16)(v21 - 65) > 0x19u )
              v23 = *v17;
            if ( v22 == 95 )
              v22 = 45;
            if ( v23 == 95 )
              v23 = 45;
            if ( v22 != v23 )
              goto LABEL_32;
            --v16;
            ++v18;
            ++v17;
            if ( v16 <= 0 )
            {
              v20 = *v18;
              break;
            }
          }
          if ( !v20 && !*v17 )
            break;
        }
LABEL_32:
        v14 = *(_QWORD *)(v14 + 8);
        ++v4;
        if ( !v14 )
          return v14;
      }
      result = v14;
      if ( a3 )
        *a3 = v13 | (v4 << 16);
    }
    else
    {
      return v14;
    }
  }
  else
  {
    v25 = *(_DWORD *)(a2 + 4);
    v26 = ((unsigned __int8)*(_DWORD *)(a2 + 16) ^ BYTE1(v25)) & 0x7F;
    v27 = g_pSortGuidHash[v26];
    if ( v27 )
    {
      v28 = v25 & 0xFFFFFF00;
      while ( 1 )
      {
        if ( v28 == (*(_DWORD *)(v27 + 216) & 0xFFFFFF00) )
        {
          v29 = *(_QWORD *)(a2 + 16) - *(_QWORD *)(v27 + 200);
          if ( !v29 )
            v29 = *(_QWORD *)(a2 + 24) - *(_QWORD *)(v27 + 208);
          if ( !v29 )
            break;
        }
        v27 = *(_QWORD *)(v27 + 192);
        ++v4;
        if ( !v27 )
          return v27;
      }
      result = v27;
      if ( a3 )
        *a3 = v26 | (v4 << 16) | 0x8000;
    }
    else
    {
      return v27;
    }
  }
  return result;
}
