/*
 * XREFs of ?_TryRealizeItemsGroup@CObservableItem@@AEAAJXZ @ 0x180406D74
 * Callers:
 *     ?SetItem@CObservableItem@@UEAAJPEAUIItem@@@Z @ 0x180403180 (-SetItem@CObservableItem@@UEAAJPEAUIItem@@@Z.c)
 *     ?_TryGetItemsGroupProperty@CObservableItem@@AEAAJPEAPEAUIInspectable@@@Z @ 0x1804069C4 (-_TryGetItemsGroupProperty@CObservableItem@@AEAAJPEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800204EC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCObservableItemCollection@@UIObjectWithItemCollection@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIObjectWithItemCollection@@@Z @ 0x1803FB4B8 (--$MakeAndInitialize@VCObservableItemCollection@@UIObjectWithItemCollection@@$$V@Details@WRL@Mic.c)
 *     ?_ConfigureGroupCollectionImageManager@CObservableItem@@AEAAJPEAUIItemCollection@@@Z @ 0x18040383C (-_ConfigureGroupCollectionImageManager@CObservableItem@@AEAAJPEAUIItemCollection@@@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CObservableItem::_TryRealizeItemsGroup(CObservableItem *this)
{
  __int64 v2; // rdi
  __int64 (__fastcall *v3)(__int64, void *, GUID *, __int64 *); // rbx
  int v4; // ebx
  __int64 v5; // rcx
  __int64 (__fastcall ***v6)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v7)(_QWORD, GUID *, __int64 *); // rdi
  int v8; // eax
  __int64 (__fastcall ***v9)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v10)(_QWORD, GUID *, __int64 *); // rdi
  __int64 v11; // rax
  __int64 (__fastcall ***v12)(_QWORD, _QWORD, _QWORD); // rdi
  struct IItemCollection *v13; // rcx
  __int64 (__fastcall ***v15)(_QWORD, GUID *, __int64 *); // [rsp+50h] [rbp-30h] BYREF
  __int64 v16; // [rsp+58h] [rbp-28h] BYREF
  struct IItemCollection *v17; // [rsp+60h] [rbp-20h] BYREF
  __int64 v18; // [rsp+68h] [rbp-18h] BYREF
  __int64 v19; // [rsp+70h] [rbp-10h] BYREF

  v19 = 0LL;
  v2 = *((_QWORD *)this + 19);
  v3 = *(__int64 (__fastcall **)(__int64, void *, GUID *, __int64 *))(*(_QWORD *)v2 + 72LL);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v19);
  v4 = v3(v2, &unk_180662458, &GUID_56028b02_396d_4bf4_ad8d_03494890aee0, &v19);
  if ( v4 < 0 )
    goto LABEL_29;
  v17 = 0LL;
  v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, _QWORD, const PROPERTYKEY *, GUID *, struct IItemCollection **))(*(_QWORD *)v19 + 24LL))(
         v19,
         0LL,
         0LL,
         0LL,
         0LL,
         &PKEY_Null,
         &GUID_39651294_8f5c_452a_9dcb_75ea630399e4,
         &v17);
  if ( v4 >= 0 )
  {
    v4 = CObservableItem::_ConfigureGroupCollectionImageManager(this, v17);
    if ( v4 >= 0 )
    {
      v5 = *((_QWORD *)this + 20);
      if ( v5 )
      {
        v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, struct IItemCollection *))(*(_QWORD *)v5 + 24LL))(v5, 0LL, v17);
        goto LABEL_27;
      }
      v15 = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v15);
      v4 = Microsoft::WRL::Details::MakeAndInitialize<CObservableItemCollection,IObjectWithItemCollection,>(&v15);
      if ( v4 < 0 )
        goto LABEL_26;
      v4 = (*v15)[3](v15, 0LL, (__int64 *)v17);
      if ( v4 < 0 )
        goto LABEL_26;
      v16 = 0LL;
      v6 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v15;
      v7 = **v15;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v16);
      v4 = v7(v6, &GUID_0fb0a64f_6895_424a_bc33_a555cff7ffe3, &v16);
      if ( v4 < 0 )
      {
LABEL_21:
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v16);
        if ( v4 >= 0 )
        {
          v11 = *((_QWORD *)this + 20);
          v12 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v15;
          if ( (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))v11 != v15 )
          {
            if ( v15 )
            {
              ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v15)[1])(v15);
              v11 = *((_QWORD *)this + 20);
            }
            v18 = v11;
            *((_QWORD *)this + 20) = v12;
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v18);
          }
        }
LABEL_26:
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v15);
        goto LABEL_27;
      }
      if ( *((_QWORD *)this + 22) )
      {
        v8 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v16 + 56LL))(v16);
      }
      else
      {
        if ( *((_QWORD *)this + 23) )
          v4 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v16 + 48LL))(v16, 0LL);
        if ( v4 < 0 )
          goto LABEL_21;
        if ( !*((_QWORD *)this + 24) )
          goto LABEL_17;
        v8 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v16 + 48LL))(v16, 1LL);
      }
      v4 = v8;
LABEL_17:
      if ( v4 >= 0 )
      {
        v18 = 0LL;
        v9 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v15;
        v10 = **v15;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v18);
        v4 = v10(v9, &GUID_9715007e_ea54_470a_aa65_c31cadde5c75, &v18);
        if ( v4 >= 0 )
          v4 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v18 + 48LL))(v18, *((_QWORD *)this + 25));
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v18);
      }
      goto LABEL_21;
    }
  }
LABEL_27:
  v13 = v17;
  if ( v17 )
  {
    v17 = 0LL;
    (*(void (__fastcall **)(struct IItemCollection *))(*(_QWORD *)v13 + 16LL))(v13);
  }
LABEL_29:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v19);
  return (unsigned int)v4;
}
