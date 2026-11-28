/*
 * XREFs of _CreateTryHarderItemComputer@12 @ 0x69A8CE3A
 * Callers:
 *     ?_AddTryHarderItemForComputer@CDefView@@AAEJPAUIObjectCollection@@@Z @ 0x69A48BAC (-_AddTryHarderItemForComputer@CDefView@@AAEJPAUIObjectCollection@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ??0CTryHarderItem@@QAE@XZ @ 0x69A868E3 (--0CTryHarderItem@@QAE@XZ.c)
 *     ?Init@CTryHarderItemComputer@@QAEJPAUIShellItem@@IIH@Z @ 0x69A86E08 (-Init@CTryHarderItemComputer@@QAEJPAUIShellItem@@IIH@Z.c)
 */

HRESULT __thiscall CreateTryHarderItemComputer(IUnknown *this, _DWORD *a2)
{
  HANDLE ProcessHeap; // eax
  CTryHarderItem *v4; // eax
  CTryHarderItem *v5; // edi
  CTryHarderItemComputer *v6; // ecx
  HRESULT v7; // ebx
  void *v9; // ecx
  unsigned int v10; // [esp-Ch] [ebp-24h]
  unsigned int v11; // [esp-8h] [ebp-20h]
  SIZE_T v12; // [esp-4h] [ebp-1Ch]
  size_t v13; // [esp-4h] [ebp-1Ch]
  int v14; // [esp-4h] [ebp-1Ch]
  char v15[12]; // [esp+Ch] [ebp-Ch] BYREF

  *a2 = 0;
  LODWORD(v12) = 56;
  ProcessHeap = GetProcessHeap();
  v4 = (CTryHarderItem *)HeapAlloc(ProcessHeap, 8u, v12);
  v5 = v4;
  if ( !v4 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v15);
    _CxxThrowException(v9, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  LODWORD(v13) = 56;
  memset(v4, 0, v13);
  CTryHarderItem::CTryHarderItem(v5);
  *(_DWORD *)v5 = &CTryHarderItemComputer::`vftable'{for `ITryHarderItem'};
  *((_DWORD *)v5 + 1) = &CTryHarderItemComputer::`vftable'{for `CObjectWithSite'};
  v7 = CTryHarderItemComputer::Init(v6, this, v10, v11, v14);
  if ( v7 >= 0 )
    v7 = (**(int (__thiscall ***)(_DWORD, CTryHarderItem *, GUID *, _DWORD *))v5)(
           **(_DWORD **)v5,
           v5,
           &_GUID_5e8a79a2_8188_41cd_962b_9c74e3c5d20c,
           a2);
  (*(void (__thiscall **)(_DWORD, CTryHarderItem *))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
  return v7;
}
