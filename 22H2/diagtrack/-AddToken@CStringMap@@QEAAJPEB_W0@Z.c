/*
 * XREFs of ?AddToken@CStringMap@@QEAAJPEB_W0@Z @ 0x18006B0C4
 * Callers:
 *     ?PopulateOsSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x18006839C (-PopulateOsSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 *     ?PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x180068990 (-PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 *     ?SetArgumentUInt64@CTpArgumentSet@@QEAAJPEB_W_K@Z @ 0x180068E7C (-SetArgumentUInt64@CTpArgumentSet@@QEAAJPEB_W_K@Z.c)
 *     ?SetArgumentUInt32@CTpArgumentSet@@QEAAJPEB_WI@Z @ 0x18006ACE8 (-SetArgumentUInt32@CTpArgumentSet@@QEAAJPEB_WI@Z.c)
 *     ?PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x18006C8AC (-PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 *     ?PopulateOemArguments@CTpRequestMessage@@AEAAJPEAVCTpArgumentSet@@@Z @ 0x180138F6C (-PopulateOemArguments@CTpRequestMessage@@AEAAJPEAVCTpArgumentSet@@@Z.c)
 * Callees:
 *     ?FindTokenByKey@CStringMap@@IEAAJPEB_WPEAPEAU_TOKEN_VALUE@1@PEAK@Z @ 0x18006B1E4 (-FindTokenByKey@CStringMap@@IEAAJPEB_WPEAPEAU_TOKEN_VALUE@1@PEAK@Z.c)
 *     ?AddToTail@?$CList@U_TOKEN_VALUE@CStringMap@@@@QEAAJAEAU_TOKEN_VALUE@CStringMap@@@Z @ 0x18006B334 (-AddToTail@-$CList@U_TOKEN_VALUE@CStringMap@@@@QEAAJAEAU_TOKEN_VALUE@CStringMap@@@Z.c)
 *     ?Copy@CString@@QEAAJPEB_W@Z @ 0x18006B460 (-Copy@CString@@QEAAJPEB_W@Z.c)
 *     WPP_SF_ @ 0x18006C3B8 (WPP_SF_.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180149940 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CStringMap::AddToken(CStringMap *this, const wchar_t *a2, const wchar_t *a3, unsigned int *a4)
{
  void *v7; // rdi
  void *v8; // rsi
  int TokenByKey; // eax
  int v10; // ebx
  void *v12; // [rsp+20h] [rbp-20h] BYREF
  int v13; // [rsp+28h] [rbp-18h]
  int v14; // [rsp+2Ch] [rbp-14h]
  void *v15; // [rsp+30h] [rbp-10h] BYREF
  int v16; // [rsp+38h] [rbp-8h]
  int v17; // [rsp+3Ch] [rbp-4h]
  struct _TOKEN_VALUE *v18; // [rsp+78h] [rbp+38h] BYREF

  v7 = 0LL;
  v12 = 0LL;
  v14 = 0;
  v13 = 0;
  v8 = 0LL;
  v15 = 0LL;
  v17 = 0;
  v16 = 0;
  v18 = 0LL;
  if ( a2 )
  {
    TokenByKey = CStringMap::FindTokenByKey(this, a2, &v18, a4);
    v10 = TokenByKey;
    if ( TokenByKey >= 0 )
    {
      v10 = CString::Copy((CString *)&v18[1], a3);
    }
    else if ( (_WORD)TokenByKey == 1168 )
    {
      v10 = CString::Copy((CString *)&v12, a2);
      if ( v10 >= 0 )
      {
        v10 = CString::Copy((CString *)&v15, a3);
        if ( v10 >= 0 )
          v10 = CList<CStringMap::_TOKEN_VALUE>::AddToTail(this, &v12);
      }
      v7 = v12;
      v8 = v15;
    }
  }
  else
  {
    v10 = -2147024809;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 12LL, &WPP_5a8bd7ba24b33473cf0efa680b1399cc_Traceguids, a4);
  }
  if ( v8 )
    operator delete(v8, (const struct std::nothrow_t *)a2);
  if ( v7 )
    operator delete(v7, (const struct std::nothrow_t *)a2);
  return (unsigned int)v10;
}
