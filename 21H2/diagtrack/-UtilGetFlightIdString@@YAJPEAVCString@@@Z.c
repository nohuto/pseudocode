/*
 * XREFs of ?UtilGetFlightIdString@@YAJPEAVCString@@@Z @ 0x18006B49C
 * Callers:
 *     ?PopulateOsInformation@OsInformation@@QEAAJXZ @ 0x180069910 (-PopulateOsInformation@OsInformation@@QEAAJXZ.c)
 * Callees:
 *     ?Copy@CString@@QEAAJPEB_W@Z @ 0x18006B270 (-Copy@CString@@QEAAJPEB_W@Z.c)
 *     WPP_SF_d @ 0x18006C1F4 (WPP_SF_d.c)
 *     ?InternalRelease@?$ComPtr@U?$IAsyncOperation@PEAVWebAccountProvider@Credentials@Security@Windows@@@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18006C4F0 (-InternalRelease@-$ComPtr@U-$IAsyncOperation@PEAVWebAccountProvider@Credentials@Security@Windows.c)
 *     WPP_SF_S @ 0x180249690 (WPP_SF_S.c)
 *     _guard_dispatch_icall_nop @ 0x1802B4510 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall UtilGetFlightIdString(struct CString *this)
{
  int v2; // r14d
  int v3; // eax
  unsigned int v4; // ebx
  _QWORD *v5; // rcx
  __int64 v6; // rcx
  LPVOID v7; // rcx
  __int64 v8; // rcx
  LPVOID v9; // rcx
  LPVOID v11; // rcx
  LPVOID v12; // rbx
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // rdx
  __int64 v16; // r9
  LPVOID ppv; // [rsp+50h] [rbp+20h] BYREF
  __int64 v18; // [rsp+58h] [rbp+28h] BYREF
  wchar_t *v19; // [rsp+60h] [rbp+30h] BYREF

  v19 = 0LL;
  ppv = 0LL;
  v18 = 0LL;
  v2 = 0;
  v3 = CoInitializeEx(0LL, 0);
  v4 = v3;
  if ( v3 == -2147417850 )
  {
LABEL_16:
    v11 = ppv;
    if ( ppv )
    {
      ppv = 0LL;
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v11 + 16LL))(v11);
    }
    v3 = CoCreateInstance(&CLSID_FlightClientAPI, 0LL, 1u, &GUID_79588f37_5be1_4a35_b23d_29832257cada, &ppv);
    v4 = v3;
    if ( v3 < 0 )
    {
      v5 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
        goto LABEL_4;
      v15 = 186LL;
    }
    else
    {
      v12 = ppv;
      Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v18);
      v3 = (*(__int64 (__fastcall **)(LPVOID, __int64 *))(*(_QWORD *)v12 + 32LL))(v12, &v18);
      v4 = v3;
      if ( v3 >= 0 )
      {
        v3 = (*(__int64 (__fastcall **)(__int64, wchar_t **))(*(_QWORD *)v18 + 40LL))(v18, &v19);
        v4 = v3;
        if ( v3 )
        {
          v5 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
          {
            v15 = 188LL;
            goto LABEL_34;
          }
        }
        else if ( v19 )
        {
          v3 = CString::Copy(this, v19, v13, v14);
          v4 = v3;
          if ( v3 < 0 )
          {
            v5 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
            {
              v15 = 190LL;
              goto LABEL_34;
            }
          }
          else
          {
            v4 = 0;
            if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
              WPP_SF_S(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                191LL,
                &WPP_9fc36b9b5a8635e498a5083c355dc167_Traceguids,
                *(_QWORD *)this);
          }
        }
        else
        {
          v4 = -2147467261;
          v5 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
          {
            v15 = 189LL;
            v16 = 2147500035LL;
            goto LABEL_35;
          }
        }
        goto LABEL_4;
      }
      v5 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
        goto LABEL_4;
      v15 = 187LL;
    }
LABEL_34:
    v16 = (unsigned int)v3;
LABEL_35:
    WPP_SF_d(v5[2], v15, &WPP_9fc36b9b5a8635e498a5083c355dc167_Traceguids, v16);
    goto LABEL_4;
  }
  if ( v3 >= 0 )
  {
    v2 = 1;
    goto LABEL_16;
  }
  v5 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
  {
    v15 = 185LL;
    goto LABEL_34;
  }
LABEL_4:
  v6 = v18;
  if ( v18 )
  {
    v18 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  v7 = ppv;
  if ( ppv )
  {
    ppv = 0LL;
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v7 + 16LL))(v7);
  }
  if ( v2 )
    CoUninitialize();
  v8 = v18;
  if ( v18 )
  {
    v18 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  v9 = ppv;
  if ( ppv )
  {
    ppv = 0LL;
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return v4;
}
