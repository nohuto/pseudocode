/*
 * XREFs of sub_1803728F0 @ 0x1803728F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180108630 @ 0x180108630 (sub_180108630.c)
 */

__int64 __fastcall sub_1803728F0(__int64 a1)
{
  __int64 v1; // rax
  unsigned int v2; // ebx

  v1 = *(_QWORD *)(a1 + 576);
  v2 = 0;
  if ( v1 && ((*(_DWORD *)(v1 + 80) & 0x400000) == 0 || (unsigned int)sub_180108630()) )
    return 1;
  return v2;
}
