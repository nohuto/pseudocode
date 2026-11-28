/*
 * XREFs of ?_SaveToStream@CDetailsContainer@@AAEJXZ @ 0x69BF7D19
 * Callers:
 *     ?Notify@CDetailsContainer@@UAGJPBG@Z @ 0x698BC150 (-Notify@CDetailsContainer@@UAGJPBG@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?GetPersistStream@CElementWithSite@@QAEJHKPAPAUIStream@@@Z @ 0x698B79EE (-GetPersistStream@CElementWithSite@@QAEJHKPAPAUIStream@@@Z.c)
 *     ?_RefreshCurrentVisible@?$CPaneState@$1?POLID_NoPreviewPane@@3U_GUID@@B$1?EP_DetailsPane@@3U2@B$0A@@@AAEXXZ @ 0x698E31C2 (-_RefreshCurrentVisible@-$CPaneState@$1-POLID_NoPreviewPane@@3U_GUID@@B$1-EP_DetailsPane@@3U2@B$.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_WriteFailOnWrongSize@@YGJPAUIStream@@PBXK@Z @ 0x69CF600C (-_WriteFailOnWrongSize@@YGJPAUIStream@@PBXK@Z.c)
 */

int __thiscall CDetailsContainer::_SaveToStream(CDetailsContainer *this)
{
  struct IStream *v2; // ecx
  int PersistStream; // esi
  struct IStream *v4; // ecx
  const void *v6; // [esp+0h] [ebp-2Ch]
  const void *v7; // [esp+0h] [ebp-2Ch]
  unsigned int v8; // [esp+4h] [ebp-28h]
  unsigned int v9; // [esp+4h] [ebp-28h]
  struct IStream *v10[4]; // [esp+18h] [ebp-14h] BYREF
  int v11; // [esp+28h] [ebp-4h]

  if ( (*((_DWORD *)this + 48) & 0x30000) == 0 )
    CPaneState<&_GUID const POLID_NoPreviewPane,&_GUID const EP_DetailsPane,0>::_RefreshCurrentVisible((int)this + 176);
  if ( (*((_DWORD *)this + 53) & 0x30000) == 0 )
    CPaneState<&_GUID const POLID_NoPreviewPane,&_GUID const EP_DetailsPane,0>::_RefreshCurrentVisible((int)this + 196);
  v10[0] = 0;
  v11 = 0;
  PersistStream = CElementWithSite::GetPersistStream((IUnknown **)this, (int)this + 196, 2u, 1u, v10);
  if ( PersistStream >= 0 )
  {
    PersistStream = _WriteFailOnWrongSize(v2, v6, v8);
    if ( PersistStream >= 0 )
      PersistStream = _WriteFailOnWrongSize(v4, v7, v9);
  }
  v11 = -1;
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v10);
  return PersistStream;
}
