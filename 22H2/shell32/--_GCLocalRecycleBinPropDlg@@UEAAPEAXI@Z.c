/*
 * XREFs of ??_GCLocalRecycleBinPropDlg@@UEAAPEAXI@Z @ 0x18049B840
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180031F34 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     DPA_DestroyCallback @ 0x1800B5560 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x1800BE8F0 (DPA_Destroy.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CLocalRecycleBinPropDlg *__fastcall CLocalRecycleBinPropDlg::`scalar deleting destructor'(
        CLocalRecycleBinPropDlg *this,
        char a2)
{
  struct _DPA *v4; // rcx

  *(_QWORD *)this = &CLocalRecycleBinPropDlg::`vftable';
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 6);
  v4 = (struct _DPA *)*((_QWORD *)this + 7);
  if ( v4 )
  {
    g_pfn_DPA_DestroyCallback(v4, (PFNDAENUMCALLBACK)DPA_DeleteCB<CRecycleBinData>, 0LL);
    *((_QWORD *)this + 7) = 0LL;
  }
  *(_QWORD *)this = &CBaseDlg::`vftable';
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x40);
  return this;
}
