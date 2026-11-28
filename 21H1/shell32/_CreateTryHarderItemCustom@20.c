/*
 * XREFs of _CreateTryHarderItemCustom@20 @ 0x69A8CEDC
 * Callers:
 *     ?_AddTryHarderCustom@CDefView@@AAEJPAUIObjectCollection@@@Z @ 0x69A481C4 (-_AddTryHarderCustom@CDefView@@AAEJPAUIObjectCollection@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ??0CTryHarderItem@@QAE@XZ @ 0x69A868E3 (--0CTryHarderItem@@QAE@XZ.c)
 *     ?Init@CTryHarderItemCustom@@QAEJPAUHWND__@@PBU_ITEMIDLIST_ABSOLUTE@@I@Z @ 0x69A86F7D (-Init@CTryHarderItemCustom@@QAEJPAUHWND__@@PBU_ITEMIDLIST_ABSOLUTE@@I@Z.c)
 */

int __fastcall CreateTryHarderItemCustom(HWND a1, struct _ITEMIDLIST_ABSOLUTE *a2, unsigned int a3, int a4, _DWORD *a5)
{
  HANDLE ProcessHeap; // eax
  CTryHarderItem *v8; // eax
  CTryHarderItem *v9; // edi
  CTryHarderItemCustom *v10; // ecx
  int v11; // ebx
  void *v13; // ecx
  SIZE_T v14; // [esp-4h] [ebp-1Ch]
  size_t v15; // [esp-4h] [ebp-1Ch]
  char v16[12]; // [esp+Ch] [ebp-Ch] BYREF

  *a5 = 0;
  LODWORD(v14) = 44;
  ProcessHeap = GetProcessHeap();
  v8 = (CTryHarderItem *)HeapAlloc(ProcessHeap, 8u, v14);
  v9 = v8;
  if ( !v8 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v16);
    _CxxThrowException(v13, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  LODWORD(v15) = 44;
  memset(v8, 0, v15);
  CTryHarderItem::CTryHarderItem(v9);
  *(_DWORD *)v9 = &CTryHarderItemCustom::`vftable'{for `ITryHarderItem'};
  *((_DWORD *)v9 + 1) = &CTryHarderItemCustom::`vftable'{for `CObjectWithSite'};
  v11 = CTryHarderItemCustom::Init(v10, a1, a2, a3);
  if ( v11 >= 0 )
    v11 = (**(int (__thiscall ***)(_DWORD, CTryHarderItem *, GUID *, _DWORD *))v9)(
            **(_DWORD **)v9,
            v9,
            &_GUID_5e8a79a2_8188_41cd_962b_9c74e3c5d20c,
            a5);
  (*(void (__thiscall **)(_DWORD, CTryHarderItem *))(*(_DWORD *)v9 + 8))(*(_DWORD *)(*(_DWORD *)v9 + 8), v9);
  return v11;
}
