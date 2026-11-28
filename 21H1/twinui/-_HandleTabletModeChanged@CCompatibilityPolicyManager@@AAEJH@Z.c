/*
 * XREFs of ?_HandleTabletModeChanged@CCompatibilityPolicyManager@@AAEJH@Z @ 0x101233B2
 * Callers:
 *     ?ImmersiveTMCWNFCallback@CCompatibilityPolicyManager@@SGJU_WNF_STATE_NAME@@KPAU_WNF_TYPE_ID@@PAXPBXK@Z @ 0x10123390 (-ImmersiveTMCWNFCallback@CCompatibilityPolicyManager@@SGJU_WNF_STATE_NAME@@KPAU_WNF_TYPE_ID@@PAX.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IAEKXZ @ 0x100A4130 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_UpdatePolicyForView@CCompatibilityPolicyManager@@AAEJPAUIApplicationView@@@Z @ 0x100B1CC6 (-_UpdatePolicyForView@CCompatibilityPolicyManager@@AAEJPAUIApplicationView@@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void *__userpurge CCompatibilityPolicyManager::_HandleTabletModeChanged@<eax>(
        CCompatibilityPolicyManager *this@<ecx>,
        const char *a2@<ebx>,
        unsigned int a3@<edi>,
        int a4)
{
  int v4; // esi
  void *updated; // esi
  int v6; // ebx
  int v8; // edx
  CEnumerableObjectCollection *v9; // edi
  int v10; // edx
  unsigned int v13; // [esp+0h] [ebp-14h]
  unsigned int v15; // [esp+8h] [ebp-Ch] BYREF
  CEnumerableObjectCollection *v16; // [esp+Ch] [ebp-8h] BYREF
  struct IApplicationView *v17; // [esp+10h] [ebp-4h] BYREF
  int retaddr; // [esp+18h] [ebp+4h]

  v4 = *((_DWORD *)this + 22);
  v16 = 0;
  *((_DWORD *)this + 35) = a4 != 0;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v16);
  updated = (void *)(*(int (__thiscall **)(_DWORD, int, CEnumerableObjectCollection **))(*(_DWORD *)v4 + 12))(
                      *(_DWORD *)(*(_DWORD *)v4 + 12),
                      v4,
                      &v16);
  if ( (int)updated < 0 )
  {
    v8 = 218;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      v8,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\compatpolicy\\lib\\compatpolicy.cpp",
      updated,
      v13,
      (const char *)this,
      v15);
    goto LABEL_5;
  }
  updated = (void *)(*(int (__thiscall **)(_DWORD, CEnumerableObjectCollection *, unsigned int *))(*(_DWORD *)v16 + 12))(
                      *(_DWORD *)(*(_DWORD *)v16 + 12),
                      v16,
                      &v15);
  if ( (int)updated < 0 )
  {
    v8 = 221;
    goto LABEL_8;
  }
  v6 = 0;
  if ( v15 )
  {
    while ( 1 )
    {
      v17 = 0;
      v9 = v16;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v17);
      updated = (void *)(*(int (__thiscall **)(_DWORD, CEnumerableObjectCollection *, int, GUID *, struct IApplicationView **))(*(_DWORD *)v9 + 16))(
                          *(_DWORD *)(*(_DWORD *)v9 + 16),
                          v9,
                          v6,
                          &_GUID_372e1d3b_38d3_42e4_a15b_8ab2b178f513,
                          &v17);
      if ( (int)updated < 0 )
        break;
      updated = CCompatibilityPolicyManager::_UpdatePolicyForView(this, v17);
      if ( (int)updated < 0 )
      {
        v10 = 228;
        goto LABEL_15;
      }
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v17);
      if ( ++v6 >= v15 )
        goto LABEL_4;
    }
    v10 = 227;
LABEL_15:
    wil::details::in1diag3::Return_Hr(
      v10,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\compatpolicy\\lib\\compatpolicy.cpp",
      updated,
      a3,
      a2,
      v13);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v17);
  }
  else
  {
LABEL_4:
    updated = 0;
  }
LABEL_5:
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v16);
  return updated;
}
