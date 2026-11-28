/*
 * XREFs of ?CCommonPlacesViewCB_Create@@YGJPBU_ITEMIDLIST_ABSOLUTE@@ABU_GUID@@PAPAX@Z @ 0x69B10D14
 * Callers:
 *     ?CreateViewObject@CCommonPlaceFolder@@UAGJPAUHWND__@@ABU_GUID@@PAPAX@Z @ 0x69B10EE0 (-CreateViewObject@CCommonPlaceFolder@@UAGJPAUHWND__@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ??0CCommonPlacesViewCB@@QAE@PBU_ITEMIDLIST_ABSOLUTE@@J@Z @ 0x69B10937 (--0CCommonPlacesViewCB@@QAE@PBU_ITEMIDLIST_ABSOLUTE@@J@Z.c)
 */

int __userpurge CCommonPlacesViewCB_Create@<eax>(
        const struct _ITEMIDLIST_ABSOLUTE *a1@<ecx>,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        const struct _GUID *a3,
        void **a4)
{
  int v5; // ebx
  HANDLE ProcessHeap; // eax
  CCommonPlacesViewCB *v7; // eax
  int v8; // ecx
  CCommonPlacesViewCB *v9; // eax
  CCommonPlacesViewCB *v10; // edi
  void *v12; // ecx
  SIZE_T v13; // [esp-4h] [ebp-20h]
  _BYTE v14[16]; // [esp+Ch] [ebp-10h] BYREF

  *(_DWORD *)a2 = 0;
  LODWORD(v13) = 40;
  v5 = -2147024882;
  ProcessHeap = GetProcessHeap();
  v7 = (CCommonPlacesViewCB *)HeapAlloc(ProcessHeap, 8u, v13);
  if ( !v7 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v14);
    _CxxThrowException(v12, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  v9 = CCommonPlacesViewCB::CCommonPlacesViewCB(v7, a1, v8);
  v10 = v9;
  if ( v9 )
  {
    v5 = (**(int (__thiscall ***)(_DWORD, CCommonPlacesViewCB *, GUID *, const struct _ITEMIDLIST_ABSOLUTE *))v9)(
           **(_DWORD **)v9,
           v9,
           &_GUID_2047e320_f2a9_11ce_ae65_08002b2e1262,
           a2);
    (*(void (__thiscall **)(_DWORD, CCommonPlacesViewCB *))(*(_DWORD *)v10 + 8))(*(_DWORD *)(*(_DWORD *)v10 + 8), v10);
  }
  return v5;
}
