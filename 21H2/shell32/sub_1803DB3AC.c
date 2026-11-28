/*
 * XREFs of sub_1803DB3AC @ 0x1803DB3AC
 * Callers:
 *     sub_1803DA500 @ 0x1803DA500 (sub_1803DA500.c)
 *     sub_1803DAF24 @ 0x1803DAF24 (sub_1803DAF24.c)
 * Callees:
 *     sub_1800B8B04 @ 0x1800B8B04 (sub_1800B8B04.c)
 *     sub_1800F9BDC @ 0x1800F9BDC (sub_1800F9BDC.c)
 *     sub_180298E5C @ 0x180298E5C (sub_180298E5C.c)
 *     sub_1803DA854 @ 0x1803DA854 (sub_1803DA854.c)
 */

char __fastcall sub_1803DB3AC(__int64 a1, const WCHAR *a2)
{
  _QWORD *v3; // rdi
  char v5; // bl

  v3 = (_QWORD *)(a1 + 144);
  v5 = 0;
  if ( !sub_180298E5C(*(_DWORD *)(a1 + 136), 0x7530u) && *v3 )
    return sub_1803DA854(a2, (__int64)v3);
  sub_1800B8B04((__int64)v3);
  if ( (unsigned int)sub_1800F9BDC((__int64)v3) )
  {
    *(_DWORD *)(a1 + 136) = GetTickCount();
    return sub_1803DA854(a2, (__int64)v3);
  }
  return v5;
}
