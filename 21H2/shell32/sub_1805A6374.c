/*
 * XREFs of sub_1805A6374 @ 0x1805A6374
 * Callers:
 *     sub_1805A6470 @ 0x1805A6470 (sub_1805A6470.c)
 * Callees:
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 */

__int64 __fastcall sub_1805A6374(__int64 a1, _QWORD *a2)
{
  _QWORD *v4; // r8
  int v5; // edx
  __int64 v7; // rcx
  __int64 v8; // rdx
  void *v9; // rcx
  __int64 v10; // rdx
  LPVOID v11; // rax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v4 = sub_180114470(0x70uLL);
  if ( v4 )
  {
    *v4 = off_1805B49A0;
    v4[3] = 0LL;
    v4[4] = 0LL;
    v4[5] = 0LL;
    v4[6] = 0LL;
    v4[7] = 0LL;
    v4[8] = 0LL;
    v4[9] = 0LL;
    v4[10] = 0LL;
    *((_DWORD *)v4 + 22) = 0;
    *((_BYTE *)v4 + 92) = 0;
    v4[12] = 0LL;
    *((_DWORD *)v4 + 26) = 0;
    *((_BYTE *)v4 + 108) = 0;
  }
  else
  {
    v4 = 0LL;
  }
  *a2 = v4;
  if ( !v4 )
  {
    v5 = 41;
LABEL_6:
    sub_1800D1940((int)retaddr, v5, (int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h", -2147024882);
    return 2147942414LL;
  }
  v7 = *(_QWORD *)(a1 + 8);
  v8 = *(_QWORD *)(a1 + 16);
  if ( v7 == v8 )
  {
    v9 = *(void **)a1;
    v10 = v8 + 1;
    *(_QWORD *)(a1 + 16) = v10;
    v11 = CoTaskMemRealloc(v9, 8 * v10);
    *(_QWORD *)a1 = v11;
    if ( !v11 )
    {
      v5 = 46;
      goto LABEL_6;
    }
    v7 = *(_QWORD *)(a1 + 8);
    v4 = (_QWORD *)*a2;
  }
  *(_QWORD *)(*(_QWORD *)a1 + 8 * v7) = v4;
  ++*(_QWORD *)(a1 + 8);
  return 0LL;
}
