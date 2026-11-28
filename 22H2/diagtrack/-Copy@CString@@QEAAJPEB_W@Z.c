/*
 * XREFs of ?Copy@CString@@QEAAJPEB_W@Z @ 0x18006B460
 * Callers:
 *     ?PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x180068990 (-PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 *     ?UtilGetMarkerFileData@@YAJPEAVCString@@@Z @ 0x18006A2D8 (-UtilGetMarkerFileData@@YAJPEAVCString@@@Z.c)
 *     ?GetSystemDirectory2@CString@@QEAAJGH@Z @ 0x18006A7B8 (-GetSystemDirectory2@CString@@QEAAJGH@Z.c)
 *     ?UtilRegGetString@@YAJPEAUHKEY__@@PEB_W11PEAVCString@@HH@Z @ 0x18006A848 (-UtilRegGetString@@YAJPEAUHKEY__@@PEB_W11PEAVCString@@HH@Z.c)
 *     ?vSprintf@CString@@QEAAJPEB_WPEAD@Z @ 0x18006ADD4 (-vSprintf@CString@@QEAAJPEB_WPEAD@Z.c)
 *     ?AddToken@CStringMap@@QEAAJPEB_W0@Z @ 0x18006B0C4 (-AddToken@CStringMap@@QEAAJPEB_W0@Z.c)
 *     ?AddElementAfterNode@?$CList@U_TOKEN_VALUE@CStringMap@@@@AEAAJPEAU_CListNode@1@AEAU_TOKEN_VALUE@CStringMap@@@Z @ 0x18006B360 (-AddElementAfterNode@-$CList@U_TOKEN_VALUE@CStringMap@@@@AEAAJPEAU_CListNode@1@AEAU_TOKEN_VALUE@.c)
 *     ?UtilGetFlightIdString@@YAJPEAVCString@@@Z @ 0x18006B68C (-UtilGetFlightIdString@@YAJPEAVCString@@@Z.c)
 *     ?UtilGetRingName@@YAJPEAVCString@@@Z @ 0x18006BBC4 (-UtilGetRingName@@YAJPEAVCString@@@Z.c)
 *     ?UtilGetPlatformVersion@@YAJPEAVCString@@@Z @ 0x18006BEF4 (-UtilGetPlatformVersion@@YAJPEAVCString@@@Z.c)
 *     ?UtilGetDeviceClass@@YAJPEAVCString@@@Z @ 0x18006CFDC (-UtilGetDeviceClass@@YAJPEAVCString@@@Z.c)
 *     ?GetCommercialId@CTpUtils@@SAJPEAVCString@@@Z @ 0x1800FDB10 (-GetCommercialId@CTpUtils@@SAJPEAVCString@@@Z.c)
 *     ?GetXblSandboxId@CTpUtils@@SAJPEAVCString@@@Z @ 0x18014185C (-GetXblSandboxId@CTpUtils@@SAJPEAVCString@@@Z.c)
 * Callees:
 *     WPP_SF_ @ 0x18006C3B8 (WPP_SF_.c)
 *     WPP_SF_D @ 0x18006C3E4 (WPP_SF_D.c)
 *     ?UnInitialize@CString@@QEAAXH@Z @ 0x180114A4C (-UnInitialize@CString@@QEAAXH@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180149940 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??_U@YAPEAX_K@Z @ 0x18014D758 (--_U@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #try_helpers=1
__int64 __fastcall CString::Copy(CString *this, const wchar_t *a2, __int64 a3, __int64 a4)
{
  __int64 v6; // r14
  unsigned int v7; // edi
  signed int v8; // edi
  unsigned int v10; // eax
  _WORD *v11; // rax
  __int64 v12; // r9
  char *v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // r8
  signed __int64 v16; // r15
  __int16 v17; // ax
  char *v18; // rax

  if ( !a2 )
  {
    CString::UnInitialize(this, 1);
    return 0;
  }
  v6 = -1LL;
  do
    ++v6;
  while ( a2[v6] );
  v7 = v6 + 1;
  if ( (int)v6 + 1 < (unsigned int)v6 )
  {
    v8 = -2147024362;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 18LL, &WPP_94155d85ec6a3673f9f414987d60f9a3_Traceguids, a4);
    return (unsigned int)v8;
  }
  v10 = *((_DWORD *)this + 2);
  if ( v7 > v10 || (v13 = *(char **)this) == 0LL )
  {
    if ( *(_QWORD *)this )
    {
      operator delete(*(void **)this, (const struct std::nothrow_t *)a2);
      *(_QWORD *)this = 0LL;
    }
    *((_QWORD *)this + 1) = 0LL;
    v11 = operator new[](saturated_mul(v7, 2uLL));
    *(_QWORD *)this = v11;
    if ( !v11 )
    {
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 19LL, &WPP_94155d85ec6a3673f9f414987d60f9a3_Traceguids, v12);
      return (unsigned int)-2147024882;
    }
    *v11 = 0;
    *((_DWORD *)this + 2) = v7;
    v10 = v6 + 1;
    v13 = *(char **)this;
  }
  v14 = v10;
  v8 = 0;
  if ( (unsigned __int64)v10 - 1 > 0x7FFFFFFE )
    v8 = -2147024809;
  if ( v8 < 0 )
  {
    if ( v10 )
      *(_WORD *)v13 = 0;
  }
  else
  {
    if ( v10 )
    {
      v15 = 2147483646LL - v10;
      v16 = (char *)a2 - v13;
      do
      {
        if ( !(v15 + v14) )
          break;
        v17 = *(_WORD *)&v13[v16];
        if ( !v17 )
          break;
        *(_WORD *)v13 = v17;
        v13 += 2;
        --v14;
      }
      while ( v14 );
    }
    v18 = v13 - 2;
    if ( v14 )
      v18 = v13;
    *(_WORD *)v18 = 0;
    v8 = v14 == 0 ? 0x8007007A : 0;
  }
  if ( v8 >= 0 )
  {
    *((_DWORD *)this + 3) = v6;
    return 0;
  }
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
    WPP_SF_D(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      20LL,
      &WPP_94155d85ec6a3673f9f414987d60f9a3_Traceguids,
      (unsigned int)v8);
  return (unsigned int)v8;
}
