/*
 * XREFs of ?GetTaskbarPinnableItem@TaskbarPinHelper@@YGJPAUIShellItem@@PAPAU2@@Z @ 0x698C48F7
 * Callers:
 *     ?_ShouldAddMenu@CPinnedList@@IAEJI@Z @ 0x698C3BBC (-_ShouldAddMenu@CPinnedList@@IAEJI@Z.c)
 *     ?v_IsAcceptableTarget@CTaskbandPin@@MAEHPBU_ITEMIDLIST_ABSOLUTE@@PAUIShellLinkW@@W4PINNABLEFLAG@@PAPAUIShellItem@@PAPAG43@Z @ 0x698C3F70 (-v_IsAcceptableTarget@CTaskbandPin@@MAEHPBU_ITEMIDLIST_ABSOLUTE@@PAUIShellLinkW@@W4PINNABLEFLAG@.c)
 *     ?v_IsAcceptableTarget@CPinnedList@@MAEHPBU_ITEMIDLIST_ABSOLUTE@@PAUIShellLinkW@@W4PINNABLEFLAG@@PAPAUIShellItem@@PAPAG43@Z @ 0x698C4ED0 (-v_IsAcceptableTarget@CPinnedList@@MAEHPBU_ITEMIDLIST_ABSOLUTE@@PAUIShellLinkW@@W4PINNABLEFLAG@@.c)
 *     GetPidlsFromTaskbarLayout @ 0x699072A6 (GetPidlsFromTaskbarLayout.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$GetUInt32@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QBEJU_tagpropertykey@@PAK@Z @ 0x698C4A99 (--$GetUInt32@U_tagpropertykey@@@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QBEJU_tagproper.c)
 *     ?GetAsShellItem@Impl@TaskbarPinHelper@@YGJAAVPropVariant@wil@@PAPAUIShellItem@@@Z @ 0x698C4C94 (-GetAsShellItem@Impl@TaskbarPinHelper@@YGJAAVPropVariant@wil@@PAPAUIShellItem@@@Z.c)
 *     ??1?$ComPtr@UIBindCtx@@@WRL@Microsoft@@QAE@XZ @ 0x6990C0EB (--1-$ComPtr@UIBindCtx@@@WRL@Microsoft@@QAE@XZ.c)
 *     ??$GetFailIfEmpty@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertykey@@PAUtagPROPVARIANT@@@Z @ 0x6990C15F (--$GetFailIfEmpty@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagprop.c)
 *     ?InitFromItem@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QAEJPAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PBU_tagpropertykey@@I@Z @ 0x699470DD (-InitFromItem@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QAEJPAUIUnknown@@W4GE_ea_699470DD.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??1PropVariant@wil@@QAE@XZ @ 0x69A0CD2E (--1PropVariant@wil@@QAE@XZ.c)
 */

int __usercall TaskbarPinHelper::GetTaskbarPinnableItem@<eax>(_DWORD *a1@<edx>, _DWORD *a2@<ecx>, int a3@<ebp>)
{
  int FailIf; // esi
  int AsShellItem; // eax
  PROPVARIANT *v5; // ecx
  _DWORD *v6; // eax
  int v7; // eax
  PROPVARIANT *v8; // ecx
  void *v9; // eax
  void *v11[5]; // [esp-48h] [ebp-78h] BYREF
  int v12; // [esp-34h] [ebp-64h]
  TaskbarPinHelper::Impl *v13; // [esp-30h] [ebp-60h]
  struct wil::PropVariant *v14; // [esp-2Ch] [ebp-5Ch]
  struct IShellItem **v15; // [esp-28h] [ebp-58h]
  _DWORD *v16; // [esp-20h] [ebp-50h]
  int v17; // [esp-1Ch] [ebp-4Ch] BYREF
  void *v18; // [esp-18h] [ebp-48h]
  _WORD v19[8]; // [esp-14h] [ebp-44h] BYREF
  _WORD v20[8]; // [esp-4h] [ebp-34h] BYREF
  _DWORD v21[8]; // [esp+Ch] [ebp-24h] BYREF
  int v22; // [esp+2Ch] [ebp-4h] BYREF
  _UNKNOWN *retaddr; // [esp+30h] [ebp+0h]

  v21[6] = a3;
  v21[7] = retaddr;
  v21[5] = -1;
  v21[4] = &loc_699B7725;
  v21[3] = NtCurrentTeb()->NtTib.ExceptionList;
  v21[2] = &v22;
  v18 = a1;
  v16 = a2;
  v12 = 3;
  v11[4] = `TaskbarPinHelper::GetTaskbarPinnableItem'::`2'::propKeys;
  v11[3] = 0;
  v11[2] = a2;
  *a1 = 0;
  v21[0] = 0;
  FailIf = wil::PropertyStoreHelperBase<IPropertyStore>::InitFromItem(v11[2], (int)v11[3], (int)v11[4], v12);
  if ( FailIf >= 0 )
  {
    qmemcpy(v11, PKEY_AppUserModel_HostEnvironment, sizeof(v11));
    if ( (int)wil::PropertyStoreHelperBase<IPropertyStore>::GetUInt32<_tagpropertykey>(
                (char)v11[0],
                v11[1],
                v11[2],
                v11[3],
                v11[4],
                &v17) >= 0
      && (v17 == 1 || v17 == 2) )
    {
      v20[0] = 0;
      qmemcpy(v11, PKEY_DelegateIDList, sizeof(v11));
      if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetFailIfEmpty<_tagpropertykey>(
                  (char)v11[0],
                  v11[1],
                  v11[2],
                  v11[3],
                  v11[4],
                  v20) < 0 )
      {
        v12 = (int)v18;
        v11[4] = &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe;
        v6 = (_DWORD *)*v16;
        v11[3] = v16;
        v7 = ((int (__thiscall *)(_DWORD, _DWORD *, GUID *, void *))*v6)(
               *v6,
               v16,
               &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
               v18);
        FailIf = v7;
        if ( v7 < 0 )
        {
          v12 = v7;
          v11[4] = "Shell\\inc\\TaskbarPinHelper.h";
          v11[3] = (void *)79;
          goto LABEL_8;
        }
      }
      else
      {
        AsShellItem = TaskbarPinHelper::Impl::GetAsShellItem(v13, v14, v15);
        FailIf = AsShellItem;
        if ( AsShellItem < 0 )
        {
          v12 = AsShellItem;
          v11[4] = "Shell\\inc\\TaskbarPinHelper.h";
          v11[3] = (void *)74;
LABEL_8:
          wil::details::in1diag3::Return_Hr(
            (wil::details::in1diag3 *)v11[4],
            (void *)v12,
            (unsigned int)v13,
            (const char *)v14,
            (int)v15);
          v5 = (PROPVARIANT *)v20;
LABEL_9:
          wil::PropVariant::~PropVariant(v5);
          goto LABEL_18;
        }
      }
      v8 = (PROPVARIANT *)v20;
    }
    else
    {
      v19[0] = 0;
      qmemcpy(v11, PKEY_AppUserModel_BestShortcut, sizeof(v11));
      FailIf = CPropertyStoreHelperBase<IPropertyStore>::GetFailIfEmpty<_tagpropertykey>(
                 (char)v11[0],
                 v11[1],
                 v11[2],
                 v11[3],
                 v11[4],
                 v19);
      v5 = (PROPVARIANT *)v19;
      if ( FailIf < 0 )
        goto LABEL_9;
      v9 = (void *)TaskbarPinHelper::Impl::GetAsShellItem(v13, v14, v15);
      FailIf = (int)v9;
      if ( (int)v9 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"Shell\\inc\\TaskbarPinHelper.h",
          v9,
          (unsigned int)v13,
          (const char *)v14,
          (int)v15);
        v5 = (PROPVARIANT *)v19;
        goto LABEL_9;
      }
      v8 = (PROPVARIANT *)v19;
    }
    wil::PropVariant::~PropVariant(v8);
    FailIf = 0;
  }
LABEL_18:
  Microsoft::WRL::ComPtr<IBindCtx>::~ComPtr<IBindCtx>(v21);
  return FailIf;
}
