/*
 * XREFs of ?PathIsHighLatency@@YGHPBGK@Z @ 0x69A7D4F8
 * Callers:
 *     _PathIsSlowW@8 @ 0x69A7DB00 (_PathIsSlowW@8.c)
 * Callees:
 *     <none>
 */

int __fastcall PathIsHighLatency(const WCHAR *a1, int a2)
{
  DWORD FileAttributesW; // eax
  int v3; // esi

  LOWORD(FileAttributesW) = a2;
  v3 = 0;
  if ( a2 != -1 || (!a1 ? (FileAttributesW = -1) : (FileAttributesW = GetFileAttributesW(a1)), FileAttributesW != -1) )
  {
    if ( (FileAttributesW & 0x1000) != 0 )
      return 1;
  }
  return v3;
}
