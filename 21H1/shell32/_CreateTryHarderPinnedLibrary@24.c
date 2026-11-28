/*
 * XREFs of _CreateTryHarderPinnedLibrary@24 @ 0x69A8D0E3
 * Callers:
 *     ?_AddPinnedItemHelper@CTryHarderFactory@@AAEJPBG0PAUIObjectCollection@@PAH@Z @ 0x69A8BF08 (-_AddPinnedItemHelper@CTryHarderFactory@@AAEJPBG0PAUIObjectCollection@@PAH@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ??0CTryHarderItem@@QAE@XZ @ 0x69A868E3 (--0CTryHarderItem@@QAE@XZ.c)
 *     ?Init@CTryHarderItemPinnedLibrary@@QAEJPAUIShellItem@@HPBG1@Z @ 0x69A8718C (-Init@CTryHarderItemPinnedLibrary@@QAEJPAUIShellItem@@HPBG1@Z.c)
 */

HRESULT __fastcall CreateTryHarderPinnedLibrary(
        IUnknown *punk,
        int a2,
        unsigned __int16 *a3,
        unsigned __int16 *a4,
        int a5,
        _DWORD *a6)
{
  HANDLE ProcessHeap; // eax
  CTryHarderItem *v9; // eax
  CTryHarderItem *v10; // edi
  IUnknown **v11; // ecx
  HRESULT v12; // ebx
  void *v14; // ecx
  SIZE_T v15; // [esp-4h] [ebp-1Ch]
  size_t v16; // [esp-4h] [ebp-1Ch]
  char v17[12]; // [esp+Ch] [ebp-Ch] BYREF

  *a6 = 0;
  LODWORD(v15) = 44;
  ProcessHeap = GetProcessHeap();
  v9 = (CTryHarderItem *)HeapAlloc(ProcessHeap, 8u, v15);
  v10 = v9;
  if ( !v9 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v17);
    _CxxThrowException(v14, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  LODWORD(v16) = 44;
  memset(v9, 0, v16);
  CTryHarderItem::CTryHarderItem(v10);
  *(_DWORD *)v10 = &CTryHarderItemPinnedLibrary::`vftable'{for `ITryHarderItem'};
  *((_DWORD *)v10 + 1) = &CTryHarderItemPinnedLibrary::`vftable'{for `CObjectWithSite'};
  v12 = CTryHarderItemPinnedLibrary::Init(v11, punk, a2, a3, a4);
  if ( v12 >= 0 )
    v12 = (**(int (__thiscall ***)(_DWORD, CTryHarderItem *, GUID *, _DWORD *))v10)(
            **(_DWORD **)v10,
            v10,
            &_GUID_5e8a79a2_8188_41cd_962b_9c74e3c5d20c,
            a6);
  (*(void (__thiscall **)(_DWORD, CTryHarderItem *))(*(_DWORD *)v10 + 8))(*(_DWORD *)(*(_DWORD *)v10 + 8), v10);
  return v12;
}
