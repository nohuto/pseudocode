/*
 * XREFs of ??_G?$CRefCountedObject@V?$CLocalSimpleArray@UTranslateResetEvent@@$0PPPPPPPO@@@@@QEAAPEAXI@Z @ 0x1803FD7D0
 * Callers:
 *     ?Release@?$CRefCountedObject@V?$CLocalSimpleArray@UTranslateResetEvent@@$0PPPPPPPO@@@@@UEAAKXZ @ 0x180402570 (-Release@-$CRefCountedObject@V-$CLocalSimpleArray@UTranslateResetEvent@@$0PPPPPPPO@@@@@UEAAKXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180021000 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z @ 0x1800D2098 (-DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall CRefCountedObject<CLocalSimpleArray<TranslateResetEvent,4294967294>>::`scalar deleting destructor'(
        _QWORD *a1)
{
  void *v2; // rcx
  unsigned __int64 v3; // rsi
  __int64 v4; // rdi

  v2 = (void *)a1[1];
  if ( v2 )
  {
    v3 = 0LL;
    if ( a1[2] )
    {
      v4 = 0LL;
      do
      {
        Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)(v4 + a1[1] + 8LL));
        ++v3;
        v4 += 16LL;
      }
      while ( v3 < a1[2] );
      v2 = (void *)a1[1];
    }
    CTContainer_PolicyLocalMem::DestroyMem(v2);
    a1[1] = 0LL;
  }
  a1[2] = 0LL;
  a1[4] = 0LL;
  CZeroInitNew::operator delete(a1, (const struct std::nothrow_t *)0x30);
  return a1;
}
