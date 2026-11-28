/*
 * XREFs of ?SetAssociationOverride@CExecuteItem@@QAEJKPBG@Z @ 0x69D0258C
 * Callers:
 *     ?Execute@CExecuteVerbOnProperty@@UAGJXZ @ 0x69BDB0D0 (-Execute@CExecuteVerbOnProperty@@UAGJXZ.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 */

HRESULT __thiscall CExecuteItem::SetAssociationOverride(
        CExecuteItem *this,
        unsigned int a2,
        const unsigned __int16 *a3)
{
  HRESULT v4; // edi
  _DWORD **v5; // esi
  int *v6; // ebx
  void *ppv; // [esp+10h] [ebp-4h] BYREF

  ppv = 0;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&ppv);
  v4 = AssocCreate(CLSID_QueryAssociations, &_GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57, &ppv);
  if ( v4 >= 0 )
  {
    v4 = (*(int (__thiscall **)(_DWORD, void *, _DWORD, const unsigned __int16 *, _DWORD, _DWORD))(*(_DWORD *)ppv + 12))(
           *(_DWORD *)(*(_DWORD *)ppv + 12),
           ppv,
           0,
           a3,
           0,
           0);
    if ( v4 >= 0 )
    {
      v5 = (_DWORD **)ppv;
      v6 = (int *)((char *)this + 136);
      SafeRelease<IBrowserProgressSessionProvider>(v6);
      if ( v5 )
        ((void (__thiscall *)(_DWORD, _DWORD **, GUID *, int *))**v5)(
          **v5,
          v5,
          &_GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57,
          v6);
    }
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&ppv);
  return v4;
}
