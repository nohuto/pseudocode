/*
 * XREFs of ?GetSQMIDForTopViewFromSite@@YGIPAUIUnknown@@@Z @ 0x69C0D875
 * Callers:
 *     ?StackByProperty@CDefView@@UAGJABU_tagpropertykey@@@Z @ 0x69A45D20 (-StackByProperty@CDefView@@UAGJABU_tagpropertykey@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHGetItemFromObject@12 @ 0x69947320 (_SHGetItemFromObject@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetSQMIDForTopView@SQM@@YGIABUTOPVIEWKEY@@@Z @ 0x69CB8CCC (-GetSQMIDForTopView@SQM@@YGIABUTOPVIEWKEY@@@Z.c)
 */

unsigned int __thiscall GetSQMIDForTopViewFromSite(IUnknown *this)
{
  unsigned int SQMIDForTopView; // edi
  SQM *v3; // [esp+0h] [ebp-38h]
  const struct TOPVIEWKEY *v4; // [esp+4h] [ebp-34h]
  void *ppvOut; // [esp+8h] [ebp-30h] BYREF
  void *ppv; // [esp+Ch] [ebp-2Ch] BYREF
  void *v7; // [esp+10h] [ebp-28h] BYREF
  unsigned int v8[8]; // [esp+14h] [ebp-24h] BYREF

  SQMIDForTopView = -1;
  if ( IUnknown_QueryService(this, &IID_IFolderView, &_GUID_cde725b0_ccc9_4519_917e_325d72fab4ce, &ppvOut) >= 0 )
  {
    if ( SHGetItemFromObject((IUnknown *)ppvOut, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
    {
      if ( (*(int (__thiscall **)(_DWORD, void *, _DWORD, const GUID *, GUID *, void **))(*(_DWORD *)ppv + 12))(
             *(_DWORD *)(*(_DWORD *)ppv + 12),
             ppv,
             0,
             &BHID_SFViewObject,
             &_GUID_8279feb8_5ca4_45c4_be27_770dcdea1deb,
             &v7) >= 0 )
      {
        if ( (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v7 + 12))(
               *(_DWORD *)(*(_DWORD *)v7 + 12),
               v7,
               v8) >= 0 )
          SQMIDForTopView = SQM::GetSQMIDForTopView(v3, v4);
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 8))(*(_DWORD *)(*(_DWORD *)ppvOut + 8), ppvOut);
  }
  return SQMIDForTopView;
}
