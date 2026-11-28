/*
 * XREFs of ?_IsLink@CFileAssocList@@AAEHXZ @ 0x69AC23E1
 * Callers:
 *     ?GetAssocTable@CFileAssocList@@UAEPBIPAK@Z @ 0x69AC05F0 (-GetAssocTable@CFileAssocList@@UAEPBIPAK@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?GetAssoc@CAssocListBase@@QAEJIABU_GUID@@PAPAX@Z @ 0x69AC0561 (-GetAssoc@CAssocListBase@@QAEJIABU_GUID@@PAPAX@Z.c)
 */

BOOL __thiscall CFileAssocList::_IsLink(CFileAssocList *this)
{
  int v2; // ecx
  void *v4[5]; // [esp+10h] [ebp-14h] BYREF

  v2 = *((_DWORD *)this + 14);
  if ( !v2 )
  {
    v4[0] = 0;
    *((_DWORD *)this + 14) = 2;
    v4[4] = 0;
    if ( CAssocListBase::GetAssoc(this, 0, 0, v4) >= 0
      && (*(int (__thiscall **)(_DWORD, void *, int, const wchar_t *))(*(_DWORD *)v4[0] + 24))(
           *(_DWORD *)(*(_DWORD *)v4[0] + 24),
           v4[0],
           17760256,
           L"IsShortcut") >= 0 )
    {
      *((_DWORD *)this + 14) = 1;
    }
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v4);
    v2 = *((_DWORD *)this + 14);
  }
  return v2 == 1;
}
