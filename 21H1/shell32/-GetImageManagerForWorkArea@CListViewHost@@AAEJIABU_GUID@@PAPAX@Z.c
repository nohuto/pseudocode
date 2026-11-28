/*
 * XREFs of ?GetImageManagerForWorkArea@CListViewHost@@AAEJIABU_GUID@@PAPAX@Z @ 0x6994DEF7
 * Callers:
 *     ?GetImageManagerForPosition@CListViewHost@@AAEJABUtagPOINT@@ABU_GUID@@PAPAX@Z @ 0x6994DC84 (-GetImageManagerForPosition@CListViewHost@@AAEJABUtagPOINT@@ABU_GUID@@PAPAX@Z.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_098a2b7eb4a2d26d09e6fd8af924f6c2___ @ 0x699999C8 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_098a2b7eb4a2d26d09e6fd8af924f6c2__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_20891b30c2fb233c731c28cc906c36ca___ @ 0x69999B2E (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_20891b30c2fb233c731c28cc906c36ca__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_530a2d822263a9e3340c6eb33d7d4c06___ @ 0x69999C9D (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_530a2d822263a9e3340c6eb33d7d4c06__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_88719649b3e32fc00273eaa5b9853694___ @ 0x69999DDC (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_88719649b3e32fc00273eaa5b9853694__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_a52f02bb5b8bd36bd4a312a6e24c2e97___ @ 0x69999F42 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_a52f02bb5b8bd36bd4a312a6e24c2e97__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_ccf5a43912077f5d849da1c38a63895d___ @ 0x6999A0B5 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_ccf5a43912077f5d849da1c38a63895d__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_e5f703d179838a2a0fada36fd7bf7978___ @ 0x6999A1FC (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_e5f703d179838a2a0fada36fd7bf7978__.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __thiscall CListViewHost::GetImageManagerForWorkArea(
        CListViewHost *this,
        unsigned int a2,
        const struct _GUID *a3,
        void **a4)
{
  int (__thiscall ***v4)(_DWORD, _DWORD, GUID *, void **); // edi
  int (__thiscall *v5)(_DWORD, _DWORD, GUID *, void **); // esi
  void *v6; // esi
  unsigned int v8; // [esp+0h] [ebp-2Ch]
  const char *v9; // [esp+4h] [ebp-28h]
  int v10; // [esp+8h] [ebp-24h]
  void *v11[5]; // [esp+18h] [ebp-14h] BYREF

  *a4 = 0;
  v4 = (int (__thiscall ***)(_DWORD, _DWORD, GUID *, void **))*((_DWORD *)this + 132);
  if ( !v4 )
    return -2147024875;
  v11[0] = 0;
  v11[4] = 0;
  v5 = **v4;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v11);
  v6 = (void *)v5(v5, v4, &_GUID_41989001_ff20_4206_bd96_efd25ec2ad59, v11);
  if ( (int)v6 < 0
    || (v6 = (void *)(*(int (__thiscall **)(_DWORD, void *, unsigned int, const struct _GUID *, void **))(*(_DWORD *)v11[0] + 16))(
                       *(_DWORD *)(*(_DWORD *)v11[0] + 16),
                       v11[0],
                       a2,
                       a3,
                       a4),
        (int)v6 < 0) )
  {
    wil::details::in1diag3::Return_Hr((wil::details::in1diag3 *)"shell\\shell32\\listviewhost.cpp", v6, v8, v9, v10);
  }
  else
  {
    v6 = 0;
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v11);
  return (int)v6;
}
