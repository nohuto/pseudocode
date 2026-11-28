/*
 * XREFs of ?EnumObjects@CPublishedItemsFolder@@UAGJPAUHWND__@@KPAPAUIEnumIDList@@@Z @ 0x69B48EF0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsImmersivePicker@@YGHPAUIUnknown@@@Z @ 0x698FB74F (-IsImmersivePicker@@YGHPAUIUnknown@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ??0CPublishedItemEnumerator@@QAE@PAUHWND__@@KPAVCPublishedItemsFolder@@@Z @ 0x69B48792 (--0CPublishedItemEnumerator@@QAE@PAUHWND__@@KPAVCPublishedItemsFolder@@@Z.c)
 *     ?Release@CPublishedItemEnumerator@@UAGKXZ @ 0x69B4A8D0 (-Release@CPublishedItemEnumerator@@UAGKXZ.c)
 *     ?_GetComputerStatus@CPublishedItemsFolder@@AAEXPAW4HOMEGROUP_COMPUTER_STATE@@@Z @ 0x69B4B577 (-_GetComputerStatus@CPublishedItemsFolder@@AAEXPAW4HOMEGROUP_COMPUTER_STATE@@@Z.c)
 *     ?_WakeWithProgress@CPublishedItemsFolder@@AAEJXZ @ 0x69B4C37D (-_WakeWithProgress@CPublishedItemsFolder@@AAEJXZ.c)
 */

HRESULT __stdcall CPublishedItemsFolder::EnumObjects(
        IUnknown **this,
        HWND a2,
        unsigned int a3,
        struct IEnumIDList **ppv)
{
  CPublishedItemsFolder *v4; // edi
  HRESULT v5; // esi
  HANDLE ProcessHeap; // eax
  CPublishedItemEnumerator *v7; // eax
  CPublishedItemEnumerator *v8; // eax
  CPublishedItemEnumerator *v9; // edi
  void *v11; // ecx
  SIZE_T v12; // [esp-4h] [ebp-30h]
  _BYTE v13[12]; // [esp+10h] [ebp-1Ch] BYREF
  _DWORD v14[4]; // [esp+1Ch] [ebp-10h] BYREF

  v4 = (CPublishedItemsFolder *)(this - 10);
  *ppv = 0;
  CPublishedItemsFolder::_GetComputerStatus((CPublishedItemsFolder *)(this - 10), (enum HOMEGROUP_COMPUTER_STATE *)v14);
  if ( (v14[0] & 1) != 0 )
    goto LABEL_5;
  if ( !IsImmersivePicker(this[11]) )
    return 1;
  v5 = -2140602360;
  if ( (v14[0] & 2) != 0 )
  {
    v5 = CPublishedItemsFolder::_WakeWithProgress(v4);
    if ( !v5 )
    {
LABEL_5:
      LODWORD(v12) = 52;
      ProcessHeap = GetProcessHeap();
      v7 = (CPublishedItemEnumerator *)HeapAlloc(ProcessHeap, 8u, v12);
      if ( !v7 )
      {
        std::bad_alloc::bad_alloc((std::bad_alloc *)v13);
        _CxxThrowException(v11, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
      }
      v14[0] = v7;
      v14[3] = 0;
      v8 = CPublishedItemEnumerator::CPublishedItemEnumerator(v7, a2, a3, v4);
      v9 = v8;
      if ( v8 )
      {
        v5 = QISearch(
               v8,
               &`CPublishedItemEnumerator::QueryInterface'::`2'::qit,
               &_GUID_000214f2_0000_0000_c000_000000000046,
               (void **)ppv);
        CPublishedItemEnumerator::Release(v9);
      }
      else
      {
        return -2147024882;
      }
    }
  }
  return v5;
}
