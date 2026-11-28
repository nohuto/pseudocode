/*
 * XREFs of ?_ReportCopyError@@YGXPAUHWND__@@PBGJ@Z @ 0x69C5D7E5
 * Callers:
 *     ?ValidateCreateFileFromClip@@YGHPAUHWND__@@PBU_FILEDESCRIPTORW@@HPBGPAUYNLIST@@@Z @ 0x69C5D158 (-ValidateCreateFileFromClip@@YGHPAUHWND__@@PBU_FILEDESCRIPTORW@@HPBGPAUYNLIST@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?CreateInstance@?$CComCreator@V?$CComObject@VCTransferConfirmationProxy@@@ATL@@@ATL@@SGJPAXABU_GUID@@PAPAX@Z @ 0x69BA7E3A (-CreateInstance@-$CComCreator@V-$CComObject@VCTransferConfirmationProxy@@@ATL@@@ATL@@SGJPAXABU_G.c)
 */

void __userpurge _ReportCopyError(unsigned int a1@<ecx>, HWND a2, const unsigned __int16 *a3, int a4)
{
  void *v4; // [esp+10h] [ebp-5Ch] BYREF
  unsigned int v5[18]; // [esp+14h] [ebp-58h] BYREF
  int v6; // [esp+5Ch] [ebp-10h] BYREF
  _BYTE v7[4]; // [esp+60h] [ebp-Ch] BYREF
  _BYTE v8[4]; // [esp+64h] [ebp-8h] BYREF

  v5[0] = 0;
  v5[2] = 0;
  v5[1] = 2;
  v5[3] = STCONFIRM_UNEXPECTED_ERROR[0];
  memset(&v5[4], 0, 12);
  v5[7] = 1;
  memset(&v5[8], 0, 0x28u);
  v5[15] = a1;
  if ( ATL::CComCreator<ATL::CComObject<CTransferConfirmationProxy>>::CreateInstance(
         (unsigned int)&_GUID_14cc750c_7b0b_43dc_910e_b687f84e7c3b,
         (int)&v6,
         &v4) >= 0 )
  {
    (*(void (__thiscall **)(_DWORD, void *, unsigned int *, _BYTE *, _BYTE *))(*(_DWORD *)v4 + 12))(
      *(_DWORD *)(*(_DWORD *)v4 + 12),
      v4,
      v5,
      v8,
      v7);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v4 + 8))(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
  }
}
