/*
 * XREFs of ?_CheckEncryptionUI@CFSTransfer@@AAEJPBG@Z @ 0x69C169B5
 * Callers:
 *     ?_CheckEncryptionDest@CFSTransfer@@AAEJXZ @ 0x69C16954 (-_CheckEncryptionDest@CFSTransfer@@AAEJXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?CanEncrypt@CEfsUtil@@QAEJPAKPAH@Z @ 0x69C0E3DF (-CanEncrypt@CEfsUtil@@QAEJPAKPAH@Z.c)
 *     ?EnsureEncryptFileWillSucceed@CEfsUtil@@QAEJPAUHWND__@@@Z @ 0x69C0E468 (-EnsureEncryptFileWillSucceed@CEfsUtil@@QAEJPAUHWND__@@@Z.c)
 *     ?SmartcardCredsNeededError@CEfsUtil@@SGHK@Z @ 0x69C0E963 (-SmartcardCredsNeededError@CEfsUtil@@SGHK@Z.c)
 */

int __thiscall CFSTransfer::_CheckEncryptionUI(HWND *this, const unsigned __int16 *a2)
{
  int v3; // esi
  int v5; // [esp+10h] [ebp-24h] BYREF
  unsigned int v6; // [esp+14h] [ebp-20h] BYREF
  void *v7[2]; // [esp+18h] [ebp-1Ch] BYREF
  void *lpMem; // [esp+20h] [ebp-14h]
  int v9; // [esp+30h] [ebp-4h]

  v3 = 0;
  v7[0] = (void *)a2;
  lpMem = 0;
  v7[1] = 0;
  v9 = 0;
  if ( CEfsUtil::CanEncrypt(v7, &v6, &v5) >= 0
    && CEfsUtil::SmartcardCredsNeededError((void *)v6)
    && CEfsUtil::EnsureEncryptFileWillSucceed(v7, this[177]) == -2147023673 )
  {
    v3 = -2144927744;
  }
  operator delete(lpMem);
  return v3;
}
