/*
 * XREFs of ?IsHttpUri@@YGHPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69A73537
 * Callers:
 *     _CreateLinkToPidl@20 @ 0x69A743C0 (_CreateLinkToPidl@20.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHCreateItemFromIDList@12 @ 0x6993BB40 (_SHCreateItemFromIDList@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __thiscall IsHttpUri(const ITEMIDLIST *this)
{
  int v1; // edi
  int v2; // ebx
  int v3; // esi
  unsigned int v5; // [esp+10h] [ebp-1Ch] BYREF
  void *ppv; // [esp+14h] [ebp-18h] BYREF
  void *v7[4]; // [esp+18h] [ebp-14h] BYREF
  int v8; // [esp+28h] [ebp-4h]

  v1 = 0;
  ppv = 0;
  v8 = 0;
  if ( SHCreateItemFromIDList(this, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) < 0 )
    goto LABEL_9;
  v7[0] = 0;
  v2 = 1;
  LOBYTE(v8) = 1;
  v3 = (*(int (__thiscall **)(_DWORD, void *, _DWORD, const GUID *, GUID *, void **))(*(_DWORD *)ppv + 12))(
         *(_DWORD *)(*(_DWORD *)ppv + 12),
         ppv,
         0,
         &BHID_SFObject,
         &_GUID_a39ee748_6a27_4817_a6f2_13914bef5890,
         v7);
  if ( v3 >= 0 )
  {
    v3 = (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v7[0] + 96))(
           *(_DWORD *)(*(_DWORD *)v7[0] + 96),
           v7[0],
           &v5);
    if ( v3 >= 0 && (v5 == 2 || v5 == 11) )
      v1 = 1;
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v7);
  if ( v3 < 0 || !v1 )
LABEL_9:
    v2 = 0;
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&ppv);
  return v2;
}
