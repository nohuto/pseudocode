/*
 * XREFs of ?reset@?$unique_ptr@VCMultiSzIteratorW@@U?$default_delete@VCMultiSzIteratorW@@@wistd@@@wistd@@QAEXPAVCMultiSzIteratorW@@@Z @ 0x69C7C5F2
 * Callers:
 *     ??0NewMenuExtIterator@@QAE@PAV?$CCoSimpleArray@PAUNewMenuEntry@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PAUNewMenuEntry@@@@@@PBG@Z @ 0x69C75D73 (--0NewMenuExtIterator@@QAE@PAV-$CCoSimpleArray@PAUNewMenuEntry@@$0PPPPPPPO@V-$CSimpleArrayStanda.c)
 *     ??1NewMenuExtIterator@@QAE@XZ @ 0x69C75FCB (--1NewMenuExtIterator@@QAE@XZ.c)
 *     ?_InitMenuPopup@CNewMenu@@AAEHPAUHMENU__@@@Z @ 0x69C7B6FE (-_InitMenuPopup@CNewMenu@@AAEHPAUHMENU__@@@Z.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

void __thiscall wistd::unique_ptr<CMultiSzIteratorW,wistd::default_delete<CMultiSzIteratorW>>::reset(
        void **this,
        void *a2)
{
  void *v2; // edx

  v2 = *this;
  *this = a2;
  if ( v2 )
    operator delete(v2);
}
