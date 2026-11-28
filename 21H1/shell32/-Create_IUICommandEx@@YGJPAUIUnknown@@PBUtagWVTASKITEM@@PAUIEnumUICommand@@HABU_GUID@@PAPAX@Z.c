/*
 * XREFs of ?Create_IUICommandEx@@YGJPAUIUnknown@@PBUtagWVTASKITEM@@PAUIEnumUICommand@@HABU_GUID@@PAPAX@Z @ 0x698C85B7
 * Callers:
 *     ?CreateExplorerCommandFromDef@@YGJPAUIUnknown@@PBUUICOMMAND_DEF@@ABU_GUID@@PAPAX@Z @ 0x698C8511 (-CreateExplorerCommandFromDef@@YGJPAUIUnknown@@PBUUICOMMAND_DEF@@ABU_GUID@@PAPAX@Z.c)
 *     ?_Next@CEnumUICommand@@AAEJKABU_GUID@@PAPAXPAK@Z @ 0x69A8E25D (-_Next@CEnumUICommand@@AAEJKABU_GUID@@PAPAXPAK@Z.c)
 *     ?EnumSubCommands@CSingleItemSplitDefaultCommand@@UAGJPAPAUIEnumUICommand@@@Z @ 0x69A98270 (-EnumSubCommands@CSingleItemSplitDefaultCommand@@UAGJPAPAUIEnumUICommand@@@Z.c)
 *     _PlaceTasksUnderHeader@16 @ 0x69AA0980 (_PlaceTasksUnderHeader@16.c)
 * Callees:
 *     ??0CUICommand@@IAE@PAUIUnknown@@PBUtagWVTASKITEM@@PAUIEnumUICommand@@@Z @ 0x698C864E (--0CUICommand@@IAE@PAUIUnknown@@PBUtagWVTASKITEM@@PAUIEnumUICommand@@@Z.c)
 *     ?Release@CUIElement@@UAGKXZ @ 0x698E6AD0 (-Release@CUIElement@@UAGKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 */

HRESULT __userpurge Create_IUICommandEx@<eax>(
        const struct tagWVTASKITEM *a1@<edx>,
        struct IUnknown *a2@<ecx>,
        struct IUnknown *a3,
        const struct tagWVTASKITEM *a4,
        IID *riid,
        void **ppv,
        const struct _GUID *a7,
        void **a8)
{
  HANDLE ProcessHeap; // eax
  void *v11; // eax
  CUICommand *v12; // eax
  CUICommand *v13; // edi
  HRESULT v14; // esi
  void *v16; // ecx
  SIZE_T v17; // [esp-4h] [ebp-30h]
  _BYTE v18[12]; // [esp+10h] [ebp-1Ch] BYREF
  void *lpMem; // [esp+1Ch] [ebp-10h]
  int v20; // [esp+28h] [ebp-4h]

  *ppv = 0;
  if ( !a1 )
    return -2147024809;
  LODWORD(v17) = 44;
  ProcessHeap = GetProcessHeap();
  v11 = HeapAlloc(ProcessHeap, 8u, v17);
  if ( !v11 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v18);
    _CxxThrowException(v16, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  lpMem = v11;
  v20 = 0;
  v12 = CUICommand::CUICommand((CUICommand *)v11, a2, a1, (struct IEnumUICommand *)a3);
  v13 = v12;
  if ( !v12 )
    return -2147024882;
  *((_DWORD *)v12 + 10) |= (unsigned int)a4;
  v14 = QISearch(v12, &stru_69809870, riid, ppv);
  CUIElement::Release((CUICommand *)((char *)v13 + 4));
  return v14;
}
