/*
 * XREFs of sub_1800BDBD8 @ 0x1800BDBD8
 * Callers:
 *     sub_1800BDAFC @ 0x1800BDAFC (sub_1800BDAFC.c)
 * Callees:
 *     sub_1800BDCE8 @ 0x1800BDCE8 (sub_1800BDCE8.c)
 *     sub_18024E384 @ 0x18024E384 (sub_18024E384.c)
 */

__int64 __fastcall sub_1800BDBD8(__int64 a1, __int64 a2, int a3, _QWORD *a4)
{
  int v5; // ecx
  unsigned int v8; // r10d
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx
  int v12; // ecx
  const WCHAR *v13; // rcx
  __int64 *v14; // rcx
  int v17; // ecx
  int v18; // ecx
  const WCHAR *v19; // rdx
  __int128 *v20; // rcx
  int v21; // ecx
  int v22; // ecx
  __int64 v23; // rdx
  __int128 *v24; // rcx

  *a4 = 0LL;
  v5 = *(_DWORD *)a2;
  v8 = -2147023728;
  if ( *(int *)a2 <= 6 )
  {
    if ( v5 == 6 )
    {
      v19 = *(const WCHAR **)(a2 + 16);
      if ( !v19 )
        return v8;
      v20 = &xmmword_180616C58;
      return (unsigned int)sub_1800BDCE8((_DWORD)v20, (_DWORD)v19, a3, (unsigned int)&xmmword_18061F9A8, (__int64)a4);
    }
    if ( v5 )
    {
      v17 = v5 - 1;
      if ( v17 )
      {
        v18 = v17 - 1;
        if ( !v18 )
        {
          v19 = *(const WCHAR **)(a2 + 16);
          if ( !v19 )
            return v8;
          v20 = &xmmword_18061F9E8;
          return (unsigned int)sub_1800BDCE8(
                                 (_DWORD)v20,
                                 (_DWORD)v19,
                                 a3,
                                 (unsigned int)&xmmword_18061F9A8,
                                 (__int64)a4);
        }
        v21 = v18 - 1;
        if ( v21 )
        {
          v22 = v21 - 1;
          if ( !v22 )
          {
            v19 = *(const WCHAR **)(a2 + 16);
            if ( !v19 )
              return v8;
            v20 = &xmmword_180618FB8;
            return (unsigned int)sub_1800BDCE8(
                                   (_DWORD)v20,
                                   (_DWORD)v19,
                                   a3,
                                   (unsigned int)&xmmword_18061F9A8,
                                   (__int64)a4);
          }
          if ( v22 != 1 )
            return (unsigned int)-2147418113;
          v23 = *(_QWORD *)(a2 + 8);
          if ( !v23 )
            return v8;
          v24 = &xmmword_180616C58;
        }
        else
        {
          v23 = *(_QWORD *)(a2 + 8);
          if ( !v23 )
            return v8;
          v24 = &xmmword_180618FB8;
        }
      }
      else
      {
        v23 = *(_QWORD *)(a2 + 8);
        if ( !v23 )
          return v8;
        v24 = &xmmword_18061F9E8;
      }
    }
    else
    {
      v23 = *(_QWORD *)(a2 + 8);
      if ( !v23 )
        return v8;
      v24 = &xmmword_18061F850;
    }
    return (unsigned int)sub_18024E384((_DWORD)v24, v23, a3, (_DWORD)a4, (__int64)a4);
  }
  v9 = v5 - 7;
  if ( !v9 )
  {
    v19 = *(const WCHAR **)(a2 + 16);
    if ( !v19 )
      return v8;
    v20 = &xmmword_18061F850;
    return (unsigned int)sub_1800BDCE8((_DWORD)v20, (_DWORD)v19, a3, (unsigned int)&xmmword_18061F9A8, (__int64)a4);
  }
  v10 = v9 - 1;
  if ( !v10 )
  {
    v19 = L"Folder";
    v20 = &xmmword_180637A90;
    return (unsigned int)sub_1800BDCE8((_DWORD)v20, (_DWORD)v19, a3, (unsigned int)&xmmword_18061F9A8, (__int64)a4);
  }
  v11 = v10 - 1;
  if ( !v11 )
  {
    v19 = L"*";
    v20 = &xmmword_180618FF8;
    return (unsigned int)sub_1800BDCE8((_DWORD)v20, (_DWORD)v19, a3, (unsigned int)&xmmword_18061F9A8, (__int64)a4);
  }
  v12 = v11 - 1;
  if ( v12 )
  {
    if ( v12 == 1 )
    {
      v19 = *(const WCHAR **)(a2 + 16);
      if ( !v19 )
        return v8;
      v20 = (__int128 *)&qword_180618398;
      return (unsigned int)sub_1800BDCE8((_DWORD)v20, (_DWORD)v19, a3, (unsigned int)&xmmword_18061F9A8, (__int64)a4);
    }
    return (unsigned int)-2147418113;
  }
  v13 = *(const WCHAR **)(a2 + 16);
  if ( v13 )
  {
    if ( CompareStringOrdinal(v13, -1, L"AllSyncRootObjects", -1, 1) == 2 )
      v14 = (__int64 *)&xmmword_18061F860;
    else
      v14 = &qword_18061F898;
    return (unsigned int)sub_1800BDCE8(
                           (_DWORD)v14,
                           *(_QWORD *)(a2 + 16),
                           a3,
                           (unsigned int)&xmmword_18061F9A8,
                           (__int64)a4);
  }
  return v8;
}
