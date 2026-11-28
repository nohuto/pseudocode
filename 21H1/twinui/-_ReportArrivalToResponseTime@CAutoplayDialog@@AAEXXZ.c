/*
 * XREFs of ?_ReportArrivalToResponseTime@CAutoplayDialog@@AAEXXZ @ 0x101D2F58
 * Callers:
 *     ?_InvokeAndClose@CAutoplayDialog@@AAEJG@Z @ 0x101D1DD5 (-_InvokeAndClose@CAutoplayDialog@@AAEJG@Z.c)
 *     ?_TryShowUI@CAutoplayDialog@@EAEJXZ @ 0x101D3BD0 (-_TryShowUI@CAutoplayDialog@@EAEJXZ.c)
 * Callees:
 *     ?Initialize@String@Internal@Windows@@QAEJABQAUHSTRING__@@@Z @ 0x100A619A (-Initialize@String@Internal@Windows@@QAEJABQAUHSTRING__@@@Z.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x100A7765 (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AAEJPBG@Z @ 0x100B57AE (-_InitializeHelper@String@Internal@Windows@@AAEJPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __Init_thread_footer @ 0x10127A4C (__Init_thread_footer.c)
 *     __Init_thread_header @ 0x10127A9F (__Init_thread_header.c)
 *     __aulldiv @ 0x10127C40 (__aulldiv.c)
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x101A0D11 (_McGenEventWrite_EventWriteTransfer@20.c)
 *     _McTemplateU0q_EventWriteTransfer@12 @ 0x101A0D59 (_McTemplateU0q_EventWriteTransfer@12.c)
 *     _McTemplateU0qzzzz_EventWriteTransfer@28 @ 0x101D4217 (_McTemplateU0qzzzz_EventWriteTransfer@28.c)
 */

void __thiscall CAutoplayDialog::_ReportArrivalToResponseTime(CAutoplayDialog *this)
{
  CAutoplayDialog *v1; // eax
  bool v2; // zf
  char v3; // bl
  HSTRING v4; // edi
  HSTRING v5; // esi
  HSTRING v6; // ecx
  _DWORD *ThreadLocalStoragePointer; // eax
  int ObjectProperties; // edi
  int v9; // ebx
  int v10; // esi
  HRESULT v11; // eax
  unsigned int v12; // esi
  PCWSTR StringRawBuffer; // eax
  unsigned int v14; // esi
  int v15; // ecx
  int v16; // edi
  _DWORD *v17; // esi
  _DWORD *v18; // esi
  int v19; // edi
  HRESULT v20; // eax
  int *v21; // eax
  unsigned int v22; // ecx
  unsigned int v23; // eax
  unsigned __int64 *v24; // eax
  int Property; // eax
  int v26; // eax
  int v27; // eax
  int v28; // eax
  unsigned int v29; // edi
  _WORD *v30; // eax
  _WORD *v31; // eax
  int v32; // edi
  const WCHAR *v33; // eax
  const WCHAR *v34; // eax
  _WORD *v35; // eax
  _WORD *v36; // eax
  int v37; // eax
  int *v38; // edx
  int v39; // eax
  PCWSTR v40; // ebx
  PCWSTR v41; // eax
  const struct _GUID *v42; // [esp+0h] [ebp-E8h]
  const struct _GUID *v43; // [esp+0h] [ebp-E8h]
  const struct _GUID *v44; // [esp+4h] [ebp-E4h]
  const struct _GUID *v45; // [esp+4h] [ebp-E4h]
  char v46; // [esp+13h] [ebp-D5h]
  int v47; // [esp+14h] [ebp-D4h]
  PCWSTR v48; // [esp+14h] [ebp-D4h]
  int v49; // [esp+18h] [ebp-D0h]
  int v50; // [esp+1Ch] [ebp-CCh] BYREF
  int v51; // [esp+20h] [ebp-C8h] BYREF
  unsigned int v52; // [esp+24h] [ebp-C4h]
  int v53; // [esp+28h] [ebp-C0h]
  HSTRING v54; // [esp+2Ch] [ebp-BCh] BYREF
  HSTRING v55; // [esp+30h] [ebp-B8h] BYREF
  _FILETIME rguid; // [esp+34h] [ebp-B4h] BYREF
  unsigned int v57; // [esp+3Ch] [ebp-ACh]
  unsigned int v58; // [esp+40h] [ebp-A8h] BYREF
  HSTRING string; // [esp+44h] [ebp-A4h] BYREF
  unsigned __int64 v60; // [esp+48h] [ebp-A0h]
  CAutoplayDialog *v61; // [esp+50h] [ebp-98h]
  HSTRING v62; // [esp+54h] [ebp-94h] BYREF
  HSTRING v63; // [esp+58h] [ebp-90h] BYREF
  HSTRING v64; // [esp+5Ch] [ebp-8Ch] BYREF
  unsigned int v65; // [esp+60h] [ebp-88h]
  int v66; // [esp+64h] [ebp-84h]
  unsigned int v67; // [esp+68h] [ebp-80h]
  unsigned int v68; // [esp+6Ch] [ebp-7Ch]
  unsigned __int64 v69; // [esp+70h] [ebp-78h]
  int v70; // [esp+78h] [ebp-70h] BYREF
  int v71; // [esp+7Ch] [ebp-6Ch]
  _DWORD v72[4]; // [esp+80h] [ebp-68h] BYREF
  OLECHAR sz[42]; // [esp+90h] [ebp-58h] BYREF

  v1 = this;
  v2 = (*((_BYTE *)this + 228) & 0x40) == 0;
  v61 = this;
  if ( !v2 )
    return;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)AutoPlay_Calculate_Response_Time_Start,
      (int)this,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v72);
    v1 = v61;
  }
  v3 = 0;
  v46 = 0;
  v4 = 0;
  v55 = 0;
  v5 = 0;
  v54 = 0;
  v53 = 0;
  v64 = 0;
  v63 = 0;
  rguid.dwLowDateTime = (DWORD)v1 + 96;
  if ( IsEqualGUID(v42, v44) )
    goto LABEL_98;
  ThreadLocalStoragePointer = NtCurrentTeb()->ThreadLocalStoragePointer;
  v62 = 0;
  v47 = ThreadLocalStoragePointer[_tls_index];
  if ( dword_104419E8 > *(_DWORD *)(v47 + 4) )
  {
    _Init_thread_header(&dword_104419E8);
    if ( dword_104419E8 == -1 )
    {
      qmemcpy(&unk_10440E88, &DEVPKEY_Device_InstanceId, 0x14u);
      dword_10440E9C = 0;
      dword_10440EA0 = 0;
      _Init_thread_footer(&dword_104419E8);
    }
  }
  ObjectProperties = DevGetObjectProperties(1, *((_DWORD *)v61 + 2), 0, 1, &unk_10440E88, &v51, &v50);
  if ( ObjectProperties >= 0 )
  {
    v9 = v51;
    v10 = v50;
    if ( v51 == 1 && *(_DWORD *)(v50 + 16) == 256 && IsEqualGUID(v43, v45) && *(_DWORD *)(v10 + 28) == 18 )
    {
      if ( *(_DWORD *)(v10 + 36) )
      {
        v11 = Windows::Internal::String::_InitializeHelper(&v62, *(const WCHAR **)(v10 + 36));
        v10 = v50;
        ObjectProperties = v11;
        v9 = v51;
      }
      else
      {
        ObjectProperties = -2147467261;
      }
    }
    else
    {
      ObjectProperties = -2147418113;
    }
    DevFreeObjectProperties(v9, v10);
    v3 = v53;
  }
  v57 = 0;
  v12 = 0;
  v52 = 0;
  v60 = 0LL;
  if ( ObjectProperties < 0 )
    goto LABEL_95;
  string = 0;
  if ( Windows::Internal::String::Initialize(&string, &v62) < 0 )
    goto LABEL_79;
  v71 = 0;
  do
  {
    if ( dword_104419EC > *(_DWORD *)(v47 + 4) )
    {
      _Init_thread_header(&dword_104419EC);
      if ( dword_104419EC == -1 )
      {
        qmemcpy(&unk_10440E18, &DEVPKEY_Device_ContainerId, 0x14u);
        dword_10440E2C = 0;
        dword_10440E30 = 0;
        qmemcpy(&unk_10440E34, &DEVPKEY_Device_Parent, 0x14u);
        dword_10440E48 = 0;
        dword_10440E4C = 0;
        qmemcpy(&unk_10440E50, &DEVPKEY_Device_LastArrivalDate, 0x14u);
        dword_10440E64 = 0;
        dword_10440E68 = 0;
        qmemcpy(&unk_10440E6C, &DEVPKEY_Device_FirstInstallDate, 0x14u);
        dword_10440E80 = 0;
        dword_10440E84 = 0;
        _Init_thread_footer(&dword_104419EC);
      }
    }
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0);
    v49 = DevGetObjectProperties(3, StringRawBuffer, 0, 4, &unk_10440E18, &v58, &v70);
    if ( v49 < 0 )
      goto LABEL_78;
    v14 = v58;
    v67 = 0;
    v68 = 0;
    v69 = 0LL;
    if ( v58 == 4 )
    {
      v65 = 0;
      v15 = 0;
      v66 = 0;
      while ( 1 )
      {
        v16 = v15 + v70;
        if ( *(_DWORD *)(v15 + v70 + 16) == 2 && IsEqualGUID(v43, v45) )
        {
          v17 = *(_DWORD **)(v16 + 36);
          if ( v17 && *(_DWORD *)(v16 + 28) == 13 )
          {
            v72[0] = *v17;
            v18 = v17 + 1;
            v72[1] = *v18++;
            v72[2] = *v18;
            v72[3] = v18[1];
            v14 = v58;
            goto LABEL_32;
          }
          v14 = v58;
        }
        if ( *(_DWORD *)(v16 + 16) == 8 && IsEqualGUID(v43, v45) && *(_DWORD *)(v16 + 36) && *(_DWORD *)(v16 + 28) == 18 )
        {
          v20 = Windows::Internal::String::_InitializeHelper(&string, *(const WCHAR **)(v16 + 36));
          v14 = v58;
          v19 = v20;
          v49 = v20;
          goto LABEL_33;
        }
        if ( *(_DWORD *)(v16 + 16) == 102
          && IsEqualGUID(v43, v45)
          && (v21 = *(int **)(v16 + 36)) != 0
          && *(_DWORD *)(v16 + 28) == 16 )
        {
          v22 = *v21;
          v23 = v21[1];
          v67 = v22;
          v68 = v23;
        }
        else if ( *(_DWORD *)(v16 + 16) == 101 )
        {
          if ( IsEqualGUID(v43, v45) )
          {
            v24 = *(unsigned __int64 **)(v16 + 36);
            if ( v24 )
            {
              v2 = *(_DWORD *)(v16 + 28) == 16;
              v19 = v49;
              if ( v2 )
                v69 = *v24;
              goto LABEL_33;
            }
          }
        }
LABEL_32:
        v19 = v49;
LABEL_33:
        v15 = v66 + 40;
        ++v65;
        v66 += 40;
        if ( v65 >= v14 )
          goto LABEL_52;
      }
    }
    v19 = -2147418113;
LABEL_52:
    if ( IsEqualGUID(v43, v45) )
    {
      v52 = v67;
      v57 = v68;
      v60 = v69;
    }
    else
    {
      v71 = 1;
    }
    DevFreeObjectProperties(v14, v70);
    if ( v19 < 0 )
      goto LABEL_78;
  }
  while ( !v71 );
  if ( dword_104419F0 > *(_DWORD *)(v47 + 4) )
  {
    _Init_thread_header(&dword_104419F0);
    if ( dword_104419F0 == -1 )
    {
      qmemcpy(&unk_10440DA8, &DEVPKEY_Device_HardwareIds, 0x14u);
      dword_10440DBC = 0;
      dword_10440DC0 = 0;
      qmemcpy(&unk_10440DC4, &DEVPKEY_DeviceContainer_Manufacturer, 0x14u);
      dword_10440DD8 = 0;
      dword_10440DDC = 0;
      qmemcpy(&unk_10440DE0, &DEVPKEY_DeviceContainer_ModelName, 0x14u);
      dword_10440DF4 = 0;
      dword_10440DF8 = 0;
      qmemcpy(&unk_10440DFC, &DEVPKEY_DeviceContainer_PrimaryCategory, 0x14u);
      dword_10440E10 = 0;
      dword_10440E14 = 0;
      _Init_thread_footer(&dword_104419F0);
    }
  }
  StringFromGUID2((const GUID *const)rguid.dwLowDateTime, sz, 39);
  if ( (int)DevGetObjectProperties(2, sz, 0, 4, &unk_10440DA8, &v51, &v50) >= 0 )
  {
    Property = DevFindProperty(&DEVPKEY_Device_HardwareIds, 0, 0, v51, v50);
    if ( Property && *(_DWORD *)(Property + 28) == 8210 && *(_DWORD *)(Property + 36) )
      Windows::Internal::String::_InitializeHelper(&v64, *(const WCHAR **)(Property + 36));
    v26 = DevFindProperty(&DEVPKEY_DeviceContainer_Manufacturer, 0, 0, v51, v50);
    if ( v26 && *(_DWORD *)(v26 + 28) == 18 && *(_DWORD *)(v26 + 36) )
      Windows::Internal::String::_InitializeHelper(&v55, *(const WCHAR **)(v26 + 36));
    v27 = DevFindProperty(&DEVPKEY_DeviceContainer_ModelName, 0, 0, v51, v50);
    if ( v27 && *(_DWORD *)(v27 + 28) == 18 && *(_DWORD *)(v27 + 36) )
      Windows::Internal::String::_InitializeHelper(&v54, *(const WCHAR **)(v27 + 36));
    v28 = DevFindProperty(&DEVPKEY_DeviceContainer_PrimaryCategory, 0, 0, v51, v50);
    if ( v28 && *(_DWORD *)(v28 + 28) == 18 && *(_DWORD *)(v28 + 36) )
      Windows::Internal::String::_InitializeHelper(&v63, *(const WCHAR **)(v28 + 36));
    DevFreeObjectProperties(v51, v50);
  }
LABEL_78:
  v12 = v52;
LABEL_79:
  if ( string )
    WindowsDeleteString(string);
  v29 = v57;
  if ( v12 || v57 )
  {
    GetSystemTimeAsFileTime(&rguid);
    if ( v60 )
    {
      v30 = (_WORD *)*((_DWORD *)v61 + 59);
      if ( v30 && *v30 || (v31 = (_WORD *)*((_DWORD *)v61 + 74)) != 0 && *v31 )
        v32 = 20000000;
      else
        v32 = 50000000;
      if ( __PAIR64__(v57, v52) < v60 || __PAIR64__(v57, v52) - v60 < (unsigned int)v32 )
        v46 = 1;
      v29 = v57;
    }
    v3 = (*(_QWORD *)&rguid - __PAIR64__(v29, v52)) / 0x2710;
    v53 = (*(_QWORD *)&rguid - __PAIR64__(v29, v52)) / 0x2710;
  }
LABEL_95:
  v6 = v62;
  if ( v62 )
    WindowsDeleteString(v62);
  v4 = v64;
  v5 = v63;
LABEL_98:
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)AutoPlay_Calculate_Response_Time_Stop,
      (int)v6,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v72);
  v33 = WindowsGetStringRawBuffer(v5, 0);
  if ( !StrCmpNW(v33, L"Computer", 8) )
    goto LABEL_129;
  v34 = WindowsGetStringRawBuffer(v5, 0);
  if ( !StrCmpNW(v34, L"Storage.Optical", 15) )
    goto LABEL_129;
  v35 = (_WORD *)*((_DWORD *)v61 + 59);
  if ( !v35 || !*v35 )
  {
    v36 = (_WORD *)*((_DWORD *)v61 + 74);
    if ( !v36 || !*v36 )
    {
      v39 = *((_DWORD *)v61 + 58);
      if ( v46 )
      {
        if ( v39 )
        {
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x20000) == 0 )
            goto LABEL_129;
        }
        else if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x20000) == 0 )
        {
          goto LABEL_129;
        }
      }
      else if ( v39 )
      {
        if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x20000) == 0 )
          goto LABEL_129;
      }
      else if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x20000) == 0 )
      {
        goto LABEL_129;
      }
      goto LABEL_128;
    }
  }
  v37 = *((_DWORD *)v61 + 58);
  if ( !v46 )
  {
    if ( v37 )
    {
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x20000) == 0 )
        goto LABEL_129;
    }
    else if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x20000) == 0 )
    {
      goto LABEL_129;
    }
LABEL_128:
    rguid.dwLowDateTime = (DWORD)WindowsGetStringRawBuffer(v5, 0);
    v48 = WindowsGetStringRawBuffer(v54, 0);
    v40 = WindowsGetStringRawBuffer(v55, 0);
    v41 = WindowsGetStringRawBuffer(v4, 0);
    McTemplateU0qzzzz_EventWriteTransfer(v53, v41, v40, v48, rguid.dwLowDateTime);
    goto LABEL_129;
  }
  if ( v37 )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x20000) != 0 )
    {
      v38 = AutoPlay_Volume_FirstConnect_ToDefaultLaunch;
      goto LABEL_110;
    }
  }
  else if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x20000) != 0 )
  {
    v38 = AutoPlay_Volume_FirstConnect_ToUI;
LABEL_110:
    McTemplateU0q_EventWriteTransfer((int)&MICROSOFT_TWINUI_PUBLISHER_Context, (const EVENT_DESCRIPTOR *)v38, v3);
  }
LABEL_129:
  if ( v5 )
    WindowsDeleteString(v5);
  if ( v54 )
    WindowsDeleteString(v54);
  if ( v55 )
    WindowsDeleteString(v55);
  if ( v4 )
    WindowsDeleteString(v4);
}
