/*
 * XREFs of ?Release@CStandardEnum@@UAGKXZ @ 0x69CBC960
 * Callers:
 *     ??1CStandardEnum@@UAE@XZ @ 0x69CBC6AF (--1CStandardEnum@@UAE@XZ.c)
 *     ?Clone@CStandardEnum@@UAGJPAPAVIEnumGeneric@@@Z @ 0x69CBC740 (-Clone@CStandardEnum@@UAGJPAPAVIEnumGeneric@@@Z.c)
 * Callees:
 *     ??1CStandardEnum@@UAE@XZ @ 0x69CBC6AF (--1CStandardEnum@@UAE@XZ.c)
 */

int __stdcall CStandardEnum::Release(CStandardEnum *this)
{
  bool v1; // zf
  int v2; // edi
  HANDLE ProcessHeap; // eax

  v1 = (*((_DWORD *)this + 1))-- == 1;
  v2 = *((_DWORD *)this + 1);
  if ( v1 )
  {
    CStandardEnum::~CStandardEnum(this);
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, this);
  }
  return v2;
}
