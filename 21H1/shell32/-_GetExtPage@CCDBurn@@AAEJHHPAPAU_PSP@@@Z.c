/*
 * XREFs of ?_GetExtPage@CCDBurn@@AAEJHHPAPAU_PSP@@@Z @ 0x69A30449
 * Callers:
 *     ?_GetExtPageFromPropBag@CCDBurn@@AAEJHPAPAU_PSP@@@Z @ 0x69A3049E (-_GetExtPageFromPropBag@CCDBurn@@AAEJHPAPAU_PSP@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 */

int __thiscall CCDBurn::_GetExtPage(HDPA *this, int a2, int a3, struct _PSP **a4)
{
  int v4; // esi
  int *Ptr; // eax
  int v6; // esi
  INT_PTR v9; // [esp-4h] [ebp-Ch]

  v4 = -2147467259;
  *a4 = 0;
  LODWORD(v9) = a2 - 1;
  Ptr = (int *)g_pfn_DPA_GetPtr(this[174], v9);
  if ( Ptr )
  {
    v6 = *Ptr;
    if ( a3 )
      return (*(int (__thiscall **)(_DWORD, int *, struct _PSP **))(v6 + 16))(*(_DWORD *)(v6 + 16), Ptr, a4);
    else
      return (*(int (__thiscall **)(_DWORD, int *, struct _PSP **))(v6 + 20))(*(_DWORD *)(v6 + 20), Ptr, a4);
  }
  return v4;
}
