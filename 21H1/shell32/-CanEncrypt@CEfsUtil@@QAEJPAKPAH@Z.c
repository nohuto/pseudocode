/*
 * XREFs of ?CanEncrypt@CEfsUtil@@QAEJPAKPAH@Z @ 0x69C0E3DF
 * Callers:
 *     _SHEncryptFile@16 @ 0x69B8204F (_SHEncryptFile@16.c)
 *     ?EnsureEncryptFileWillSucceed@CEfsUtil@@QAEJPAUHWND__@@@Z @ 0x69C0E468 (-EnsureEncryptFileWillSucceed@CEfsUtil@@QAEJPAUHWND__@@@Z.c)
 *     ?_CheckEncryptionUI@CFSTransfer@@AAEJPBG@Z @ 0x69C169B5 (-_CheckEncryptionUI@CFSTransfer@@AAEJPBG@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

int __thiscall CEfsUtil::CanEncrypt(void **this, unsigned int *a2, int *a3)
{
  int v4; // esi
  unsigned int v5; // edi
  int *v6; // eax
  bool v7; // zf
  int v9; // [esp+14h] [ebp-8h] BYREF

  v9 = 0;
  v4 = 1;
  v5 = 1;
  if ( !EfsClientGetKeyInfo(*this, 1024, &v9) )
  {
    v6 = *(int **)(v9 + 4);
    v5 = v6[1];
    v4 = *v6;
    operator delete(this[2]);
    this[2] = 0;
  }
  v7 = v9 == 0;
  *a2 = v5;
  *a3 = v4;
  if ( !v7 )
    EfsClientFreeKeyInfo(v9);
  return 0;
}
