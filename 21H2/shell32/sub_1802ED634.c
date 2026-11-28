/*
 * XREFs of sub_1802ED634 @ 0x1802ED634
 * Callers:
 *     sub_18000C9D0 @ 0x18000C9D0 (sub_18000C9D0.c)
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_18047C810 @ 0x18047C810 (sub_18047C810.c)
 */

__int64 __fastcall sub_1802ED634(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v6; // edi
  _QWORD *v7; // rax
  void *v8; // rbx

  *a3 = 0LL;
  v6 = -2147024882;
  v7 = sub_1800B8AC0(0x60uLL);
  v8 = v7;
  if ( v7 )
  {
    v7[2] = 0LL;
    v7[1] = &off_1805C0928;
    v7[5] = 0LL;
    v7[10] = 0LL;
    v7[11] = 0LL;
    *v7 = off_1805DB8B0;
    v7[1] = off_1805DB8E8;
    *((_DWORD *)v7 + 6) = 1;
    v7[4] = a1;
  }
  else
  {
    v8 = 0LL;
  }
  if ( v8 )
  {
    v6 = QISearch(v8, &stru_1805D1BE0, a2, a3);
    sub_18047C810(v8);
  }
  return v6;
}
