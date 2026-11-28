/*
 * XREFs of ?_EnsureComputerInfo@CHomeGroupMachineImage@@AAEJXZ @ 0x69C634B4
 * Callers:
 *     ?Extract@CHomeGroupMachineImage@@UAGJPBGIPAPAUHICON__@@1I@Z @ 0x69C62070 (-Extract@CHomeGroupMachineImage@@UAGJPBGIPAPAUHICON__@@1I@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ @ 0x698F9A73 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$GetString@PBG@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QBEJPBGPAPAG@Z @ 0x69B88DE9 (--$GetString@PBG@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QBEJPBGPAPAG@Z.c)
 *     ?GetNamedPropertyStoreForComputer@@YGJPBGPAPAUINamedPropertyStore@@@Z @ 0x69B8AD72 (-GetNamedPropertyStoreForComputer@@YGJPBGPAPAUINamedPropertyStore@@@Z.c)
 */

HRESULT __thiscall CHomeGroupMachineImage::_EnsureComputerInfo(CHomeGroupMachineImage *this)
{
  unsigned __int16 **v2; // esi
  HRESULT NamedPropertyStoreForComputer; // ebx
  int v4; // ecx
  void *v7[4]; // [esp+14h] [ebp-14h] BYREF
  int v8; // [esp+24h] [ebp-4h]

  v2 = (unsigned __int16 **)((char *)this + 32);
  NamedPropertyStoreForComputer = 0;
  if ( !*((_DWORD *)this + 8) )
  {
    v7[0] = 0;
    v8 = 0;
    CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(v7);
    NamedPropertyStoreForComputer = GetNamedPropertyStoreForComputer(*((const WCHAR **)this + 7), v7);
    if ( NamedPropertyStoreForComputer >= 0 )
    {
      NamedPropertyStoreForComputer = CPropertyStoreHelperBase<INamedPropertyStore>::GetString<unsigned short const *>(
                                        v7,
                                        (unsigned int)L"Type",
                                        v2);
      if ( NamedPropertyStoreForComputer >= 0 )
      {
        PropVariantClear((PROPVARIANT *)((char *)this + 40));
        (*(void (__thiscall **)(_DWORD, void *, const wchar_t *, char *))(*(_DWORD *)v7[0] + 12))(
          *(_DWORD *)(*(_DWORD *)v7[0] + 12),
          v7[0],
          L"SmallIcon",
          (char *)this + 40);
        PropVariantClear((PROPVARIANT *)((char *)this + 56));
        (*(void (__thiscall **)(_DWORD, void *, const wchar_t *, char *))(*(_DWORD *)v7[0] + 12))(
          *(_DWORD *)(*(_DWORD *)v7[0] + 12),
          v7[0],
          L"LargeIcon",
          (char *)this + 56);
      }
      else
      {
        NamedPropertyStoreForComputer = _AllocStringWorker<CTCoAllocPolicy>(L"Computer", 8u, v4, (char **)v2);
      }
    }
    v8 = 1;
    CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(v7);
  }
  return NamedPropertyStoreForComputer;
}
