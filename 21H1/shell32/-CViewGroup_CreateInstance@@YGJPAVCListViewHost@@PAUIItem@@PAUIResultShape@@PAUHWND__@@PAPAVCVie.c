/*
 * XREFs of ?CViewGroup_CreateInstance@@YGJPAVCListViewHost@@PAUIItem@@PAUIResultShape@@PAUHWND__@@PAPAVCViewGroup@@@Z @ 0x69C01580
 * Callers:
 *     ?_CreateGroupEntry@CListViewHost@@AAEJPAUIItem@@PAUGROUP_ITEM_ENTRY@@@Z @ 0x69C041D1 (-_CreateGroupEntry@CListViewHost@@AAEJPAUIItem@@PAUGROUP_ITEM_ENTRY@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ??0CViewGroup@@QAE@PAVCListViewHost@@PAUIItem@@@Z @ 0x69C00E0A (--0CViewGroup@@QAE@PAVCListViewHost@@PAUIItem@@@Z.c)
 *     ?InitCollection@CViewGroup@@QAEJPAUIResultShape@@PAUHWND__@@@Z @ 0x69C02823 (-InitCollection@CViewGroup@@QAEJPAUIResultShape@@PAUHWND__@@@Z.c)
 *     ?Release@CViewGroup@@UAGKXZ @ 0x69C03380 (-Release@CViewGroup@@UAGKXZ.c)
 */

int __userpurge CViewGroup_CreateInstance@<eax>(
        struct IItem *a1@<edx>,
        struct CListViewHost *a2@<ecx>,
        IUnknown *punk,
        HWND a4,
        struct IResultShape *a5,
        HWND a6,
        struct CViewGroup **a7)
{
  int inited; // edi
  HANDLE ProcessHeap; // eax
  CViewGroup *v10; // eax
  CViewGroup *v11; // eax
  volatile signed __int32 *v12; // esi
  void *v14; // ecx
  SIZE_T v15; // [esp-4h] [ebp-34h]
  _BYTE v16[12]; // [esp+10h] [ebp-20h] BYREF
  CViewGroup *v17; // [esp+1Ch] [ebp-14h]
  struct CListViewHost *v18; // [esp+20h] [ebp-10h]
  int v19; // [esp+2Ch] [ebp-4h]

  v18 = a2;
  inited = -2147024882;
  LODWORD(v15) = 44;
  *(_DWORD *)a5 = 0;
  ProcessHeap = GetProcessHeap();
  v10 = (CViewGroup *)HeapAlloc(ProcessHeap, 8u, v15);
  if ( !v10 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v16);
    _CxxThrowException(v14, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  v17 = v10;
  v11 = CViewGroup::CViewGroup(v10, v18, a1);
  v19 = -1;
  v12 = (volatile signed __int32 *)v11;
  if ( v11 )
  {
    inited = CViewGroup::InitCollection(v11, punk, a4);
    if ( inited >= 0 )
    {
      *(_DWORD *)a5 = v12;
      _InterlockedIncrement(v12 + 2);
    }
    CViewGroup::Release((CViewGroup *)v12);
  }
  return inited;
}
