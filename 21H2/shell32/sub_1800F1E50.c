/*
 * XREFs of sub_1800F1E50 @ 0x1800F1E50
 * Callers:
 *     sub_1800E9CB0 @ 0x1800E9CB0 (sub_1800E9CB0.c)
 * Callees:
 *     sub_180046E6C @ 0x180046E6C (sub_180046E6C.c)
 *     sub_1800E8C8C @ 0x1800E8C8C (sub_1800E8C8C.c)
 *     sub_1800F1D80 @ 0x1800F1D80 (sub_1800F1D80.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800F1E50(__int64 a1, GUID *a2, const IID *a3, void **a4)
{
  void **v4; // r14
  const IID *v5; // rbp
  __int64 v6; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rax
  int v17; // ebx
  unsigned __int64 v18; // r8
  _QWORD *v19; // rdx
  _QWORD *v20; // rcx
  __int64 v21; // rax
  __int64 (__fastcall ***v22)(_QWORD, const IID *, __int64 *); // rcx
  HRESULT Service; // eax
  __int64 (__fastcall ****v25)(_QWORD, const IID *, void **); // rbx
  __int64 (__fastcall ***v26)(_QWORD, const IID *, void **); // rcx
  void *v27; // rcx
  const QITAB *v28; // rdx
  int v29; // eax
  __int64 v30; // [rsp+30h] [rbp-38h] BYREF

  *a4 = 0LL;
  v4 = a4;
  v5 = a3;
  v6 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_STopLevelBrowser.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_STopLevelBrowser.Data1 )
    v6 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_STopLevelBrowser.Data4;
  if ( !v6 )
  {
    Service = IUnknown_QueryService(*(IUnknown **)(a1 + 72), a2, a3, a4);
LABEL_48:
    v17 = Service;
    goto LABEL_49;
  }
  v9 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&CLSID_IFolderView.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&CLSID_IFolderView.Data1 )
    v9 = *(_QWORD *)a2->Data4 - *(_QWORD *)CLSID_IFolderView.Data4;
  if ( !v9 )
    goto LABEL_51;
  v10 = *(_QWORD *)&a2->Data1 - 0x44C0BC17E07010ECLL;
  if ( *(_QWORD *)&a2->Data1 == 0x44C0BC17E07010ECLL )
    v10 = *(_QWORD *)a2->Data4 + 0x2361A43638B94F69LL;
  if ( !v10 )
  {
LABEL_51:
    v26 = *(__int64 (__fastcall ****)(_QWORD, const IID *, void **))(a1 + 248);
    goto LABEL_52;
  }
  v11 = *(_QWORD *)&a2->Data1 - 0x448D7B68A3B24A0ALL;
  if ( *(_QWORD *)&a2->Data1 == 0x448D7B68A3B24A0ALL )
    v11 = *(_QWORD *)a2->Data4 + 0x2EC563FAFF388667LL;
  if ( !v11 )
  {
    v25 = (__int64 (__fastcall ****)(_QWORD, const IID *, void **))(a1 + 624);
    if ( *(_QWORD *)(a1 + 624) )
    {
LABEL_46:
      v26 = *v25;
LABEL_47:
      Service = (**v26)(v26, v5, v4);
      goto LABEL_48;
    }
    v29 = PSCreateMemoryPropertyStore(&stru_180620988, (void **)(a1 + 624));
LABEL_63:
    if ( v29 < 0 )
      goto LABEL_28;
    goto LABEL_46;
  }
  v12 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&CLSID_IBrowserProgressAggregator.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&CLSID_IBrowserProgressAggregator.Data1 )
    v12 = *(_QWORD *)a2->Data4 - *(_QWORD *)CLSID_IBrowserProgressAggregator.Data4;
  if ( !v12 )
  {
    v26 = *(__int64 (__fastcall ****)(_QWORD, const IID *, void **))(a1 + 1152);
LABEL_52:
    if ( !v26 )
    {
      v17 = -2147467259;
LABEL_49:
      if ( v17 >= 0 )
        return (unsigned int)v17;
      goto LABEL_28;
    }
    goto LABEL_47;
  }
  v13 = *(_QWORD *)&a2->Data1 - 0x4721E74BF002A70DLL;
  if ( *(_QWORD *)&a2->Data1 == 0x4721E74BF002A70DLL )
    v13 = *(_QWORD *)a2->Data4 - 0x2FFC8C3304574392LL;
  if ( v13 )
  {
    v14 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&CLSID_IWaitCursorManager.Data1;
    if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&CLSID_IWaitCursorManager.Data1 )
      v14 = *(_QWORD *)a2->Data4 - *(_QWORD *)CLSID_IWaitCursorManager.Data4;
    if ( v14 )
    {
      v15 = *(_QWORD *)&a2->Data1 - 0x11CEF786CB728B20LL;
      if ( *(_QWORD *)&a2->Data1 == 0x11CEF786CB728B20LL )
        v15 = *(_QWORD *)a2->Data4 + 0x2FB358FF55FF526ELL;
      if ( !v15 )
        goto LABEL_54;
      v16 = *(_QWORD *)&a2->Data1 - 0x4161AF58FAD451C2LL;
      if ( *(_QWORD *)&a2->Data1 == 0x4161AF58FAD451C2LL )
        v16 = *(_QWORD *)a2->Data4 + 0x2DF5124450A80047LL;
      if ( !v16 && (*(_DWORD *)(a1 + 244) & 0x200) != 0 )
      {
LABEL_54:
        v27 = (void *)(a1 - 48);
        v28 = &stru_1805B74E0;
LABEL_55:
        Service = QISearch(v27, v28, a3, a4);
        goto LABEL_48;
      }
      goto LABEL_28;
    }
    v25 = (__int64 (__fastcall ****)(_QWORD, const IID *, void **))(a1 + 616);
    if ( *(_QWORD *)(a1 + 616) )
      goto LABEL_46;
    v29 = sub_180046E6C(a1, (void **)(a1 + 616));
    goto LABEL_63;
  }
  if ( (int)sub_1800E8C8C(a1 - 48) >= 0 )
  {
    v27 = *(void **)(a1 + 1160);
    v28 = (const QITAB *)&off_1805C6410;
    a4 = v4;
    a3 = v5;
    goto LABEL_55;
  }
LABEL_28:
  v17 = sub_1800F1D80(a1 + 8, a2, v5, v4);
  if ( v17 < 0 )
  {
    *v4 = 0LL;
    v18 = 0LL;
    v17 = -2147467263;
    if ( *(_QWORD *)(a1 + 32) )
    {
      v19 = *(_QWORD **)(a1 + 24);
      v20 = v19 + 1;
      while ( 1 )
      {
        v21 = *v20 - *(_QWORD *)&a2->Data1;
        if ( *v20 == *(_QWORD *)&a2->Data1 )
          v21 = v20[1] - *(_QWORD *)a2->Data4;
        if ( !v21 )
          break;
        ++v18;
        v19 += 4;
        v20 += 4;
        if ( v18 >= *(_QWORD *)(a1 + 32) )
          goto LABEL_35;
      }
      v17 = (*(__int64 (__fastcall **)(_QWORD, GUID *, const IID *, void **))(*(_QWORD *)*v19 + 24LL))(*v19, a2, v5, v4);
    }
LABEL_35:
    if ( v17 < 0 )
    {
      v22 = *(__int64 (__fastcall ****)(_QWORD, const IID *, __int64 *))(a1 + 320);
      if ( !v22 )
        v22 = *(__int64 (__fastcall ****)(_QWORD, const IID *, __int64 *))(a1 + 312);
      *v4 = 0LL;
      v17 = -2147467262;
      if ( v22 )
      {
        v17 = (**v22)(v22, &stru_18061ED18, &v30);
        if ( v17 >= 0 )
        {
          v17 = (*(__int64 (__fastcall **)(__int64, GUID *, const IID *, void **))(*(_QWORD *)v30 + 24LL))(
                  v30,
                  a2,
                  v5,
                  v4);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v30 + 16LL))(v30);
        }
      }
      if ( v17 < 0 )
        return (unsigned int)IUnknown_QueryService(*(IUnknown **)(a1 + 72), a2, v5, v4);
    }
  }
  return (unsigned int)v17;
}
