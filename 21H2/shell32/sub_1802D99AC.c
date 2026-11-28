/*
 * XREFs of sub_1802D99AC @ 0x1802D99AC
 * Callers:
 *     SHELL32_754 @ 0x1802DA060 (SHELL32_754.c)
 * Callees:
 *     sub_180069DF0 @ 0x180069DF0 (sub_180069DF0.c)
 *     sub_180076184 @ 0x180076184 (sub_180076184.c)
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 */

__int64 (__fastcall *__fastcall sub_1802D99AC(__int64 a1, HWND a2, __int64 a3))(__int64, __int64, __int64, __int64)
{
  int v6; // ecx
  int v7; // eax
  const WCHAR *v8; // rcx
  unsigned int i; // esi
  WCHAR *v10; // rax
  unsigned int StringW; // eax
  unsigned int v12; // esi
  _WORD *v13; // rax
  int v14; // edx
  const WCHAR *v15; // rcx
  unsigned int v16; // esi
  _WORD *v17; // rax
  const WCHAR *v18; // rcx
  unsigned int v19; // esi
  _WORD *v20; // rax
  __int64 v21; // rax
  HWND Parent; // rax
  int v23; // eax
  int v24; // eax

  if ( !IsWindow(a2) )
    return 0LL;
  *(_QWORD *)(a1 + 72) = a2;
  v6 = *(_DWORD *)(a3 + 4);
  *(_DWORD *)(a1 + 4) = v6;
  if ( (v6 & 1) != 0 )
  {
    v7 = *(_DWORD *)(a3 + 8);
    *(_DWORD *)(a1 + 8) = v7;
    if ( (v7 & 0x60) == 0x60 )
      return 0LL;
  }
  if ( (v6 & 8) != 0 )
    *(_QWORD *)(a1 + 16) = *(_QWORD *)(a3 + 16);
  if ( (v6 & 2) != 0 )
  {
    if ( (*(_BYTE *)(a1 + 8) & 2) != 0 )
    {
      *(_QWORD *)(a1 + 24) = *(_QWORD *)(a3 + 24);
    }
    else
    {
      v8 = *(const WCHAR **)(a3 + 24);
      if ( v8 == (const WCHAR *)-1LL )
      {
        *(_DWORD *)(a1 + 96) |= 2u;
        *(_QWORD *)(a1 + 24) = -1LL;
      }
      else
      {
        if ( (unsigned __int64)v8 < 0x10000 )
        {
          if ( *(_QWORD *)(a1 + 16) )
          {
            for ( i = 64; ; i *= 2 )
            {
              v10 = (WCHAR *)sub_1800B8AC0(saturated_mul(i, 2uLL));
              *(_QWORD *)(a1 + 24) = v10;
              if ( !v10 )
                break;
              StringW = LoadStringW(*(HINSTANCE *)(a1 + 16), *(_DWORD *)(a3 + 24), v10, i);
              if ( !StringW )
                break;
              if ( StringW < i - 1 )
                goto LABEL_20;
              sub_180069DF0(*(LPVOID *)(a1 + 24));
            }
          }
          return 0LL;
        }
        v12 = lstrlenW(v8) + 1;
        v13 = sub_1800B8AC0(saturated_mul(v12, 2uLL));
        *(_QWORD *)(a1 + 24) = v13;
        if ( !v13 )
          return 0LL;
        sub_180092E30(v13, v12, *(_QWORD *)(a3 + 24));
      }
    }
  }
LABEL_20:
  v14 = *(_DWORD *)(a1 + 4);
  if ( (v14 & 0x30) == 0 && (*(_BYTE *)(a1 + 8) & 0x10) == 0 )
    return 0LL;
  if ( (v14 & 0x10) != 0 )
  {
    v15 = *(const WCHAR **)(a3 + 32);
    if ( v15 == (const WCHAR *)-1LL )
    {
      *(_DWORD *)(a1 + 96) |= 0x10u;
      *(_QWORD *)(a1 + 32) = -1LL;
    }
    else if ( (unsigned __int64)v15 >= 0x10000 )
    {
      v16 = lstrlenW(v15) + 1;
      v17 = sub_1800B8AC0(saturated_mul(v16, 2uLL));
      *(_QWORD *)(a1 + 32) = v17;
      if ( !v17 )
        return 0LL;
      sub_180092E30(v17, v16, *(_QWORD *)(a3 + 32));
      v14 = *(_DWORD *)(a1 + 4);
    }
    else
    {
      if ( !*(_QWORD *)(a1 + 16) )
        return 0LL;
      *(_QWORD *)(a1 + 32) = v15;
    }
  }
  if ( (v14 & 0x20) != 0 )
  {
    v18 = *(const WCHAR **)(a3 + 40);
    if ( v18 == (const WCHAR *)-1LL )
    {
      *(_DWORD *)(a1 + 96) |= 0x20u;
      *(_QWORD *)(a1 + 40) = -1LL;
      goto LABEL_37;
    }
    if ( (unsigned __int64)v18 >= 0x10000 )
    {
      v19 = lstrlenW(v18) + 1;
      v20 = sub_1800B8AC0(saturated_mul(v19, 2uLL));
      *(_QWORD *)(a1 + 40) = v20;
      if ( v20 )
      {
        sub_180092E30(v20, v19, *(_QWORD *)(a3 + 40));
        v14 = *(_DWORD *)(a1 + 4);
        goto LABEL_37;
      }
    }
    else if ( *(_QWORD *)(a1 + 16) )
    {
      *(_QWORD *)(a1 + 40) = v18;
      goto LABEL_37;
    }
    return 0LL;
  }
LABEL_37:
  if ( (v14 & 0x40) != 0 )
  {
    v21 = *(_QWORD *)(a3 + 48);
    *(_QWORD *)(a1 + 48) = v21;
    if ( v21 == -1 )
      *(_DWORD *)(a1 + 96) |= 0x40u;
  }
  if ( (v14 & 0x80u) == 0 )
    Parent = GetParent(*(HWND *)(a1 + 72));
  else
    Parent = *(HWND *)(a3 + 56);
  *(_QWORD *)(a1 + 56) = Parent;
  if ( *(_DWORD *)(a1 + 96) && !IsWindow(Parent) )
    return 0LL;
  if ( (*(_DWORD *)(a1 + 4) & 0x100) != 0 )
    v23 = *(_DWORD *)(a3 + 64);
  else
    v23 = 10000;
  *(_DWORD *)(a1 + 64) = v23;
  if ( (*(_DWORD *)(a1 + 4) & 0x200) != 0 )
    v24 = *(_DWORD *)(a3 + 68);
  else
    v24 = 500;
  *(_DWORD *)(a1 + 68) = v24;
  return sub_180076184((__int64)a2, (__int64)sub_1802D9CB0, 0LL, a1);
}
