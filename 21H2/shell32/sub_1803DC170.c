/*
 * XREFs of sub_1803DC170 @ 0x1803DC170
 * Callers:
 *     <none>
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_1803DB5E8 @ 0x1803DB5E8 (sub_1803DB5E8.c)
 *     sub_1803DBF00 @ 0x1803DBF00 (sub_1803DBF00.c)
 *     sub_1803DC510 @ 0x1803DC510 (sub_1803DC510.c)
 */

__int64 __fastcall sub_1803DC170(__int64 a1, __int64 a2, int a3, void **a4)
{
  LPVOID v8; // rax
  void *v9; // rdi
  int v10; // ebx

  *a4 = 0LL;
  if ( *(_QWORD *)(a1 + 40) )
  {
    v8 = sub_180114470(0xA0uLL);
    if ( v8 )
      v9 = (void *)sub_1803DB5E8((__int64)v8, a1 - 16, a2, a3);
    else
      v9 = 0LL;
    if ( v9 )
    {
      v10 = sub_1803DBF00((__int64)v9, *(IUnknown **)(a1 + 40), *(HKEY *)(a1 + 24));
      if ( v10 >= 0 )
        v10 = QISearch(v9, &stru_1805D2190, &stru_180635E60, a4);
      sub_1803DC510(v9);
    }
    else
    {
      return (unsigned int)-2147287032;
    }
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return (unsigned int)v10;
}
