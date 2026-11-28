/*
 * XREFs of sub_180552E60 @ 0x180552E60
 * Callers:
 *     <none>
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_180551FB0 @ 0x180551FB0 (sub_180551FB0.c)
 *     sub_1805527E0 @ 0x1805527E0 (sub_1805527E0.c)
 *     sub_180552F54 @ 0x180552F54 (sub_180552F54.c)
 */

__int64 __fastcall sub_180552E60(__int64 a1, void **a2)
{
  HRESULT v5; // ebx
  LPVOID v6; // rax
  void *v7; // rdi

  if ( !a2 )
    return 2147942487LL;
  *a2 = 0LL;
  v5 = sub_180552F54();
  if ( v5 >= 0 )
  {
    v5 = -2147024882;
    v6 = sub_180114470(0x20uLL);
    if ( v6 )
      v7 = (void *)sub_180551FB0((__int64)v6, a1);
    else
      v7 = 0LL;
    if ( v7 )
    {
      v5 = QISearch(v7, &stru_1805D3560, &iid, a2);
      sub_1805527E0((volatile signed __int32 *)v7);
    }
  }
  return (unsigned int)v5;
}
