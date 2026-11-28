/*
 * XREFs of _CreateTryHarderItemFolderID@28 @ 0x69A8CF81
 * Callers:
 *     ?_AddTryHarderForAllLibraries@CDefView@@AAEJPAUIObjectCollection@@@Z @ 0x69A48244 (-_AddTryHarderForAllLibraries@CDefView@@AAEJPAUIObjectCollection@@@Z.c)
 *     ?_AddTryHarderForHomeGroup@CDefView@@AAEJPAUIObjectCollection@@@Z @ 0x69A484C9 (-_AddTryHarderForHomeGroup@CDefView@@AAEJPAUIObjectCollection@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ??0CTryHarderItem@@QAE@XZ @ 0x69A868E3 (--0CTryHarderItem@@QAE@XZ.c)
 *     ?Init@CTryHarderItemFolderID@@QAEJABU_GUID@@IIW4TRYHARDERSCOPES@@PBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69A87004 (-Init@CTryHarderItemFolderID@@QAEJABU_GUID@@IIW4TRYHARDERSCOPES@@PBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

int __fastcall CreateTryHarderItemFolderID(_DWORD *a1, UINT a2, UINT a3, int a4, int a5, int a6, _DWORD *a7)
{
  HANDLE ProcessHeap; // eax
  CTryHarderItem *v10; // eax
  CTryHarderItem *v11; // edi
  _DWORD *v12; // ecx
  int v13; // ebx
  void *v15; // ecx
  SIZE_T v16; // [esp-4h] [ebp-1Ch]
  size_t v17; // [esp-4h] [ebp-1Ch]
  char v18[12]; // [esp+Ch] [ebp-Ch] BYREF

  *a7 = 0;
  LODWORD(v16) = 56;
  ProcessHeap = GetProcessHeap();
  v10 = (CTryHarderItem *)HeapAlloc(ProcessHeap, 8u, v16);
  v11 = v10;
  if ( !v10 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v18);
    _CxxThrowException(v15, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  LODWORD(v17) = 56;
  memset(v10, 0, v17);
  CTryHarderItem::CTryHarderItem(v11);
  *(_DWORD *)v11 = &CTryHarderItemFolderID::`vftable'{for `ITryHarderItem'};
  *((_DWORD *)v11 + 1) = &CTryHarderItemComputer::`vftable'{for `CObjectWithSite'};
  v13 = CTryHarderItemFolderID::Init(v12, a1, a2, a3, a4, a5);
  if ( v13 >= 0 )
    v13 = (**(int (__thiscall ***)(_DWORD, CTryHarderItem *, GUID *, _DWORD *))v11)(
            **(_DWORD **)v11,
            v11,
            &_GUID_5e8a79a2_8188_41cd_962b_9c74e3c5d20c,
            a7);
  (*(void (__thiscall **)(_DWORD, CTryHarderItem *))(*(_DWORD *)v11 + 8))(*(_DWORD *)(*(_DWORD *)v11 + 8), v11);
  return v13;
}
