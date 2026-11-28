/*
 * XREFs of _AssocCreateForFile@16 @ 0x69AC2C82
 * Callers:
 *     ?GetThumbnailCutoffFromType@@YGIPBG@Z @ 0x69C2CC11 (-GetThumbnailCutoffFromType@@YGIPBG@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _AssocCreateListForFile@20 @ 0x69AC2D34 (_AssocCreateListForFile@20.c)
 *     _CQueryAssociations_CreateInstance@12 @ 0x69C1C061 (_CQueryAssociations_CreateInstance@12.c)
 */

int __thiscall AssocCreateForFile(unsigned __int16 *this, int a2, _DWORD *a3)
{
  int v4; // ecx
  int ListForFile; // esi
  unsigned int v7; // [esp+Ch] [ebp-Ch] BYREF
  void *ppv; // [esp+10h] [ebp-8h] BYREF

  v7 = 0;
  *a3 = 0;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v7);
  ListForFile = AssocCreateListForFile(this, 0, v4, (int)&v7);
  if ( ListForFile >= 0 )
  {
    ppv = 0;
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&ppv);
    ListForFile = CQueryAssociations_CreateInstance(&ppv);
    if ( ListForFile >= 0 )
    {
      ListForFile = (*(int (__thiscall **)(_DWORD, void *, unsigned int))(*(_DWORD *)ppv + 12))(
                      *(_DWORD *)(*(_DWORD *)ppv + 12),
                      ppv,
                      v7);
      if ( ListForFile >= 0 )
        ListForFile = (**(int (__thiscall ***)(_DWORD, void *, GUID *, _DWORD *))ppv)(
                        **(_DWORD **)ppv,
                        ppv,
                        &_GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57,
                        a3);
    }
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&ppv);
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v7);
  return ListForFile;
}
