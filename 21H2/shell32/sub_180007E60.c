/*
 * XREFs of sub_180007E60 @ 0x180007E60
 * Callers:
 *     <none>
 * Callees:
 *     FreeIconList @ 0x180034CC0 (FreeIconList.c)
 */

WCHAR *__fastcall sub_180007E60(WCHAR *pObjectName, char a2)
{
  enum _PROGRESS_INVOKE_SETTING *v4; // r8
  void *v5; // r9
  BOOL v7; // [rsp+20h] [rbp-8h]

  *(_QWORD *)pObjectName = &off_1805ADDE8;
  GdipDisposeImage(*((_QWORD *)pObjectName + 1));
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
      FreeIconList(pObjectName, 0x18u, v4, v5, v7);
    else
      GdipFree(pObjectName);
  }
  return pObjectName;
}
