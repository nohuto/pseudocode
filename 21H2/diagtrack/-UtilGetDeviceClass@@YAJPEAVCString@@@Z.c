/*
 * XREFs of ?UtilGetDeviceClass@@YAJPEAVCString@@@Z @ 0x18006CDEC
 * Callers:
 *     ?PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x18006C6BC (-PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 * Callees:
 *     ?Copy@CString@@QEAAJPEB_W@Z @ 0x18006B270 (-Copy@CString@@QEAAJPEB_W@Z.c)
 *     WPP_SF_ @ 0x18006C1C8 (WPP_SF_.c)
 *     WPP_SF_d @ 0x18006C1F4 (WPP_SF_d.c)
 *     ?UtilLoadModFromSystem@@YAPEAUHINSTANCE__@@PEB_W@Z @ 0x18006D108 (-UtilLoadModFromSystem@@YAPEAUHINSTANCE__@@PEB_W@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180149060 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??_U@YAPEAX_K@Z @ 0x18014CE88 (--_U@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1802B4510 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall UtilGetDeviceClass(wchar_t *this)
{
  void *v1; // rdi
  void *v3; // rsi
  HMODULE ModFromSystem; // rax
  HMODULE v5; // r14
  FARPROC ProcAddress; // rax
  __int64 (__fastcall *v7)(unsigned int *, unsigned int *, void *, void *); // rbx
  NTSTATUS v8; // eax
  _QWORD *v9; // rcx
  int v10; // ebx
  const struct std::nothrow_t *v11; // rdx
  void *v13; // rax
  __int64 v14; // r8
  __int64 v15; // r9
  _QWORD *v16; // rcx
  signed int v17; // eax
  unsigned __int16 v18; // dx
  unsigned __int16 v19; // dx
  unsigned int v20; // [rsp+60h] [rbp+8h] BYREF
  unsigned int v21; // [rsp+68h] [rbp+10h] BYREF

  v21 = 0;
  v1 = 0LL;
  v20 = 0;
  v3 = 0LL;
  ModFromSystem = UtilLoadModFromSystem(this);
  v5 = ModFromSystem;
  if ( ModFromSystem )
  {
    ProcAddress = GetProcAddress(ModFromSystem, "RtlConvertDeviceFamilyInfoToString");
    v7 = (__int64 (__fastcall *)(unsigned int *, unsigned int *, void *, void *))ProcAddress;
    if ( !ProcAddress )
    {
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xC5u, (__int64)&WPP_9fc36b9b5a8635e498a5083c355dc167_Traceguids);
      v10 = -2147024769;
      goto LABEL_9;
    }
    v8 = ((__int64 (__fastcall *)(unsigned int *, unsigned int *, _QWORD, _QWORD))ProcAddress)(&v21, &v20, 0LL, 0LL);
    if ( v8 == -1073741789 )
    {
      if ( !v21 || !v20 )
      {
        v16 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
          goto LABEL_21;
        v19 = 198;
LABEL_46:
        WPP_SF_(v16[2], v19, (__int64)&WPP_9fc36b9b5a8635e498a5083c355dc167_Traceguids);
LABEL_21:
        v10 = -2147467261;
        goto LABEL_9;
      }
      v1 = operator new[](saturated_mul(v21, 2uLL));
      if ( !v1 )
      {
        v9 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
          goto LABEL_8;
        v18 = 199;
LABEL_34:
        WPP_SF_(v9[2], v18, (__int64)&WPP_9fc36b9b5a8635e498a5083c355dc167_Traceguids);
LABEL_8:
        v10 = -2147024882;
LABEL_9:
        FreeLibrary(v5);
        if ( v3 )
          operator delete(v3, v11);
        if ( v1 )
          operator delete(v1, v11);
        return (unsigned int)v10;
      }
      v13 = operator new[](saturated_mul(v20, 2uLL));
      v3 = v13;
      if ( !v13 )
      {
        v9 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
          goto LABEL_8;
        v18 = 200;
        goto LABEL_34;
      }
      v8 = v7(&v21, &v20, v1, v13);
      if ( v8 >= 0 )
      {
        if ( v21 && v20 )
        {
          v10 = CString::Copy((CString *)this, (const wchar_t *)v1, v14, v15);
          if ( v10 < 0 )
          {
            if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
              WPP_SF_d(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0xCAu,
                (__int64)&WPP_9fc36b9b5a8635e498a5083c355dc167_Traceguids,
                v10);
          }
          else
          {
            v10 = 0;
          }
          goto LABEL_9;
        }
        v16 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
          goto LABEL_21;
        v19 = 201;
        goto LABEL_46;
      }
    }
    v17 = RtlNtStatusToDosError(v8);
    v10 = v17;
    if ( v17 > 0 )
      v10 = (unsigned __int16)v17 | 0x80070000;
    goto LABEL_9;
  }
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xC4u, (__int64)&WPP_9fc36b9b5a8635e498a5083c355dc167_Traceguids);
  return (unsigned int)-2147023739;
}
