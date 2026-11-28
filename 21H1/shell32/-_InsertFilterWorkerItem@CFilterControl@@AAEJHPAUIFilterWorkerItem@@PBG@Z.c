/*
 * XREFs of ?_InsertFilterWorkerItem@CFilterControl@@AAEJHPAUIFilterWorkerItem@@PBG@Z @ 0x69A5446D
 * Callers:
 *     ?_InsertFilter@CFilterControl@@AAEJHPBG@Z @ 0x69A543FB (-_InsertFilter@CFilterControl@@AAEJHPBG@Z.c)
 *     ?_MergeFilterCollection@CFilterControl@@AAEJPAUIObjectCollection@@@Z @ 0x69A5478D (-_MergeFilterCollection@CFilterControl@@AAEJPAUIObjectCollection@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Shell_GetStockImageIndex@@YGHW4SHSTOCKICONID@@@Z @ 0x6991E221 (-Shell_GetStockImageIndex@@YGHW4SHSTOCKICONID@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

int __thiscall CFilterControl::_InsertFilterWorkerItem(
        CFilterControl *this,
        int a2,
        struct IFilterWorkerItem *a3,
        const unsigned __int16 *a4)
{
  int v4; // eax
  LPVOID v5; // ebx
  int v6; // eax
  void (__thiscall *v7)(_DWORD, struct IFilterWorkerItem *, void **); // ecx
  size_t v9; // [esp-4h] [ebp-64h]
  _DWORD v11[7]; // [esp+10h] [ebp-50h] BYREF
  int StockImageIndex; // [esp+2Ch] [ebp-34h]
  int v13; // [esp+30h] [ebp-30h]
  LPVOID pv; // [esp+4Ch] [ebp-14h] BYREF
  unsigned int v15; // [esp+50h] [ebp-10h] BYREF
  unsigned int v16; // [esp+54h] [ebp-Ch] BYREF
  void *v17; // [esp+58h] [ebp-8h] BYREF

  (*(void (__thiscall **)(_DWORD, struct IFilterWorkerItem *, unsigned int *))(*(_DWORD *)a3 + 16))(
    *(_DWORD *)(*(_DWORD *)a3 + 16),
    a3,
    &v16);
  (*(void (__thiscall **)(_DWORD, struct IFilterWorkerItem *, unsigned int *))(*(_DWORD *)a3 + 24))(
    *(_DWORD *)(*(_DWORD *)a3 + 24),
    a3,
    &v15);
  if ( v16 || (v15 & 2) != 0 )
  {
    v4 = *(_DWORD *)a3;
    v5 = 0;
    pv = 0;
    if ( (*(int (__thiscall **)(_DWORD, struct IFilterWorkerItem *, GUID *, void **))(v4 + 36))(
           *(_DWORD *)(v4 + 36),
           a3,
           &_GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
           &v17) >= 0 )
    {
      if ( (*(int (__thiscall **)(_DWORD, void *, _DWORD, LPVOID *))(*(_DWORD *)v17 + 32))(
             *(_DWORD *)(*(_DWORD *)v17 + 32),
             v17,
             0,
             &pv) >= 0 )
        v5 = pv;
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v17 + 8))(*(_DWORD *)(*(_DWORD *)v17 + 8), v17);
      if ( v5 )
      {
        LODWORD(v9) = 60;
        memset(v11, 0, v9);
        v11[1] = a2;
        v11[0] = 15;
        if ( (*((_BYTE *)this + 24) & 0x20) != 0 )
          StockImageIndex = -1;
        else
          StockImageIndex = Shell_GetStockImageIndex();
        v6 = *(_DWORD *)a3;
        v11[5] = v5;
        v7 = *(void (__thiscall **)(_DWORD, struct IFilterWorkerItem *, void **))(v6 + 20);
        v11[4] = 2;
        v7(v7, a3, &v17);
        v11[3] = (unsigned __int8)v17 & 2;
        v13 = a2;
        (*(void (__thiscall **)(_DWORD, _DWORD, int, _DWORD, _DWORD *))(**((_DWORD **)this + 10) + 16))(
          *(_DWORD *)(**((_DWORD **)this + 10) + 16),
          *((_DWORD *)this + 10),
          1,
          0,
          v11);
        CoTaskMemFree(pv);
      }
    }
  }
  return 0;
}
