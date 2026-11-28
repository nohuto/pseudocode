/*
 * XREFs of ?CreateAndShow@CFilterControl@@UEAAJIU_tagpropertykey@@W4FCFLAGS@@W4FICFLAGS@@PEAUHWND__@@UtagPOINT@@HHPEAUIFilterControlCallback@@PEAUIFilterCondition@@@Z @ 0x180223070
 * Callers:
 *     <none>
 * Callees:
 *     ShellConstructMessageStringW @ 0x18002DE04 (ShellConstructMessageStringW.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x180092BE0 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801151AC (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?SHExtCoCreateFromRegKey@@YAJPEBG0AEBU_GUID@@PEAPEAX@Z @ 0x180223D64 (-SHExtCoCreateFromRegKey@@YAJPEBG0AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetColumnName@CFilterControl@@AEAAJU_tagpropertykey@@PEAGH@Z @ 0x180224884 (-_GetColumnName@CFilterControl@@AEAAJU_tagpropertykey@@PEAGH@Z.c)
 *     ?_InitPropertyControl@CFilterControl@@AEAAJXZ @ 0x180224DC0 (-_InitPropertyControl@CFilterControl@@AEAAJXZ.c)
 *     ?_InsertFilters@CFilterControl@@AEAAJH@Z @ 0x180225060 (-_InsertFilters@CFilterControl@@AEAAJH@Z.c)
 */

__int64 __fastcall CFilterControl::CreateAndShow(
        __int64 a1,
        int a2,
        __int64 a3,
        int a4,
        int a5,
        __int64 a6,
        __int64 a7,
        int a8,
        unsigned int a9,
        IUnknown *punk,
        IUnknown *a11)
{
  char v12; // r14
  __int64 v13; // rcx
  __int64 v14; // r8
  _QWORD *v15; // r15
  __int64 v16; // rcx
  int inited; // esi
  __int64 v18; // r8
  int v19; // r9d
  GUID v20; // xmm0
  int ColumnName; // eax
  __int64 v22; // rax
  int v23; // eax
  void *v24; // rax
  __int64 v25; // r10
  unsigned int v26; // ecx
  int v27; // eax
  __int64 v28; // rcx
  __int64 v29; // r8
  __int64 v30; // rcx
  __int64 v31; // r8
  __int64 v32; // rcx
  __int64 v33; // rdx
  int v35; // [rsp+48h] [rbp-C0h] BYREF
  int v36; // [rsp+4Ch] [rbp-BCh]
  __int64 v37; // [rsp+50h] [rbp-B8h]
  HLOCAL hMem; // [rsp+58h] [rbp-B0h]
  HLOCAL v39; // [rsp+60h] [rbp-A8h]
  HLOCAL v40; // [rsp+68h] [rbp-A0h]
  HLOCAL v41; // [rsp+70h] [rbp-98h]
  __int64 v42; // [rsp+78h] [rbp-90h]
  __int64 v43; // [rsp+80h] [rbp-88h]
  _DWORD v44[6]; // [rsp+88h] [rbp-80h] BYREF
  WCHAR *v45; // [rsp+A0h] [rbp-68h]
  _BYTE v46[16]; // [rsp+E8h] [rbp-20h] BYREF
  struct _tagpropertykey v47; // [rsp+F8h] [rbp-10h] BYREF
  _QWORD v48[2]; // [rsp+118h] [rbp+10h] BYREF
  unsigned __int16 v49[264]; // [rsp+128h] [rbp+20h] BYREF
  WCHAR Buffer[264]; // [rsp+338h] [rbp+230h] BYREF

  v12 = a4;
  *(_OWORD *)(a1 + 112) = *(_OWORD *)a3;
  v48[0] = a6;
  *(_DWORD *)(a1 + 128) = *(_DWORD *)(a3 + 16);
  *(_DWORD *)(a1 + 36) = a5;
  *(_DWORD *)(a1 + 40) = a4;
  *(_QWORD *)(a1 + 172) = a7;
  *(_DWORD *)(a1 + 44) = a2;
  IUnknown_Set((IUnknown **)(a1 + 56), punk);
  if ( a11
    && ((int (__fastcall *)(IUnknown *, _BYTE *))a11->lpVtbl[3].QueryInterface)(a11, v46) >= 0
    && (v46[0] & 4) != 0 )
  {
    IUnknown_Set((IUnknown **)(a1 + 104), a11);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(v13, &FilterControl_Show_Start, v14, 1u, (PEVENT_DATA_DESCRIPTOR)&v47);
  v15 = (_QWORD *)(a1 + 64);
  inited = SHExtCoCreateFromRegKey(
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
             L"ListViewPopupControl",
             &GUID_358b0897_ff98_48e7_9ca7_0f1d980bfb56,
             (void **)(a1 + 64));
  if ( inited >= 0 )
  {
    if ( (a5 & 1) != 0 )
      inited = CFilterControl::_InitPropertyControl((CFilterControl *)a1);
    if ( inited >= 0 )
    {
      v20 = *(GUID *)(a1 + 112);
      v47.pid = *(_DWORD *)(a1 + 128);
      v47.fmtid = v20;
      ColumnName = CFilterControl::_GetColumnName((CFilterControl *)a1, &v47, v49, v19);
      v16 = 0LL;
      inited = ColumnName;
      if ( ColumnName >= 0 )
      {
        v43 = 0LL;
        v35 = v12 & 1;
        v22 = *(_QWORD *)(a1 + 80) - *(_QWORD *)&CLSID_DocPropCalendarControl.Data1;
        v36 = 0;
        if ( !v22 )
          v22 = *(_QWORD *)(a1 + 88) - *(_QWORD *)CLSID_DocPropCalendarControl.Data4;
        if ( !v22 )
          v36 = 2 - ((v12 & 8) != 0);
        v37 = 2 - (unsigned int)((v12 & 8) != 0);
        v42 = *(_QWORD *)(a1 + 96);
        v23 = 32777;
        if ( (v12 & 2) != 0 )
          v23 = 33929;
        LODWORD(v43) = v23;
        if ( (a5 & 2) != 0 )
        {
          v23 |= 0x4000u;
          LODWORD(v43) = v23;
        }
        if ( (v12 & 0x10) != 0 )
        {
          v23 |= 0x2000u;
          LODWORD(v43) = v23;
        }
        if ( (v12 & 0x20) != 0 )
          LODWORD(v43) = v23 | 0x100;
        hMem = (HLOCAL)ShellConstructMessageStringW((__int64)g_hinst, 34145LL, v49);
        v39 = (HLOCAL)ShellConstructMessageStringW((__int64)g_hinst, 34146LL, v49);
        v40 = (HLOCAL)ShellConstructMessageStringW((__int64)g_hinst, 34147LL, v49);
        v24 = (void *)ShellConstructMessageStringW((__int64)g_hinst, 34148LL, v49);
        v25 = *v15;
        v41 = v24;
        v26 = 350;
        if ( a9 )
          v26 = a9;
        v27 = 200;
        v47.fmtid.Data1 = v26;
        if ( a8 > 200 )
          v27 = a8;
        *(_DWORD *)&v47.fmtid.Data2 = v27;
        inited = (*(__int64 (__fastcall **)(__int64, _QWORD, int *, __int64, _QWORD, unsigned __int16 *, __int64))(*(_QWORD *)v25 + 24LL))(
                   v25,
                   v48[0],
                   &v35,
                   a7,
                   *(_QWORD *)&v47.fmtid.Data1,
                   v49,
                   (a1 + 8) & -(__int64)(a1 != 0));
        if ( inited < 0 )
          goto LABEL_45;
        if ( (a5 & 1) != 0 )
        {
          if ( (Microsoft_Windows_Shell_CoreEnableBits & 4) != 0 )
            McGenEventWrite_EtwEventWriteTransfer(
              v28,
              &FilterControl_PopulateFilters_Start,
              v29,
              1u,
              (PEVENT_DATA_DESCRIPTOR)v48);
          if ( *(_DWORD *)(a1 + 156) )
          {
            CFilterControl::_InsertFilters((CFilterControl *)a1, 0);
            if ( (Microsoft_Windows_Shell_CoreEnableBits & 4) != 0 )
              McGenEventWrite_EtwEventWriteTransfer(
                v30,
                &FilterControl_PopulateFilters_Stop,
                v31,
                1u,
                (PEVENT_DATA_DESCRIPTOR)v48);
          }
          else
          {
            LoadStringW(g_hinst, 0x8552u, Buffer, 260);
            memset_0(v44, 0, 0x58uLL);
            v32 = *v15;
            v45 = Buffer;
            v44[0] = 1;
            inited = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _DWORD *))(*(_QWORD *)v32 + 32LL))(
                       v32,
                       1LL,
                       1LL,
                       v44);
          }
        }
        if ( inited < 0 )
          goto LABEL_45;
        inited = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v15 + 128LL))(*v15, 100LL);
        if ( (v12 & 4) != 0 )
          goto LABEL_45;
        if ( (_DWORD)v37 )
        {
          v33 = 1LL;
        }
        else if ( v36 )
        {
          v33 = 0LL;
        }
        else
        {
          if ( !HIDWORD(v37) )
          {
LABEL_45:
            LocalFree(hMem);
            LocalFree(v39);
            LocalFree(v40);
            LocalFree(v41);
            goto LABEL_46;
          }
          v33 = 2LL;
        }
        (*(void (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)*v15 + 120LL))(*v15, v33, 0xFFFFFFFFLL);
        goto LABEL_45;
      }
    }
  }
LABEL_46:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(v16, &FilterControl_Show_Stop, v18, 1u, (PEVENT_DATA_DESCRIPTOR)v48);
  return (unsigned int)inited;
}
