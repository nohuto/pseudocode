/*
 * XREFs of ?IsPinRequired@CEfsUtil@@QAEJPAH@Z @ 0x69C0E729
 * Callers:
 *     _SHEncryptFile@16 @ 0x69B8204F (_SHEncryptFile@16.c)
 *     ?SetPinOnFile@CEfsUtil@@QAEJPAUHWND__@@@Z @ 0x69C0E7F2 (-SetPinOnFile@CEfsUtil@@QAEJPAUHWND__@@@Z.c)
 *     ?_CheckDecryptionUI@CFSTransfer@@AAEJPBG@Z @ 0x69C168F0 (-_CheckDecryptionUI@CFSTransfer@@AAEJPBG@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     _memcpy @ 0x699A8481 (_memcpy.c)
 *     ?SmartcardCredsNeededError@CEfsUtil@@SGHK@Z @ 0x69C0E963 (-SmartcardCredsNeededError@CEfsUtil@@SGHK@Z.c)
 */

int __thiscall CEfsUtil::IsPinRequired(void **this, int *a2)
{
  int KeyInfo; // eax
  int v4; // edx
  int v5; // edi
  int v6; // eax
  HANDLE ProcessHeap; // eax
  void *v8; // eax
  void *v10; // ecx
  SIZE_T v11; // [esp-4h] [ebp-24h]
  size_t v12; // [esp-4h] [ebp-24h]
  unsigned int v13; // [esp+0h] [ebp-20h]
  _BYTE v14[12]; // [esp+Ch] [ebp-14h] BYREF
  int v15; // [esp+18h] [ebp-8h] BYREF

  v15 = 0;
  *a2 = 0;
  KeyInfo = EfsClientGetKeyInfo(*this, 512, &v15);
  v4 = v15;
  if ( !KeyInfo )
  {
    v5 = *(_DWORD *)(v15 + 4);
    v6 = CEfsUtil::SmartcardCredsNeededError(v13);
    *a2 = v6;
    if ( v6 )
    {
      if ( this[2] )
      {
        operator delete(this[2]);
        this[2] = 0;
      }
      LODWORD(v11) = *(_DWORD *)(v5 + 8);
      ProcessHeap = GetProcessHeap();
      v8 = HeapAlloc(ProcessHeap, 8u, v11);
      if ( !v8 )
      {
        std::bad_alloc::bad_alloc((std::bad_alloc *)v14);
        _CxxThrowException(v10, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
      }
      this[2] = v8;
      LODWORD(v12) = *(_DWORD *)(v5 + 8);
      memcpy(v8, (const void *)(v5 + *(_DWORD *)(v5 + 4)), v12);
      v4 = v15;
      this[1] = *(void **)(v5 + 8);
    }
  }
  if ( v4 )
    EfsClientFreeKeyInfo(v4);
  return 0;
}
