/*
 * XREFs of ?GetSortColumns@CTopViewDescription@@UAGJPAUSORTCOLUMN@@IPAI@Z @ 0x69A5A560
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetSortColumnsFromPropertyDescriptionList@@YGJPAUIPropertyDescriptionList@@PAUSORTCOLUMN@@IPAI@Z @ 0x69A5A5F2 (-GetSortColumnsFromPropertyDescriptionList@@YGJPAUIPropertyDescriptionList@@PAUSORTCOLUMN@@IPAI@.c)
 *     ?_AtomicEnsureAndClonePropList@CTopViewDescription@@AAEJPBGPAPAUIEnumUnknown@@ABU_GUID@@PAPAX@Z @ 0x69A5B207 (-_AtomicEnsureAndClonePropList@CTopViewDescription@@AAEJPBGPAPAUIEnumUnknown@@ABU_GUID@@PAPAX@Z.c)
 */

int __stdcall CTopViewDescription::GetSortColumns(
        CTopViewDescription *this,
        struct SORTCOLUMN *a2,
        struct IPropertyDescriptionList *a3,
        struct SORTCOLUMN *a4)
{
  CTopViewDescription *v4; // ecx
  int SortColumnsFromPropertyDescriptionList; // edi
  unsigned int v7; // [esp+0h] [ebp-1Ch]
  unsigned int *v8; // [esp+4h] [ebp-18h]
  void *v9; // [esp+14h] [ebp-8h] BYREF

  a4->propkey.fmtid.Data1 = 0;
  AcquireSRWLockShared((PSRWLOCK)this + 4);
  SortColumnsFromPropertyDescriptionList = CTopViewDescription::_AtomicEnsureAndClonePropList(
                                             v4,
                                             *((const unsigned __int16 **)this + 293),
                                             (struct IEnumUnknown **)this + 295,
                                             &_GUID_1f9fc1d0_c39b_4b26_817f_011967d3440e,
                                             &v9);
  if ( SortColumnsFromPropertyDescriptionList >= 0 )
  {
    SortColumnsFromPropertyDescriptionList = GetSortColumnsFromPropertyDescriptionList(a3, a4, v7, v8);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v9 + 8))(*(_DWORD *)(*(_DWORD *)v9 + 8), v9);
  }
  ReleaseSRWLockShared((PSRWLOCK)this + 4);
  return SortColumnsFromPropertyDescriptionList;
}
