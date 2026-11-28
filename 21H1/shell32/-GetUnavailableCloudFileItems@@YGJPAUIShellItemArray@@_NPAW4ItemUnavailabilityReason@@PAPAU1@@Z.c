/*
 * XREFs of ?GetUnavailableCloudFileItems@@YGJPAUIShellItemArray@@_NPAW4ItemUnavailabilityReason@@PAPAU1@@Z @ 0x6991083B
 * Callers:
 *     ?AreAllItemsAvailable@@YGJ_NPAUHWND__@@PAUIShellItemArray@@@Z @ 0x6990CD6B (-AreAllItemsAvailable@@YGJ_NPAUHWND__@@PAUIShellItemArray@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?IShellItem_ArePlaceholderFlagsSet@@YG_NPAUIShellItem@@W4PLACEHOLDER_STATES@@@Z @ 0x6990B59D (-IShellItem_ArePlaceholderFlagsSet@@YG_NPAUIShellItem@@W4PLACEHOLDER_STATES@@@Z.c)
 *     ?IShellItem_IsFolder@@YGHPAUIShellItem@@@Z @ 0x6990BF35 (-IShellItem_IsFolder@@YGHPAUIShellItem@@@Z.c)
 *     ?IShellItem_IsPartialCloudFilePlaceholder@@YG_NPAUIShellItem@@@Z @ 0x6990BFB4 (-IShellItem_IsPartialCloudFilePlaceholder@@YG_NPAUIShellItem@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?IShellItem_IsProviderConnected@@YG_NPAUIShellItem@@@Z @ 0x69A99862 (-IShellItem_IsProviderConnected@@YG_NPAUIShellItem@@@Z.c)
 *     ?IShellItem_IsCloudItemPinned@@YG_NPAUIShellItem@@@Z @ 0x69B33905 (-IShellItem_IsCloudItemPinned@@YG_NPAUIShellItem@@@Z.c)
 *     ?IsNetworkStateConnected@@YG_NXZ @ 0x69B33C72 (-IsNetworkStateConnected@@YG_NXZ.c)
 */

void *__userpurge GetUnavailableCloudFileItems@<eax>(
        int a1@<ecx>,
        struct IShellItemArray *a2,
        _DWORD *a3,
        enum ItemUnavailabilityReason *a4,
        struct IShellItemArray **a5)
{
  int v5; // edx
  int v6; // ebx
  void *v7; // esi
  int v8; // edi
  unsigned int v9; // eax
  int (__thiscall *v10)(_DWORD, int, unsigned int, unsigned int *); // esi
  int v11; // esi
  int v13; // edi
  struct IShellItem *v14; // [esp+0h] [ebp-44h]
  const char *v15; // [esp+4h] [ebp-40h]
  int v16; // [esp+8h] [ebp-3Ch]
  int v17; // [esp+18h] [ebp-2Ch]
  unsigned int v18; // [esp+1Ch] [ebp-28h]
  int v20; // [esp+24h] [ebp-20h]
  unsigned int v21; // [esp+28h] [ebp-1Ch] BYREF
  LPVOID ppv; // [esp+2Ch] [ebp-18h] BYREF
  unsigned int v23[4]; // [esp+30h] [ebp-14h] BYREF
  int v24; // [esp+40h] [ebp-4h]

  v5 = a1;
  a2->lpVtbl = 0;
  if ( a3 )
    *a3 = 0;
  v6 = 0;
  ppv = 0;
  v24 = 0;
  if ( a3 )
  {
    Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&ppv);
    v7 = (void *)CoCreateInstance(
                   &_GUID_cdc82860_468d_4d4e_b7e7_c298ff23ab2c,
                   0,
                   1u,
                   &_GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
                   &ppv);
    if ( (int)v7 < 0 )
      goto LABEL_19;
    v5 = a1;
  }
  v8 = 0;
  v20 = 0;
  v17 = 0;
  v7 = (void *)(*(int (__thiscall **)(_DWORD, int, unsigned int *))(*(_DWORD *)v5 + 28))(
                 *(_DWORD *)(*(_DWORD *)v5 + 28),
                 v5,
                 &v21);
  if ( (int)v7 < 0 )
  {
LABEL_19:
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\cfutil.h",
      v7,
      (unsigned int)v14,
      v15,
      v16);
    goto LABEL_18;
  }
  v9 = v21;
  if ( v21 >= 0x3E8 )
  {
    v9 = 1000;
    v21 = 1000;
  }
  v18 = 0;
  if ( !v9 )
    goto LABEL_17;
  do
  {
    v23[0] = 0;
    LOBYTE(v24) = 1;
    v10 = *(int (__thiscall **)(_DWORD, int, unsigned int, unsigned int *))(*(_DWORD *)a1 + 32);
    Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)v23);
    v7 = (void *)v10(v10, a1, v18, v23);
    if ( (int)v7 < 0 )
    {
LABEL_41:
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\cfutil.h",
        v7,
        (unsigned int)v14,
        v15,
        v16);
      Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)v23);
      goto LABEL_18;
    }
    if ( !IShellItem_ArePlaceholderFlagsSet(v23[0], 8) )
      goto LABEL_12;
    if ( IShellItem_IsPartialCloudFilePlaceholder() )
    {
      v13 = v6 | (IShellItem_IsFolder((void *)v23[0]) ? 64 : 2);
      if ( IShellItem_IsCloudItemPinned(v14) )
      {
        v6 = v13 | 8;
      }
      else if ( ppv )
      {
        v7 = (void *)(*(int (__thiscall **)(_DWORD, LPVOID, unsigned int))(*(_DWORD *)ppv + 20))(
                       *(_DWORD *)(*(_DWORD *)ppv + 20),
                       ppv,
                       v23[0]);
        v6 = v13;
        if ( (int)v7 < 0 )
          goto LABEL_41;
      }
      else
      {
        v6 = v13;
      }
      if ( (v6 & 0x20) == 0 && !IShellItem_IsProviderConnected(v14) )
        v6 |= 0x20u;
      v8 = ++v17;
LABEL_12:
      v11 = v20;
      goto LABEL_13;
    }
    v11 = ++v20;
LABEL_13:
    LOBYTE(v24) = 0;
    Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)v23);
    ++v18;
  }
  while ( v18 < v21 );
  if ( v8 > 1 )
    v6 |= 1u;
  if ( v8 > 0 )
  {
    if ( v11 > 0 )
      v6 |= 4u;
    if ( (v6 & 0x20) == 0 && !IsNetworkStateConnected() )
      v6 |= 0x10u;
    if ( (v6 & 0x30) != 0 )
    {
      a2->lpVtbl = (struct IShellItemArrayVtbl *)v6;
      if ( a3 )
      {
        v7 = (void *)(**(int (__thiscall ***)(_DWORD, LPVOID, GUID *, _DWORD *))ppv)(
                       **(_DWORD **)ppv,
                       ppv,
                       &_GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                       a3);
        if ( (int)v7 < 0 )
          goto LABEL_19;
      }
    }
  }
LABEL_17:
  v7 = 0;
LABEL_18:
  Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&ppv);
  return v7;
}
