/*
 * XREFs of _ShowRemovePropertiesDialogEx@24 @ 0x69B41D75
 * Callers:
 *     ?Drop@CRemovePropertiesDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z @ 0x69B3FEC0 (-Drop@CRemovePropertiesDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ??0CSummaryPage@@QAE@XZ @ 0x69B3F56A (--0CSummaryPage@@QAE@XZ.c)
 *     ?Release@CSummaryPage@@UAGKXZ @ 0x69B402A0 (-Release@CSummaryPage@@UAGKXZ.c)
 *     ?ShowAsRemovePropertiesDialog@CSummaryPage@@QAEJPAUHWND__@@PAUIShellItemArray@@PAUIPropertyStore@@W4SRPD_FLAGS@@@Z @ 0x69B402C6 (-ShowAsRemovePropertiesDialog@CSummaryPage@@QAEJPAUHWND__@@PAUIShellItemArray@@PAUIPropertyStore.c)
 */

HRESULT __userpurge ShowRemovePropertiesDialogEx@<eax>(
        unsigned int a1@<edx>,
        int a2@<esi>,
        int a3,
        int a4,
        int a5,
        int a6)
{
  HRESULT v6; // edi
  HANDLE ProcessHeap; // eax
  CSummaryPage *v8; // eax
  CSummaryPage *v9; // ebx
  void *v11; // ecx
  int v12; // [esp-10h] [ebp-34h]
  int v13; // [esp-Ch] [ebp-30h]
  int v14; // [esp-8h] [ebp-2Ch]
  SIZE_T v15; // [esp-4h] [ebp-28h]
  int v16; // [esp-4h] [ebp-28h]
  _BYTE v17[12]; // [esp+8h] [ebp-1Ch] BYREF
  unsigned int v18; // [esp+14h] [ebp-10h]
  int v19; // [esp+18h] [ebp-Ch]
  void *ppv; // [esp+1Ch] [ebp-8h] BYREF

  LODWORD(v15) = 64;
  v18 = a1;
  v6 = -2147024882;
  v19 = a3;
  ProcessHeap = GetProcessHeap();
  v8 = (CSummaryPage *)HeapAlloc(ProcessHeap, 8u, v15);
  if ( !v8 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v17);
    _CxxThrowException(v11, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  v9 = CSummaryPage::CSummaryPage(v8);
  if ( v9 )
  {
    v6 = QISearch(v9, &stru_6981D820, &_GUID_000214e8_0000_0000_c000_000000000046, &ppv);
    if ( v6 >= 0 )
    {
      v6 = (*(int (__thiscall **)(_DWORD, void *, unsigned int, int, _DWORD, int))(*(_DWORD *)ppv + 12))(
             *(_DWORD *)(*(_DWORD *)ppv + 12),
             ppv,
             v18,
             v19,
             0,
             a2);
      if ( v6 >= 0 )
        v6 = CSummaryPage::ShowAsRemovePropertiesDialog((int)v9, v12, v13, v14, v16);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
    }
    CSummaryPage::Release(v9);
  }
  return v6;
}
