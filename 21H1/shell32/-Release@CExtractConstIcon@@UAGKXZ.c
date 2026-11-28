/*
 * XREFs of ?Release@CExtractConstIcon@@UAGKXZ @ 0x69CB1820
 * Callers:
 *     ?Release@CExtractConstIcon@@W3AGKXZ @ 0x699B4010 (-Release@CExtractConstIcon@@W3AGKXZ.c)
 *     ?Release@CExtractConstIcon@@W7AGKXZ @ 0x699B4020 (-Release@CExtractConstIcon@@W7AGKXZ.c)
 *     ?Release@CExtractConstIcon@@WBA@AGKXZ @ 0x699B4030 (-Release@CExtractConstIcon@@WBA@AGKXZ.c)
 *     ?Release@CExtractConstIcon@@WBE@AGKXZ @ 0x699B4040 (-Release@CExtractConstIcon@@WBE@AGKXZ.c)
 *     ?Release@CExtractConstIcon@@WM@AGKXZ @ 0x699B4050 (-Release@CExtractConstIcon@@WM@AGKXZ.c)
 *     _CExtractConstIcon_CreateInstance@12 @ 0x69CB1A90 (_CExtractConstIcon_CreateInstance@12.c)
 * Callees:
 *     ??1CExtractConstIcon@@AAE@XZ @ 0x69CB14B6 (--1CExtractConstIcon@@AAE@XZ.c)
 */

signed __int32 __stdcall CExtractConstIcon::Release(CExtractConstIcon *this)
{
  signed __int32 v1; // edi
  HANDLE ProcessHeap; // eax

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v1 && this )
  {
    CExtractConstIcon::~CExtractConstIcon(this);
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, this);
  }
  return v1;
}
