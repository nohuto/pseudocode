/*
 * XREFs of ?_CheckEncryptionUI@CFSTransfer@@AEAAJPEBG@Z @ 0x180467668
 * Callers:
 *     ?_CheckEncryptionDest@CFSTransfer@@AEAAJXZ @ 0x1804675F4 (-_CheckEncryptionDest@CFSTransfer@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?CanEncrypt@CEfsUtil@@QEAAJPEAKPEAH@Z @ 0x18045C68C (-CanEncrypt@CEfsUtil@@QEAAJPEAKPEAH@Z.c)
 *     ?EnsureEncryptFileWillSucceed@CEfsUtil@@QEAAJPEAUHWND__@@@Z @ 0x18045C73C (-EnsureEncryptFileWillSucceed@CEfsUtil@@QEAAJPEAUHWND__@@@Z.c)
 *     ?SmartcardCredsNeededError@CEfsUtil@@SAHK@Z @ 0x18045CD64 (-SmartcardCredsNeededError@CEfsUtil@@SAHK@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CFSTransfer::_CheckEncryptionUI(HWND *this, const unsigned __int16 *a2)
{
  unsigned int v3; // ebx
  unsigned int v5; // [rsp+20h] [rbp-38h] BYREF
  int v6; // [rsp+24h] [rbp-34h] BYREF
  void *v7; // [rsp+28h] [rbp-30h] BYREF
  int v8; // [rsp+30h] [rbp-28h]
  void *v9; // [rsp+38h] [rbp-20h]

  v7 = (void *)a2;
  v3 = 0;
  v9 = 0LL;
  v8 = 0;
  if ( (int)CEfsUtil::CanEncrypt(&v7, &v5, &v6) >= 0
    && CEfsUtil::SmartcardCredsNeededError(v5)
    && (unsigned int)CEfsUtil::EnsureEncryptFileWillSucceed(&v7, this[107]) == -2147023673 )
  {
    v3 = -2144927744;
  }
  CZeroInitNew::operator delete(v9, (const struct std::nothrow_t *)1);
  return v3;
}
