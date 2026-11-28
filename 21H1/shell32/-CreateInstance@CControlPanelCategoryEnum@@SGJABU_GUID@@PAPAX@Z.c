/*
 * XREFs of ?CreateInstance@CControlPanelCategoryEnum@@SGJABU_GUID@@PAPAX@Z @ 0x698A7C86
 * Callers:
 *     ?EnumObjects@CControlPanelCategoryFolder@@UAGJPAUHWND__@@KPAPAUIEnumIDList@@@Z @ 0x698A7C50 (-EnumObjects@CControlPanelCategoryFolder@@UAGJPAUHWND__@@KPAPAUIEnumIDList@@@Z.c)
 * Callees:
 *     ?QueryInterface@CEnumIDListBase@@UAGJABU_GUID@@PAPAX@Z @ 0x698A7DC0 (-QueryInterface@CEnumIDListBase@@UAGJABU_GUID@@PAPAX@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 */

int __fastcall CControlPanelCategoryEnum::CreateInstance(int a1, void **a2)
{
  HANDLE ProcessHeap; // eax
  CEnumIDListBase *v4; // eax
  CEnumIDListBase *v5; // esi
  int Interface; // edi
  void *v8; // ecx
  SIZE_T v9; // [esp-4h] [ebp-1Ch]
  _BYTE v10[16]; // [esp+8h] [ebp-10h] BYREF

  LODWORD(v9) = 20;
  *a2 = 0;
  ProcessHeap = GetProcessHeap();
  v4 = (CEnumIDListBase *)HeapAlloc(ProcessHeap, 8u, v9);
  v5 = v4;
  if ( !v4 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v10);
    _CxxThrowException(v8, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  *((_DWORD *)v4 + 1) = 0;
  *((_DWORD *)v4 + 4) = 0;
  *((_DWORD *)v4 + 3) = 1;
  *(_DWORD *)v4 = &CControlPanelCategoryEnum::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)v4 + 2) = &CControlPanelCategoryEnum::`vftable'{for `IEnumIDList'};
  Interface = CEnumIDListBase::QueryInterface(v4, &_GUID_000214f2_0000_0000_c000_000000000046, a2);
  (*(void (__thiscall **)(_DWORD, CEnumIDListBase *))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
  return Interface;
}
