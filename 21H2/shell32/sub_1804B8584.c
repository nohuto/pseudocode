/*
 * XREFs of sub_1804B8584 @ 0x1804B8584
 * Callers:
 *     sub_1804B5D78 @ 0x1804B5D78 (sub_1804B5D78.c)
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_1804B1E50 @ 0x1804B1E50 (sub_1804B1E50.c)
 */

__int64 __fastcall sub_1804B8584(void *a1, _QWORD *a2)
{
  unsigned int v2; // ebx
  LPVOID *v5; // rax
  LPVOID *v6; // rdi
  _DWORD *v7; // rax

  v2 = 0;
  *a2 = 0LL;
  v5 = (LPVOID *)sub_180114470(0x38uLL);
  v6 = v5;
  if ( v5 )
  {
    v5[1] = 0LL;
    v5[2] = 0LL;
    v5[3] = 0LL;
    *v5 = &off_1805EF4D8;
    v5[4] = a1;
    v5[5] = 0LL;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v7 = sub_180114470(0x20uLL);
    if ( v7 )
    {
      v7[2] = 1;
      *(_QWORD *)v7 = &off_1805EF4C0;
      *((_QWORD *)v7 + 3) = 0LL;
      *((_QWORD *)v7 + 2) = 0LL;
    }
    else
    {
      v7 = 0LL;
    }
    if ( v7 )
    {
      *((_QWORD *)v7 + 2) = v6;
      *a2 = v7;
    }
    else
    {
      v2 = -2147024882;
      sub_1804B1E50(v6, 1);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v2;
}
