/*
 * XREFs of sub_18024CBC0 @ 0x18024CBC0
 * Callers:
 *     sub_18046EF50 @ 0x18046EF50 (sub_18046EF50.c)
 * Callees:
 *     sub_1800BDA70 @ 0x1800BDA70 (sub_1800BDA70.c)
 *     sub_1800BDAFC @ 0x1800BDAFC (sub_1800BDAFC.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 */

__int64 __fastcall sub_18024CBC0(__int64 a1, unsigned int a2, unsigned int a3, void **a4)
{
  _QWORD *v8; // rax
  void *v9; // rbx
  int v10; // edi

  *a4 = 0LL;
  v8 = sub_180114470(0x38uLL);
  v9 = v8;
  if ( v8 )
  {
    *((_DWORD *)v8 + 4) = 1;
    *v8 = off_1805C0F08;
    v8[1] = off_1805C0EE0;
    v8[3] = 0LL;
    v8[4] = 0LL;
    v8[5] = 0LL;
    v8[6] = 0LL;
  }
  else
  {
    v9 = 0LL;
  }
  if ( v9 )
  {
    v10 = sub_1800BDAFC((__int64)v9, a1, a2, a3);
    if ( v10 >= 0 )
      v10 = QISearch(v9, &stru_1805B1090, &stru_180634110, a4);
    sub_1800BDA70((volatile signed __int32 *)v9);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v10;
}
