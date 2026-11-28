/*
 * XREFs of ?CreateInstance@?$CComObject@VCTrustedCertificateList@@@ATL@@SAJPEAPEAV12@@Z @ 0x1801EB604
 * Callers:
 *     ?CTrustedCertificateList_CreateInstance@@YAJPEAPEAUITrustedCertificateListInternal@@@Z @ 0x1801EAF44 (-CTrustedCertificateList_CreateInstance@@YAJPEAPEAUITrustedCertificateListInternal@@@Z.c)
 * Callees:
 *     ?Init@CComCriticalSection@ATL@@QEAAJXZ @ 0x1800117C0 (-Init@CComCriticalSection@ATL@@QEAAJXZ.c)
 *     WPP_SF_ @ 0x1801C3EE4 (WPP_SF_.c)
 *     ??2@YAPEAX_K@Z @ 0x180227EB0 (--2@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall ATL::CComObject<CTrustedCertificateList>::CreateInstance(char **a1)
{
  char **v1; // r14
  int v3; // esi
  char *v4; // rdi
  __int64 v5; // rcx
  char *v7; // [rsp+70h] [rbp+18h]

  v1 = a1;
  if ( !a1 )
    return 2147500035LL;
  try
  {
    *a1 = 0LL;
    v3 = -2147024882;
    v4 = (char *)operator new(0x60uLL);
    *((_DWORD *)v4 + 2) = 0;
    *((_OWORD *)v4 + 1) = 0LL;
    *((_OWORD *)v4 + 2) = 0LL;
    *((_QWORD *)v4 + 6) = 0LL;
    v4[56] = 0;
    *(_QWORD *)v4 = &CTrustedCertificateList::`vftable';
    *((_QWORD *)v4 + 8) = 0LL;
    *((_QWORD *)v4 + 9) = 0LL;
    *((_QWORD *)v4 + 10) = 0LL;
    *((_DWORD *)v4 + 22) = 0;
    v5 = WPP_GLOBAL_Control;
    if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control )
    {
      if ( *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 5u && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
      {
        WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0xCu, &WPP_7afae0650ce03c50f58859a2dbe15895_Traceguids);
        v5 = WPP_GLOBAL_Control;
      }
      if ( (_UNKNOWN *)v5 != &WPP_GLOBAL_Control && *(_BYTE *)(v5 + 25) >= 5u && (*(_DWORD *)(v5 + 28) & 0x20000) != 0 )
        WPP_SF_(*(_QWORD *)(v5 + 16), 0xDu, &WPP_7afae0650ce03c50f58859a2dbe15895_Traceguids);
    }
    *(_QWORD *)v4 = &ATL::CComObject<CTrustedCertificateList>::`vftable';
    _InterlockedIncrement((volatile signed __int32 *)ATL::_pAtlModule + 3);
    v7 = v4;
  }
  catch ( ... )
  {
    v1 = a1;
    v3 = -2147024882;
    v4 = v7;
  }
  if ( v4 )
  {
    v3 = ATL::CComCriticalSection::Init((_RTL_CRITICAL_SECTION *)(v4 + 16));
    if ( v3 >= 0 )
    {
      v4[56] = 1;
      v3 = 0;
    }
    if ( v3 )
    {
      (*(void (__fastcall **)(char *, __int64))(*(_QWORD *)v4 + 48LL))(v4, 1LL);
      v4 = 0LL;
    }
  }
  *v1 = v4;
  return (unsigned int)v3;
}
