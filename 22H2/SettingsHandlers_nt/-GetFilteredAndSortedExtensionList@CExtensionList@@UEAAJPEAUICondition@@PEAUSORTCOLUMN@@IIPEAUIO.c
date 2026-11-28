/*
 * XREFs of ?GetFilteredAndSortedExtensionList@CExtensionList@@UEAAJPEAUICondition@@PEAUSORTCOLUMN@@IIPEAUIObjectArray@@PEAPEAUIExtensionList@@@Z @ 0x1801CA6D0
 * Callers:
 *     <none>
 * Callees:
 *     McGenEventWrite_EventWriteTransfer @ 0x1800AA5FC (McGenEventWrite_EventWriteTransfer.c)
 *     ?_InitializeWithFilterAndSortOptions@CExtensionList@@AEAAJAEAV?$CCoSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@PEAUICondition@@PEAUSORTCOLUMN@@IIPEAUIObjectArray@@@Z @ 0x1801CB6F0 (-_InitializeWithFilterAndSortOptions@CExtensionList@@AEAAJAEAV-$CCoSimpleArray@V-$ComPtr@UIExten.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIExtensionList@@UIExtensionListInternal@@UIObjectArray@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801CD690 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIExtensionList@@.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIExtensionList@@UIExtensionListInternal@@UIObjectArray@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801CD740 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIExtensio.c)
 *     ??$Make@VCExtensionList@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCExtensionList@@@12@XZ @ 0x1801CDB28 (--$Make@VCExtensionList@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCExtensionList@@@12@XZ.c)
 *     __security_check_cookie @ 0x180225C00 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CExtensionList::GetFilteredAndSortedExtensionList(
        RTL_SRWLOCK *this,
        struct ICondition *a2,
        struct SORTCOLUMN *a3,
        int a4,
        unsigned int a5,
        struct IObjectArray *a6,
        struct IExtensionList **a7)
{
  int v8; // r13d
  int v9; // r12d
  __int64 v11; // r8
  __int64 v12; // rbx
  signed int Interface; // edi
  __int64 v14; // rcx
  int v16[2]; // [rsp+40h] [rbp-68h] BYREF
  HSTRING v17[2]; // [rsp+50h] [rbp-58h] BYREF

  v8 = (int)a3;
  v9 = (int)a2;
  v17[0] = (HSTRING)a6;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      MICROSOFT_TWINUI_PUBLISHER_Context,
      &AppList_GetFilteredAndSortedExtensionList_Start,
      (__int64)a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v16);
  *a7 = 0LL;
  Microsoft::WRL::Details::Make<CExtensionList,>(v16);
  v12 = *(_QWORD *)v16;
  Interface = *(_QWORD *)v16 == 0LL ? 0x8007000E : 0;
  if ( *(_QWORD *)v16 )
  {
    AcquireSRWLockExclusive(this + 15);
    Interface = CExtensionList::_InitializeWithFilterAndSortOptions(v12, (int)this + 32, v9, v8, a4, a5, v17[0]);
    if ( this != (RTL_SRWLOCK *)-120LL )
      ReleaseSRWLockExclusive(this + 15);
    if ( Interface >= 0 )
    {
      v14 = *(_QWORD *)(v12 + 64);
      if ( v14 )
      {
        *(_QWORD *)(v12 + 64) = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
      }
      Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IExtensionList,IExtensionListInternal,IObjectArray>::QueryInterface(
                    this,
                    &GUID_582cf6d4_faf0_48a9_9bce_56211d58880a,
                    v12 + 64);
      if ( Interface >= 0 )
        Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IExtensionList,IExtensionListInternal,IObjectArray>::QueryInterface(
                      v12,
                      &GUID_d4a2dedc_093c_4f38_8499_10818ff121e2,
                      a7);
    }
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      MICROSOFT_TWINUI_PUBLISHER_Context,
      &AppList_GetFilteredAndSortedExtensionList_Stop,
      v11,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v17);
  if ( v12 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IExtensionList,IExtensionListInternal,IObjectArray>::Release(v12);
  return (unsigned int)Interface;
}
