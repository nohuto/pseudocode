/*
 * XREFs of ?CCDBurnFolder_CreateSFVCB@@YGJPAVCCDBurnFolder@@PAPAUIShellFolderViewCB@@@Z @ 0x69B5E23B
 * Callers:
 *     ?CreateViewObject@CCDBurnFolder@@UAGJPAUHWND__@@ABU_GUID@@PAPAX@Z @ 0x69B5E2A0 (-CreateViewObject@CCDBurnFolder@@UAGJPAUHWND__@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ??0CCDBurnFolderViewCB@@AAE@PAVCCDBurnFolder@@@Z @ 0x69B5DC94 (--0CCDBurnFolderViewCB@@AAE@PAVCCDBurnFolder@@@Z.c)
 */

int __fastcall CCDBurnFolder_CreateSFVCB(struct CCDBurnFolder *a1, CCDBurnFolderViewCB **a2)
{
  HANDLE ProcessHeap; // eax
  void *v5; // eax
  CCDBurnFolderViewCB *v6; // eax
  void *v8; // ecx
  SIZE_T v9; // [esp-4h] [ebp-30h]
  _BYTE v10[12]; // [esp+10h] [ebp-1Ch] BYREF
  void *lpMem; // [esp+1Ch] [ebp-10h]
  int v12; // [esp+28h] [ebp-4h]

  LODWORD(v9) = 48;
  ProcessHeap = GetProcessHeap();
  v5 = HeapAlloc(ProcessHeap, 8u, v9);
  if ( !v5 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v10);
    _CxxThrowException(v8, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  lpMem = v5;
  v12 = 0;
  v6 = CCDBurnFolderViewCB::CCDBurnFolderViewCB((CCDBurnFolderViewCB *)v5, a1);
  *a2 = v6;
  return v6 != 0 ? 0 : -2147024882;
}
