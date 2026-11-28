/*
 * XREFs of ?EnumObjects@CPublishedItemsFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z @ 0x1803620E0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006DC50 (--2@YAPEAX_K@Z.c)
 *     ?IsImmersivePicker@@YAHPEAUIUnknown@@@Z @ 0x1800E5BA8 (-IsImmersivePicker@@YAHPEAUIUnknown@@@Z.c)
 *     ??0CPublishedItemEnumerator@@QEAA@PEAUHWND__@@KPEAVCPublishedItemsFolder@@@Z @ 0x18036172C (--0CPublishedItemEnumerator@@QEAA@PEAUHWND__@@KPEAVCPublishedItemsFolder@@@Z.c)
 *     ?Release@CPublishedItemEnumerator@@UEAAKXZ @ 0x180363FF0 (-Release@CPublishedItemEnumerator@@UEAAKXZ.c)
 *     ?_GetComputerStatus@CPublishedItemsFolder@@AEAAXPEAW4HOMEGROUP_COMPUTER_STATE@@@Z @ 0x180364ED0 (-_GetComputerStatus@CPublishedItemsFolder@@AEAAXPEAW4HOMEGROUP_COMPUTER_STATE@@@Z.c)
 *     ?_WakeWithProgress@CPublishedItemsFolder@@AEAAJXZ @ 0x180366064 (-_WakeWithProgress@CPublishedItemsFolder@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPublishedItemsFolder::EnumObjects(IUnknown **this, HWND a2, int a3, struct IEnumIDList **a4)
{
  struct CPublishedItemsFolder *v8; // rdi
  unsigned int v9; // ebx
  CPublishedItemEnumerator *v10; // rax
  CPublishedItemEnumerator *v11; // rdi
  CPublishedItemEnumerator *v13; // [rsp+40h] [rbp+8h] BYREF

  *a4 = 0LL;
  v8 = (struct CPublishedItemsFolder *)(this - 10);
  CPublishedItemsFolder::_GetComputerStatus((CPublishedItemsFolder *)(this - 10), (enum HOMEGROUP_COMPUTER_STATE *)&v13);
  v9 = 1;
  if ( ((unsigned __int8)v13 & 1) != 0
    || IsImmersivePicker(this[11])
    && (v9 = -2140602360, ((unsigned __int8)v13 & 2) != 0)
    && (v9 = CPublishedItemsFolder::_WakeWithProgress(v8)) == 0 )
  {
    v10 = (CPublishedItemEnumerator *)operator new(0x58uLL);
    v13 = v10;
    if ( v10 )
      v11 = CPublishedItemEnumerator::CPublishedItemEnumerator(v10, a2, a3, v8);
    else
      v11 = 0LL;
    if ( v11 )
    {
      v9 = QISearch(
             v11,
             &`CPublishedItemEnumerator::QueryInterface'::`2'::qit,
             &GUID_000214f2_0000_0000_c000_000000000046,
             (void **)a4);
      CPublishedItemEnumerator::Release(v11);
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return v9;
}
