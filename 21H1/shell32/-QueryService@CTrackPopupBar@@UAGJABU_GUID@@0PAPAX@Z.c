/*
 * XREFs of ?QueryService@CTrackPopupBar@@UAGJABU_GUID@@0PAPAX@Z @ 0x69CE9770
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ?QueryService@CMenuDeskBar@@UAGJABU_GUID@@0PAPAX@Z @ 0x69CD19D0 (-QueryService@CMenuDeskBar@@UAGJABU_GUID@@0PAPAX@Z.c)
 *     ??0CAccessible@@QAE@PAUHMENU__@@G@Z @ 0x69CDC719 (--0CAccessible@@QAE@PAUHMENU__@@G@Z.c)
 *     ?InitAcc@CAccessible@@QAEJXZ @ 0x69CDCAE9 (-InitAcc@CAccessible@@QAEJXZ.c)
 *     ?Release@CAccessible@@UAGKXZ @ 0x69CDCE90 (-Release@CAccessible@@UAGKXZ.c)
 *     ?QueryInterface@CTrackPopupBar@@UAGJABU_GUID@@PAPAX@Z @ 0x69CE9740 (-QueryInterface@CTrackPopupBar@@UAGJABU_GUID@@PAPAX@Z.c)
 */

HRESULT __userpurge CTrackPopupBar::QueryService@<eax>(
        int a1@<esi>,
        CTrackPopupBar *this,
        const struct _GUID *a3,
        struct _GUID *riid,
        void **ppv)
{
  HRESULT inited; // esi
  HANDLE ProcessHeap; // eax
  CAccessible *v7; // edx
  CAccessible *v8; // eax
  CAccessible *v9; // ebx
  void *v11; // ecx
  SIZE_T v12; // [esp-Ch] [ebp-20h]
  const struct _GUID *v13; // [esp+0h] [ebp-14h]
  const struct _GUID *v14; // [esp+0h] [ebp-14h]
  const struct _GUID *v15; // [esp+4h] [ebp-10h] BYREF

  *ppv = 0;
  if ( !IsEqualGUID(v13, v15) )
    return CMenuDeskBar::QueryService(this, a3, riid, ppv);
  if ( !IsEqualGUID(v14, v15) )
    return CTrackPopupBar::QueryInterface((CTrackPopupBar *)((char *)this - 4), riid, ppv);
  HIDWORD(v12) = a1;
  LODWORD(v12) = 76;
  inited = -2147024882;
  ProcessHeap = GetProcessHeap();
  v7 = (CAccessible *)HeapAlloc(ProcessHeap, 8u, v12);
  if ( !v7 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)&v15);
    _CxxThrowException(v11, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  v8 = CAccessible::CAccessible(v7, *((HMENU *)this + 42), *((_WORD *)this + 82));
  v9 = v8;
  if ( v8 )
  {
    inited = CAccessible::InitAcc(v8);
    if ( inited >= 0 )
      inited = QISearch(v9, &stru_6981EA88, riid, ppv);
    CAccessible::Release(v9);
  }
  return inited;
}
