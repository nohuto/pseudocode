/*
 * XREFs of ?UtilGetPlatformVersion@@YAJPEAVCString@@@Z @ 0x18006BD04
 * Callers:
 *     ?PopulateOsInformation@OsInformation@@QEAAJXZ @ 0x180069910 (-PopulateOsInformation@OsInformation@@QEAAJXZ.c)
 * Callees:
 *     ?UtilRegGetString@@YAJPEAUHKEY__@@PEB_W11PEAVCString@@HH@Z @ 0x18006A658 (-UtilRegGetString@@YAJPEAUHKEY__@@PEB_W11PEAVCString@@HH@Z.c)
 *     ?Copy@CString@@QEAAJPEB_W@Z @ 0x18006B270 (-Copy@CString@@QEAAJPEB_W@Z.c)
 *     ?UtilGetBuildBranch@@YAJPEAVCString@@@Z @ 0x18006B93C (-UtilGetBuildBranch@@YAJPEAVCString@@@Z.c)
 *     ?UtilRegGetDWORD@@YAKPEAUHKEY__@@PEB_W1KPEAHH@Z @ 0x18006BC0C (-UtilRegGetDWORD@@YAKPEAUHKEY__@@PEB_W1KPEAHH@Z.c)
 *     ?UtilCustomizeBuildLabEx@@YAJPEAVCString@@PEB_WK@Z @ 0x18006C0CC (-UtilCustomizeBuildLabEx@@YAJPEAVCString@@PEB_WK@Z.c)
 *     WPP_SF_d @ 0x18006C1F4 (WPP_SF_d.c)
 *     ?UnInitialize@CString@@QEAAXH@Z @ 0x1801145FC (-UnInitialize@CString@@QEAAXH@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180149060 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall UtilGetPlatformVersion(struct CString *this, __int64 a2, __int64 a3, __int64 a4)
{
  void *v5; // r14
  wchar_t *v6; // rsi
  unsigned int DWORD; // edi
  int String; // eax
  __int64 v9; // r8
  __int64 v10; // r9
  unsigned int v11; // ebx
  int v12; // eax
  const wchar_t *v13; // rdx
  int v14; // eax
  __int64 v15; // r8
  __int64 v16; // r9
  const struct std::nothrow_t *v17; // rdx
  int v19; // eax
  DWORD v20; // [rsp+28h] [rbp-48h]
  wchar_t *v21; // [rsp+40h] [rbp-30h] BYREF
  int v22; // [rsp+48h] [rbp-28h]
  int v23; // [rsp+4Ch] [rbp-24h]
  wchar_t *v24[2]; // [rsp+50h] [rbp-20h] BYREF
  void *v25; // [rsp+60h] [rbp-10h] BYREF
  int v26; // [rsp+68h] [rbp-8h]
  int v27; // [rsp+6Ch] [rbp-4h]

  v21 = 0LL;
  v23 = 0;
  v22 = 0;
  v5 = 0LL;
  v27 = 0;
  v26 = 0;
  v6 = 0LL;
  v24[0] = 0LL;
  v25 = 0LL;
  v24[1] = 0LL;
  DWORD = UtilRegGetDWORD(HKEY_LOCAL_MACHINE, L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion", L"UBR", a4, 0LL, v20);
  String = UtilRegGetString(
             HKEY_LOCAL_MACHINE,
             L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion",
             L"BuildLabEx",
             word_1802F4BE8,
             (struct CString *)&v21,
             0,
             1);
  v11 = String;
  if ( String < 0 )
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        223LL,
        &WPP_9fc36b9b5a8635e498a5083c355dc167_Traceguids,
        (unsigned int)String);
    CString::UnInitialize(this, 0);
  }
  else
  {
    v12 = CString::Copy((CString *)v24, v21, v9, v10);
    v11 = v12;
    if ( v12 < 0 )
    {
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          224LL,
          &WPP_9fc36b9b5a8635e498a5083c355dc167_Traceguids,
          (unsigned int)v12);
      CString::UnInitialize(this, 0);
      goto LABEL_8;
    }
    UtilGetBuildBranch((struct CString *)&v25);
    v5 = v25;
    if ( v25 && v27 )
      v13 = (const wchar_t *)v25;
    else
      v13 = 0LL;
    v14 = UtilCustomizeBuildLabEx((struct CString *)&v21, v13, DWORD);
    if ( v14 >= 0 )
    {
      v11 = CString::Copy(this, v21, v15, v16);
LABEL_8:
      v6 = v24[0];
      goto LABEL_9;
    }
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        225LL,
        &WPP_9fc36b9b5a8635e498a5083c355dc167_Traceguids,
        (unsigned int)v14);
    v6 = v24[0];
    v19 = CString::Copy(this, v24[0], v15, v16);
    v11 = v19;
    if ( v19 < 0
      && WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        226LL,
        &WPP_9fc36b9b5a8635e498a5083c355dc167_Traceguids,
        (unsigned int)v19);
    }
  }
LABEL_9:
  if ( v6 )
    operator delete(v6, v17);
  if ( v5 )
    operator delete(v5, v17);
  if ( v21 )
    operator delete(v21, v17);
  return v11;
}
