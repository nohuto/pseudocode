/*
 * XREFs of ?_Navigate@CSharePointView@@AEAAJPEBG@Z @ 0x180471344
 * Callers:
 *     ?_Navigate@CSharePointView@@AEAAJXZ @ 0x180471590 (-_Navigate@CSharePointView@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801151AC (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?_SyncDocEvents@CSharePointView@@AEAAXH@Z @ 0x180472578 (-_SyncDocEvents@CSharePointView@@AEAAXH@Z.c)
 *     ?GetSharepointUserAgent@@YAJPEAG_K@Z @ 0x1805A9A94 (-GetSharepointUserAgent@@YAJPEAG_K@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CSharePointView::_Navigate(CSharePointView *this, const unsigned __int16 *a2)
{
  int SharepointUserAgent; // ebx
  __int64 v5; // rdx
  OLECHAR *v7; // rdi
  HRESULT v8; // eax
  LONG lVal; // ecx
  __int64 v10; // r14
  __int64 (__fastcall *v11)(__int64, OLECHAR *, _QWORD, _QWORD, _QWORD, VARIANTARG *); // rsi
  int v12; // esi
  OLECHAR *v13; // [rsp+48h] [rbp-B8h]
  VARIANTARG pvarg; // [rsp+50h] [rbp-B0h] BYREF
  OLECHAR psz[264]; // [rsp+70h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2C8h] [rbp+1C8h]

  if ( !*((_QWORD *)this + 234) )
  {
    SharepointUserAgent = -2147418113;
    v5 = 321LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (__int64)"shell\\shell32\\shareptview.cpp",
      (const char *)(unsigned int)SharepointUserAgent);
    return (unsigned int)SharepointUserAgent;
  }
  CSharePointView::_SyncDocEvents(this, 0);
  *((_DWORD *)this + 466) = 1;
  memset_0(psz, 0, 0x208uLL);
  SharepointUserAgent = GetSharepointUserAgent(psz, 0x104uLL);
  if ( SharepointUserAgent < 0 )
  {
    v5 = 327LL;
    goto LABEL_3;
  }
  v7 = SysAllocString(psz);
  pvarg.vt = 0;
  v8 = VariantClear(&pvarg);
  lVal = pvarg.lVal;
  if ( v8 < 0 )
    lVal = v8;
  pvarg.lVal = lVal;
  pvarg.vt = 8;
  pvarg.llVal = (LONGLONG)SysAllocString(v7);
  if ( !pvarg.llVal && v7 )
  {
    pvarg.vt = 10;
    pvarg.lVal = -2147024882;
  }
  v10 = *((_QWORD *)this + 234);
  v11 = *(__int64 (__fastcall **)(__int64, OLECHAR *, _QWORD, _QWORD, _QWORD, VARIANTARG *))(*(_QWORD *)v10 + 88LL);
  v13 = SysAllocString(a2);
  v12 = v11(v10, v13, 0LL, 0LL, 0LL, &pvarg);
  SysFreeString(v13);
  if ( v12 >= 0 )
  {
    SetTimer(*((HWND *)this + 228), 0x2AuLL, 0x7D0u, 0LL);
    v12 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x14A,
      (__int64)"shell\\shell32\\shareptview.cpp",
      (const char *)(unsigned int)v12);
  }
  if ( pvarg.vt == 4095 )
    pvarg.vt = 8;
  VariantClear(&pvarg);
  SysFreeString(v7);
  return (unsigned int)v12;
}
