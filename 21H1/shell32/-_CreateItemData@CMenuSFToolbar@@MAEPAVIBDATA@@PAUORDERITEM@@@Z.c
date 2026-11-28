/*
 * XREFs of ?_CreateItemData@CMenuSFToolbar@@MAEPAVIBDATA@@PAUORDERITEM@@@Z @ 0x69CE3E10
 * Callers:
 *     <none>
 * Callees:
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 */

struct IBDATA *__thiscall CMenuSFToolbar::_CreateItemData(CMenuSFToolbar *this, struct ORDERITEM *a2)
{
  HANDLE ProcessHeap; // eax
  struct IBDATA *v3; // ecx
  struct IBDATA *result; // eax
  void *v5; // ecx
  SIZE_T v6; // [esp-4h] [ebp-14h] BYREF

  LODWORD(v6) = 24;
  ProcessHeap = GetProcessHeap();
  v3 = (struct IBDATA *)HeapAlloc(ProcessHeap, 8u, v6);
  if ( !v3 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)((char *)&v6 + 4));
    _CxxThrowException(v5, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  *((_DWORD *)v3 + 5) = 0;
  *((_DWORD *)v3 + 4) = a2;
  result = v3;
  *((_DWORD *)v3 + 1) = 1;
  *(_DWORD *)v3 = &CMenuData::`vftable';
  return result;
}
