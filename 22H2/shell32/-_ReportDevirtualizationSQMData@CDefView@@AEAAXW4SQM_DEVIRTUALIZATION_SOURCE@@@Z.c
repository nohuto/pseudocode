/*
 * XREFs of ?_ReportDevirtualizationSQMData@CDefView@@AEAAXW4SQM_DEVIRTUALIZATION_SOURCE@@@Z @ 0x180220F0C
 * Callers:
 *     ?OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z @ 0x18020EB30 (-OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z.c)
 *     ?_InvokeContextMenu@CDefView@@AEAAJPEAUIContextMenu@@PEAU_CMINVOKECOMMANDINFOEX@@@Z @ 0x18021D9C0 (-_InvokeContextMenu@CDefView@@AEAAJPEAUIContextMenu@@PEAU_CMINVOKECOMMANDINFOEX@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800038A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801151AC (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z @ 0x18020BFD0 (-IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CDefView::_ReportDevirtualizationSQMData(__int64 a1, int a2)
{
  unsigned int v4; // ebx
  int v5; // edi
  int v6; // esi
  struct IShellItemArray *v7; // rcx
  struct IShellItemArray *v8; // rcx
  unsigned int v9; // [rsp+20h] [rbp-60h] BYREF
  int v10; // [rsp+24h] [rbp-5Ch] BYREF
  __int64 v11; // [rsp+28h] [rbp-58h] BYREF
  _DWORD v12[16]; // [rsp+30h] [rbp-50h] BYREF

  v4 = -1;
  v9 = -1;
  v5 = 0;
  v6 = 0;
  v7 = *(struct IShellItemArray **)(a1 + 1056);
  if ( v7 )
  {
    IShellItemArray_GetEstimatedCount(v7, &v9);
    v11 = 0LL;
    if ( (***(int (__fastcall ****)(_QWORD, GUID *, __int64 *))(a1 + 1056))(
           *(_QWORD *)(a1 + 1056),
           &GUID_0a4fa434_9f9b_4243_80ec_6128f82ff875,
           &v11) >= 0
      && (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v11 + 24LL))(v11, &v10) >= 0 )
    {
      v6 = v10;
      v5 = 1;
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v11);
    v4 = v9;
  }
  v8 = *(struct IShellItemArray **)(a1 + 1048);
  if ( v8 )
  {
    if ( v4 == -1 )
    {
      IShellItemArray_GetEstimatedCount(v8, &v9);
      v8 = *(struct IShellItemArray **)(a1 + 1048);
    }
    v11 = 0LL;
    if ( ((__int64 (__fastcall *)(struct IShellItemArray *, GUID *, __int64 *))v8->lpVtbl->QueryInterface)(
           v8,
           &GUID_0a4fa434_9f9b_4243_80ec_6128f82ff875,
           &v11) >= 0
      && (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v11 + 24LL))(v11, &v10) >= 0 )
    {
      v6 += v10;
      v5 |= 2u;
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v11);
    v4 = v9;
  }
  if ( v5 )
  {
    if ( v4 != -1 )
    {
      memset_0(v12, 0, sizeof(v12));
      v12[2] = v4;
      v12[0] = 1;
      v12[6] = v6;
      v12[4] = 1;
      v12[10] = a2;
      v12[8] = 1;
      v12[14] = v5;
      v12[12] = 1;
      WinSqmAddToStream(0LL, 5233LL, 4LL, v12);
    }
  }
}
