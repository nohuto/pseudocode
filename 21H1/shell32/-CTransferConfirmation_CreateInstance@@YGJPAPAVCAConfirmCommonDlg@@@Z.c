/*
 * XREFs of ?CTransferConfirmation_CreateInstance@@YGJPAPAVCAConfirmCommonDlg@@@Z @ 0x69BD14E1
 * Callers:
 *     ?Confirm@CTransferConfirmationProxy@@UAGJPBUCONFIRMOP@@PAW4CONFIRMATIONRESPONSE@@PAH@Z @ 0x69BA79E0 (-Confirm@CTransferConfirmationProxy@@UAGJPBUCONFIRMOP@@PAW4CONFIRMATIONRESPONSE@@PAH@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ??0CTransferConfirmation@@QAE@XZ @ 0x69BD0F0A (--0CTransferConfirmation@@QAE@XZ.c)
 */

int __thiscall CTransferConfirmation_CreateInstance(CTransferConfirmation **this)
{
  HANDLE ProcessHeap; // eax
  void *v3; // eax
  CTransferConfirmation *v4; // eax
  void *v6; // ecx
  SIZE_T v7; // [esp-4h] [ebp-30h]
  _BYTE v8[12]; // [esp+10h] [ebp-1Ch] BYREF
  void *lpMem; // [esp+1Ch] [ebp-10h]
  int v10; // [esp+28h] [ebp-4h]

  LODWORD(v7) = 264;
  ProcessHeap = GetProcessHeap();
  v3 = HeapAlloc(ProcessHeap, 8u, v7);
  if ( !v3 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v8);
    _CxxThrowException(v6, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  lpMem = v3;
  v10 = 0;
  v4 = CTransferConfirmation::CTransferConfirmation((CTransferConfirmation *)v3);
  *this = v4;
  return v4 != 0 ? 0 : -2147024882;
}
