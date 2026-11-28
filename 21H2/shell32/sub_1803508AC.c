/*
 * XREFs of sub_1803508AC @ 0x1803508AC
 * Callers:
 *     sub_180350B20 @ 0x180350B20 (sub_180350B20.c)
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_180103650 @ 0x180103650 (sub_180103650.c)
 *     sub_18034FFA0 @ 0x18034FFA0 (sub_18034FFA0.c)
 */

__int64 __fastcall sub_1803508AC(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v6; // edi
  LPVOID v7; // rax
  _DWORD *v8; // rbx

  *a3 = 0LL;
  v6 = -2147024882;
  v7 = sub_1800B8AC0(0x40uLL);
  if ( v7 )
    v8 = (_DWORD *)sub_18034FFA0((__int64)v7, a1);
  else
    v8 = 0LL;
  if ( v8 )
  {
    v6 = QISearch(v8, &stru_1805D16C0, a2, a3);
    sub_180103650(v8);
  }
  return v6;
}
