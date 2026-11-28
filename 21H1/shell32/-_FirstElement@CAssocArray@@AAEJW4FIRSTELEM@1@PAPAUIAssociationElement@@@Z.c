/*
 * XREFs of ?_FirstElement@CAssocArray@@AAEJW4FIRSTELEM@1@PAPAUIAssociationElement@@@Z @ 0x69A0E71E
 * Callers:
 *     ?GetKey@CAssocArray@@UAGJKW4ASSOCKEY@@PBGPAPAUHKEY__@@@Z @ 0x69C1B740 (-GetKey@CAssocArray@@UAGJKW4ASSOCKEY@@PBGPAPAUHKEY__@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memcmp @ 0x699A847B (_memcmp.c)
 */

int __thiscall CAssocArray::_FirstElement(_DWORD **this, int a2, int *a3)
{
  int v3; // edi
  bool v4; // zf
  size_t v6; // [esp-4h] [ebp-2Ch]
  void *v7; // [esp+10h] [ebp-18h] BYREF
  _BYTE Buf1[16]; // [esp+14h] [ebp-14h] BYREF

  *a3 = 0;
  v3 = -2147023728;
  if ( (*(int (__thiscall **)(_DWORD, _DWORD *, void **))(*this[4] + 12))(*(_DWORD *)(*this[4] + 12), this[4], &v7) >= 0 )
  {
    while ( !(*(int (__thiscall **)(_DWORD, void *))(*(_DWORD *)v7 + 12))(*(_DWORD *)(*(_DWORD *)v7 + 12), v7) )
    {
      if ( (*(int (__thiscall **)(_DWORD, void *, GUID *, int *))(*(_DWORD *)v7 + 16))(
             *(_DWORD *)(*(_DWORD *)v7 + 16),
             v7,
             &_GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
             a3) >= 0 )
      {
        if ( !a2
          || ((int)IUnknown_GetClassID(*a3, Buf1) < 0
           || (LODWORD(v6) = 16, memcmp(Buf1, &CLSID_AssocFolderElement, v6))
           && (LODWORD(v6) = 16, memcmp(Buf1, &CLSID_AssocStarElement, v6))
            ? (v4 = a2 == 1)
            : (v4 = a2 == 2),
              v4) )
        {
          v3 = 0;
          break;
        }
        SafeRelease<IBrowserProgressSessionProvider>(a3);
      }
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
  }
  return v3;
}
