/*
 * XREFs of ?_CheckDecryptionUI@CFSTransfer@@AAEJPBG@Z @ 0x69C168F0
 * Callers:
 *     ?OpenItem@CFSTransfer@@UAGJPAUIShellItem@@KABU_GUID@@PAPAX@Z @ 0x69C14D70 (-OpenItem@CFSTransfer@@UAGJPAUIShellItem@@KABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ?IsPinRequired@CEfsUtil@@QAEJPAH@Z @ 0x69C0E729 (-IsPinRequired@CEfsUtil@@QAEJPAH@Z.c)
 *     ?SetPinOnFile@CEfsUtil@@QAEJPAUHWND__@@@Z @ 0x69C0E7F2 (-SetPinOnFile@CEfsUtil@@QAEJPAUHWND__@@@Z.c)
 */

int __thiscall CFSTransfer::_CheckDecryptionUI(HWND *this, const unsigned __int16 *a2)
{
  int v3; // esi
  void *v5[2]; // [esp+10h] [ebp-1Ch] BYREF
  void *lpMem; // [esp+18h] [ebp-14h]
  int v7[4]; // [esp+1Ch] [ebp-10h] BYREF

  v3 = 0;
  v5[0] = (void *)a2;
  lpMem = 0;
  v5[1] = 0;
  v7[3] = 0;
  if ( CEfsUtil::IsPinRequired(v5, v7) >= 0 && v7[0] && CEfsUtil::SetPinOnFile(v5, this[177]) == -2147023673 )
    v3 = -2144927744;
  operator delete(lpMem);
  return v3;
}
