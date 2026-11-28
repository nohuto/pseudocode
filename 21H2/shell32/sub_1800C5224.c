/*
 * XREFs of sub_1800C5224 @ 0x1800C5224
 * Callers:
 *     sub_1800C318C @ 0x1800C318C (sub_1800C318C.c)
 *     sub_180506110 @ 0x180506110 (sub_180506110.c)
 * Callees:
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 *     sub_18006B28C @ 0x18006B28C (sub_18006B28C.c)
 *     sub_180084F5C @ 0x180084F5C (sub_180084F5C.c)
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     sub_1800CAAE8 @ 0x1800CAAE8 (sub_1800CAAE8.c)
 *     sub_1800D0434 @ 0x1800D0434 (sub_1800D0434.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1800C5224(__int64 a1, __int64 a2, const RECT *a3, __int64 a4, int a5)
{
  int v9; // ebp
  HRGN RectRgnIndirect; // rax
  HRGN v11; // rsi
  HRGN v12; // rcx
  char v13; // si
  int v14; // edi
  __int64 v15; // r14
  unsigned __int16 *v16; // rax
  int v17; // edx
  int v18; // ecx
  unsigned int v20; // esi
  _BYTE *i; // rax
  __int64 v22; // rax
  __int64 v23; // rdi

  v9 = 0;
  RectRgnIndirect = CreateRectRgnIndirect(a3);
  v11 = RectRgnIndirect;
  v12 = *(HRGN *)(a1 + 16);
  if ( v12 )
  {
    CombineRgn(v12, *(HRGN *)(a1 + 16), RectRgnIndirect, 2);
    DeleteObject(v11);
  }
  else
  {
    *(_QWORD *)(a1 + 16) = RectRgnIndirect;
  }
  if ( a3->right - a3->left < a3->bottom - a3->top )
    ++*(_DWORD *)(a1 + 48);
  else
    ++*(_DWORD *)(a1 + 44);
  if ( *(_BYTE *)(a1 + 24) )
  {
    if ( IsRectEmpty((const RECT *)(a1 + 28)) )
    {
      *(RECT *)(a1 + 28) = *a3;
    }
    else if ( *(_DWORD *)(a1 + 36) - *(_DWORD *)(a1 + 28) != a3->right - a3->left
           || *(_DWORD *)(a1 + 40) - *(_DWORD *)(a1 + 32) != a3->bottom - a3->top )
    {
      *(_BYTE *)(a1 + 24) = 0;
    }
  }
  v13 = 0;
  v14 = 0;
  do
  {
    if ( v14 >= *(_DWORD *)(a1 + 8) )
      break;
    v15 = sub_180049680(**(int ***)a1, v14);
    v16 = (unsigned __int16 *)a4;
    do
    {
      v17 = *(unsigned __int16 *)((char *)v16 + v15 + 1212 - a4);
      v18 = *v16 - v17;
      if ( v18 )
        break;
      ++v16;
    }
    while ( v17 );
    if ( !v18 )
    {
      v13 = 1;
      sub_180084F5C(v15, a2);
      *(_DWORD *)(v15 + 1496) = a5;
    }
    ++v14;
  }
  while ( !v13 );
  if ( !v13 )
  {
    v20 = 0;
    for ( i = (_BYTE *)(*(_QWORD *)a1 + 48LL); *i; ++i )
    {
      if ( ++v20 >= 0x100 )
        return (unsigned int)v9;
    }
    v22 = sub_180114470(1504LL, &unk_180704D38);
    v23 = v22;
    if ( v22 )
    {
      sub_1800CAAE8(v22, v20);
      *(_QWORD *)(v23 + 1488) = 0LL;
      *(_DWORD *)(v23 + 1496) = -1;
      sub_180084F5C(v23, a2);
      sub_180092E30((_WORD *)(v23 + 1212), 128LL, a4);
    }
    else
    {
      v23 = 0LL;
    }
    if ( v23 )
    {
      v9 = sub_18006B28C(*(__int64 **)a1, *(_DWORD *)(a1 + 12), v23);
      if ( v9 < 0 )
      {
        sub_1800D0434((LPVOID)v23);
      }
      else
      {
        *(_DWORD *)(v23 + 1496) = a5;
        *(_BYTE *)((int)v20 + *(_QWORD *)a1 + 48LL) = 1;
        ++*(_DWORD *)(a1 + 12);
      }
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return (unsigned int)v9;
}
