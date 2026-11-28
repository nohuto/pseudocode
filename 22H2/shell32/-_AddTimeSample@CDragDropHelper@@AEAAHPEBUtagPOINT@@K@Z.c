/*
 * XREFs of ?_AddTimeSample@CDragDropHelper@@AEAAHPEBUtagPOINT@@K@Z @ 0x1802733FC
 * Callers:
 *     ?_AutoScroll@CDragDropHelper@@AEAAHPEAUHWND__@@PEBUtagPOINT@@@Z @ 0x1802737E4 (-_AutoScroll@CDragDropHelper@@AEAAHPEAUHWND__@@PEBUtagPOINT@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CDragDropHelper::_AddTimeSample(CDragDropHelper *this, const struct tagPOINT *a2, int a3)
{
  int v3; // eax
  unsigned int v4; // r9d
  unsigned __int64 v5; // kr00_8
  __int64 result; // rax

  *(struct tagPOINT *)((char *)this + 8 * *((int *)this + 316) + 1276) = *a2;
  *((_DWORD *)this + *((int *)this + 316) + 325) = a3;
  v3 = *((_DWORD *)this + 316) + 1;
  if ( *((_DWORD *)this + 316) == 2 )
  {
    v4 = *((_DWORD *)this + 316) - 1;
    *((_DWORD *)this + 318) = v4;
  }
  else
  {
    v4 = *((_DWORD *)this + 318);
  }
  v5 = v3;
  result = v4;
  *((_DWORD *)this + 316) = v5 % 3;
  return result;
}
