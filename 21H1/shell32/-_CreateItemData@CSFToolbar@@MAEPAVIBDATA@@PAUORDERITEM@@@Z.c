/*
 * XREFs of ?_CreateItemData@CSFToolbar@@MAEPAVIBDATA@@PAUORDERITEM@@@Z @ 0x69CD8830
 * Callers:
 *     <none>
 * Callees:
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 */

struct IBDATA *__thiscall CSFToolbar::_CreateItemData(CSFToolbar *this, struct ORDERITEM *a2)
{
  HANDLE ProcessHeap; // eax
  struct IBDATA *result; // eax
  void *v4; // ecx
  SIZE_T v5; // [esp-4h] [ebp-14h] BYREF

  LODWORD(v5) = 20;
  ProcessHeap = GetProcessHeap();
  result = (struct IBDATA *)HeapAlloc(ProcessHeap, 8u, v5);
  if ( !result )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)((char *)&v5 + 4));
    _CxxThrowException(v4, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  *((_DWORD *)result + 4) = a2;
  *(_DWORD *)result = &IBDATA::`vftable';
  *((_DWORD *)result + 1) = 1;
  return result;
}
