/*
 * XREFs of ?_EnumApps@SharingUI@@AEAAJPEAUIExtensionList@@I0PEAVElement@DirectUI@@PEAI@Z @ 0x1803933B8
 * Callers:
 *     ?_EnumApplications@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z @ 0x180393154 (-_EnumApplications@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x180019598 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x180068F40 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800B8540 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 *     ?FilterExtensionListForAllowedTargets@SharingUI@@AEAAJPEAUIExtensionList@@PEAPEAU2@@Z @ 0x1803910F0 (-FilterExtensionListForAllowedTargets@SharingUI@@AEAAJPEAUIExtensionList@@PEAPEAU2@@Z.c)
 *     ?_CreateConditionHelper@SharingUI@@AEAAJW4EXTENSIONLIST_PINNED_OPTION@@W4EXTENSIONLIST_HIDDEN_OPTION@@W4EXTENSIONLIST_USAGE_OPTION@@PEAPEAUICondition@@@Z @ 0x180392E3C (-_CreateConditionHelper@SharingUI@@AEAAJW4EXTENSIONLIST_PINNED_OPTION@@W4EXTENSIONLIST_HIDDEN_OP.c)
 *     ?_SyncAppSectionVisibility@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z @ 0x180394A78 (-_SyncAppSectionVisibility@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z.c)
 */

__int64 __fastcall SharingUI::_EnumApps(
        SharingUI *this,
        struct IExtensionList *a2,
        __int64 a3,
        struct IExtensionList *a4,
        struct DirectUI::Element *a5,
        unsigned int *a6)
{
  unsigned int v7; // edi
  __int64 v10; // r8
  int v11; // ebx
  struct IExtensionList *v12; // rbx
  __int64 v13; // rcx
  SharingUI *v14; // rcx
  _DWORD *Children; // rsi
  _QWORD *v16; // r8
  __int64 v18; // [rsp+40h] [rbp-39h] BYREF
  __int64 v19; // [rsp+48h] [rbp-31h] BYREF
  struct IExtensionList *v20; // [rsp+50h] [rbp-29h] BYREF
  void *v21; // [rsp+58h] [rbp-21h] BYREF
  DirectUI::Value *v22; // [rsp+60h] [rbp-19h] BYREF
  PROPERTYKEY v23; // [rsp+68h] [rbp-11h] BYREF
  int v24; // [rsp+7Ch] [rbp+3h]

  v7 = 0;
  v21 = 0LL;
  *a6 = 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
  v11 = SharingUI::_CreateConditionHelper(this, 2u, v10, 0, &v21);
  if ( v11 >= 0 )
  {
    v20 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
    v11 = SharingUI::FilterExtensionListForAllowedTargets(this, a2, &v20);
    if ( v11 >= 0 )
    {
      v19 = 0LL;
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v19);
      v11 = (**(__int64 (__fastcall ***)(struct IExtensionList *, GUID *, __int64 *))a4)(
              a4,
              &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
              &v19);
      if ( v11 >= 0 )
      {
        v12 = v20;
        v18 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
        v11 = (*(__int64 (__fastcall **)(struct IExtensionList *, void *, _QWORD, _QWORD, int, __int64, __int64 *))(*(_QWORD *)v12 + 24LL))(
                v12,
                v21,
                0LL,
                0LL,
                500,
                v19,
                &v18);
        if ( v11 >= 0 )
        {
          v13 = *((_QWORD *)this + 63);
          v23 = PKEY_ItemNameDisplay;
          v24 = 1;
          v11 = (*(__int64 (__fastcall **)(__int64, __int64, PROPERTYKEY *, __int64, int, struct DirectUI::Element *))(*(_QWORD *)v13 + 56LL))(
                  v13,
                  v18,
                  &v23,
                  1LL,
                  8,
                  a5);
          if ( v11 >= 0 )
          {
            v11 = SharingUI::_SyncAppSectionVisibility(v14, a5, a6);
            if ( *a6 )
            {
              v22 = 0LL;
              Children = (_DWORD *)DirectUI::Element::GetChildren(a5, &v22);
              if ( Children )
              {
                while ( v7 < (*Children & 0xFFFFFFFu) )
                {
                  v16 = Children + 2;
                  if ( (*Children & 0x10000000) != 0 )
                    v16 = (_QWORD *)*v16;
                  DirectUI::Element::SetID((DirectUI::Element *)v16[v7++], L"AToZAppListTile");
                }
              }
              CValuePtr::Release(&v22);
            }
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
      }
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v19);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
  return (unsigned int)v11;
}
