/*
 * XREFs of ?QueryService@CTrackPopupBar@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180576520
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006DC50 (--2@YAPEAX_K@Z.c)
 *     ?QueryService@CMenuDeskBar@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1805575B0 (-QueryService@CMenuDeskBar@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ??0CAccessible@@QEAA@PEAUHMENU__@@G@Z @ 0x180565A28 (--0CAccessible@@QEAA@PEAUHMENU__@@G@Z.c)
 *     ?InitAcc@CAccessible@@QEAAJXZ @ 0x180565F18 (-InitAcc@CAccessible@@QEAAJXZ.c)
 *     ?Release@CAccessible@@UEAAKXZ @ 0x1805663C0 (-Release@CAccessible@@UEAAKXZ.c)
 *     ?QueryInterface@CTrackPopupBar@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1805764C0 (-QueryInterface@CTrackPopupBar@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

HRESULT __fastcall CTrackPopupBar::QueryService(
        CTrackPopupBar *this,
        const struct _GUID *a2,
        struct _GUID *a3,
        void **a4)
{
  __int64 v6; // rax
  __int64 v8; // rax
  HRESULT inited; // edi
  CAccessible *v10; // rax
  CAccessible *v11; // rbx

  *a4 = 0LL;
  v6 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_SMenuBandChild.Revision;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_SMenuBandChild.Revision )
    v6 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_SMenuBandChild.SubAuthority;
  if ( v6 )
    return CMenuDeskBar::QueryService(this, a2, a3, a4);
  v8 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IAccessible.Data1;
  if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IAccessible.Data1 )
    v8 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IAccessible.Data4;
  if ( v8 )
    return CTrackPopupBar::QueryInterface((CTrackPopupBar *)((char *)this - 8), a3, a4);
  inited = -2147024882;
  v10 = (CAccessible *)operator new(0x88uLL);
  if ( v10 )
    v11 = CAccessible::CAccessible(v10, *((HMENU *)this + 33), *((_WORD *)this + 128));
  else
    v11 = 0LL;
  if ( v11 )
  {
    inited = CAccessible::InitAcc(v11);
    if ( inited >= 0 )
      inited = QISearch(v11, &stru_1805D25B0, a3, a4);
    CAccessible::Release(v11);
  }
  return inited;
}
