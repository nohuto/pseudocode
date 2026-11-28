/*
 * XREFs of _CreateTryHarderItemInternet@20 @ 0x69A8D040
 * Callers:
 *     ?_AddTryHarderInternetSearch@CDefView@@AAEJPAUIObjectCollection@@PBG@Z @ 0x69A48A8D (-_AddTryHarderInternetSearch@CDefView@@AAEJPAUIObjectCollection@@PBG@Z.c)
 *     ?_AddTryHarderPinnedOpenSearch@CTryHarderFactory@@AAEJPAUIObjectCollection@@HH@Z @ 0x69A8C316 (-_AddTryHarderPinnedOpenSearch@CTryHarderFactory@@AAEJPAUIObjectCollection@@HH@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ??0CTryHarderItem@@QAE@XZ @ 0x69A868E3 (--0CTryHarderItem@@QAE@XZ.c)
 *     ?Init@CTryHarderItemInternet@@QAEJW4TRYHARDERSCOPES@@PBG1@Z @ 0x69A87095 (-Init@CTryHarderItemInternet@@QAEJW4TRYHARDERSCOPES@@PBG1@Z.c)
 */

signed int __stdcall CreateTryHarderItemInternet(int a1, unsigned __int16 *a2, WCHAR *a3, unsigned int a4, _DWORD *a5)
{
  HANDLE ProcessHeap; // eax
  CTryHarderItem *v6; // eax
  CTryHarderItem *v7; // edi
  _DWORD *v8; // ecx
  signed int v9; // ebx
  void *v11; // ecx
  SIZE_T v12; // [esp-4h] [ebp-1Ch]
  size_t v13; // [esp-4h] [ebp-1Ch]
  char v14[12]; // [esp+Ch] [ebp-Ch] BYREF

  *a5 = 0;
  LODWORD(v12) = 44;
  ProcessHeap = GetProcessHeap();
  v6 = (CTryHarderItem *)HeapAlloc(ProcessHeap, 8u, v12);
  v7 = v6;
  if ( !v6 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v14);
    _CxxThrowException(v11, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  LODWORD(v13) = 44;
  memset(v6, 0, v13);
  CTryHarderItem::CTryHarderItem(v7);
  *(_DWORD *)v7 = &CTryHarderItemInternet::`vftable'{for `ITryHarderItem'};
  *((_DWORD *)v7 + 1) = &CTryHarderItemInternet::`vftable'{for `CObjectWithSite'};
  v9 = CTryHarderItemInternet::Init(v8, a1, a2, a3);
  if ( v9 >= 0 )
    v9 = (**(int (__thiscall ***)(_DWORD, CTryHarderItem *, unsigned int, _DWORD *))v7)(**(_DWORD **)v7, v7, a4, a5);
  (*(void (__thiscall **)(_DWORD, CTryHarderItem *))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
  return v9;
}
