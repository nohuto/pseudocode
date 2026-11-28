/*
 * XREFs of ?CreateInstance@CAppListExtensionItem@@SAJPEAUIExtensionListItem@@PEAUIShellItem@@PEAPEAUIAppListItem@@@Z @ 0x1801CD6D0
 * Callers:
 *     ?_MapExtensionToAppItem@@YAJPEAUIExtensionListItem@@PEAUIShellItem@@PEAPEAUIAppListItem@@@Z @ 0x1801CDC40 (-_MapExtensionToAppItem@@YAJPEAUIExtensionListItem@@PEAUIShellItem@@PEAPEAUIAppListItem@@@Z.c)
 * Callees:
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180017220 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$ComPtr@.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAppListItem@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18015B4E0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAppListItem@@@D.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAppListItem@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801CE2E0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAppListI.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18022AB6C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAppListExtensionItem::CreateInstance(
        struct IExtensionListItem *a1,
        struct IShellItem *a2,
        struct IAppListItem **a3)
{
  _DWORD *v3; // rdi
  _DWORD *v7; // rax
  __int64 *v8; // rsi
  _DWORD *v9; // rbx
  struct Microsoft::WRL::Details::ModuleBase *v10; // rcx
  signed int Interface; // ebx
  struct IShellItemVtbl *lpVtbl; // rbx
  __int64 *v13; // rax
  struct IExtensionListItem *v14; // rcx

  *a3 = 0LL;
  v3 = 0LL;
  v7 = operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = 0LL;
  v9 = v7;
  if ( v7 )
  {
    v10 = Microsoft::WRL::Details::ModuleBase::module_;
    v7[3] = 1;
    *(_QWORD *)v7 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAppListItem>::`vftable';
    if ( v10 )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v10 + 8LL))(v10);
    v3 = v9;
    *(_QWORD *)v9 = &CAppListExtensionItem::`vftable';
    *((_QWORD *)v9 + 2) = 0LL;
    *((_QWORD *)v9 + 3) = 0LL;
    *((_QWORD *)v9 + 4) = 0LL;
    *((_QWORD *)v9 + 5) = 0LL;
    v9[12] = 0;
    v8 = (__int64 *)v9;
  }
  Interface = v8 == 0LL ? 0x8007000E : 0;
  if ( v8 )
  {
    lpVtbl = a2->lpVtbl;
    v13 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IAsyncInfo>>(v8 + 3);
    Interface = ((__int64 (__fastcall *)(struct IShellItem *, GUID *, __int64 *))lpVtbl->QueryInterface)(
                  a2,
                  &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                  v13);
    if ( Interface >= 0 )
    {
      v14 = (struct IExtensionListItem *)*((_QWORD *)v3 + 2);
      if ( v14 != a1 )
      {
        if ( a1 )
        {
          (*(void (__fastcall **)(struct IExtensionListItem *))(*(_QWORD *)a1 + 8LL))(a1);
          v14 = (struct IExtensionListItem *)*((_QWORD *)v3 + 2);
        }
        *((_QWORD *)v3 + 2) = a1;
        if ( v14 )
          (*(void (__fastcall **)(struct IExtensionListItem *))(*(_QWORD *)v14 + 16LL))(v14);
      }
      Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAppListItem>::QueryInterface(
                    v3,
                    &GUID_b705ff87_550f_46e9_9b40_df628c8fb926,
                    a3);
    }
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAppListItem>::Release((volatile signed __int32 *)v8);
  }
  return (unsigned int)Interface;
}
