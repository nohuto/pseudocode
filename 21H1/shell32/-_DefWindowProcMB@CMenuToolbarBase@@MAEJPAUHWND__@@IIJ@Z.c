/*
 * XREFs of ?_DefWindowProcMB@CMenuToolbarBase@@MAEJPAUHWND__@@IIJ@Z @ 0x69CDF630
 * Callers:
 *     ?_DefWindowProc@CMenuStaticToolbar@@MAEJPAUHWND__@@IIJ@Z @ 0x698D1710 (-_DefWindowProc@CMenuStaticToolbar@@MAEJPAUHWND__@@IIJ@Z.c)
 *     ?_DefWindowProc@CMenuSFToolbar@@MAEJPAUHWND__@@IIJ@Z @ 0x69CE3E70 (-_DefWindowProc@CMenuSFToolbar@@MAEJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ??0CAccessible@@QAE@PAUIMenuBand@@@Z @ 0x69CDC78E (--0CAccessible@@QAE@PAUIMenuBand@@@Z.c)
 *     ?InitAcc@CAccessible@@QAEJXZ @ 0x69CDCAE9 (-InitAcc@CAccessible@@QAEJXZ.c)
 *     ?Release@CAccessible@@UAGKXZ @ 0x69CDCE90 (-Release@CAccessible@@UAGKXZ.c)
 */

int __thiscall CMenuToolbarBase::_DefWindowProcMB(
        CMenuToolbarBase *this,
        HWND a2,
        unsigned int a3,
        unsigned int wParam,
        int wParam_4)
{
  int inited; // esi
  HANDLE ProcessHeap; // eax
  CAccessible *v8; // eax
  CAccessible *v9; // eax
  CAccessible *v10; // edi
  void *v12; // ecx
  SIZE_T v13; // [esp-4h] [ebp-34h]
  IUnknown *v14; // [esp+0h] [ebp-30h]
  _BYTE v15[12]; // [esp+14h] [ebp-1Ch] BYREF
  CAccessible *v16; // [esp+20h] [ebp-10h]
  int v17; // [esp+2Ch] [ebp-4h]

  if ( a3 != 61 || wParam_4 != -4 )
    return 0;
  LODWORD(v13) = 76;
  inited = 0;
  ProcessHeap = GetProcessHeap();
  v8 = (CAccessible *)HeapAlloc(ProcessHeap, 8u, v13);
  if ( !v8 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v15);
    _CxxThrowException(v12, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  v16 = v8;
  v17 = 0;
  v9 = CAccessible::CAccessible(v8, *((_DWORD *)this + 5) != 0 ? (struct IMenuBand *)(*((_DWORD *)this + 5) + 56) : 0);
  v17 = -1;
  v10 = v9;
  if ( v9 )
  {
    inited = CAccessible::InitAcc(v9);
    if ( inited >= 0 )
      inited = LresultFromObject(&IID_IAccessible, __PAIR64__((unsigned int)v10, wParam), v14);
    CAccessible::Release(v10);
  }
  return inited;
}
