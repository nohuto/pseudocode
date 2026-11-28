/*
 * XREFs of sub_180367368 @ 0x180367368
 * Callers:
 *     sub_1803653D0 @ 0x1803653D0 (sub_1803653D0.c)
 * Callees:
 *     sub_180035558 @ 0x180035558 (sub_180035558.c)
 *     SHELL32_875 @ 0x1801038B0 (SHELL32_875.c)
 *     SHELL32_876 @ 0x180289B60 (SHELL32_876.c)
 */

__int64 __fastcall sub_180367368(__int64 a1, __int64 a2, __int64 a3)
{
  int v5; // ebx

  *(_OWORD *)a3 = 0LL;
  *(_QWORD *)(a3 + 16) = 0LL;
  v5 = SHELL32_875(5, (_QWORD *)a3);
  if ( v5 >= 0 )
  {
    v5 = SHELL32_876(*(IUnknown **)(a1 + 40), (void **)(a3 + 8));
    if ( v5 < 0 )
      sub_180035558((__int64 *)a3);
  }
  return (unsigned int)v5;
}
