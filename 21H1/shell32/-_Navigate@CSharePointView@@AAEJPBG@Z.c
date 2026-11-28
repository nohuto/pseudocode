/*
 * XREFs of ?_Navigate@CSharePointView@@AAEJPBG@Z @ 0x69C1E167
 * Callers:
 *     ?_Navigate@CSharePointView@@AAEJXZ @ 0x69C1E2C8 (-_Navigate@CSharePointView@@AAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Clear@CComVariant@ATL@@QAEJXZ @ 0x698FA00F (-Clear@CComVariant@ATL@@QAEJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??4CComVariant@ATL@@QAEAAV01@PAG@Z @ 0x69C1C8DD (--4CComVariant@ATL@@QAEAAV01@PAG@Z.c)
 *     ?_SyncDocEvents@CSharePointView@@AAEXH@Z @ 0x69C1EF3D (-_SyncDocEvents@CSharePointView@@AAEXH@Z.c)
 *     ?GetSharepointUserAgent@@YGJPAGI@Z @ 0x69D0F92F (-GetSharepointUserAgent@@YGJPAGI@Z.c)
 */

void *__thiscall CSharePointView::_Navigate(CSharePointView *this, const unsigned __int16 *a2)
{
  int SharepointUserAgent; // esi
  OLECHAR *v5; // edi
  int v6; // ebx
  void *v7; // ebx
  size_t v8; // [esp-4h] [ebp-250h]
  const char *v9; // [esp+4h] [ebp-248h]
  int v10; // [esp+8h] [ebp-244h]
  int (__thiscall *v12)(_DWORD, int, BSTR, _DWORD, _DWORD, _DWORD, VARIANTARG *); // [esp+18h] [ebp-234h]
  BSTR v13; // [esp+1Ch] [ebp-230h]
  VARIANTARG pvarg; // [esp+20h] [ebp-22Ch] BYREF
  OLECHAR psz[268]; // [esp+30h] [ebp-21Ch] BYREF
  int v16; // [esp+248h] [ebp-4h]

  if ( !*((_DWORD *)this + 441) )
  {
    SharepointUserAgent = -2147418113;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\shareptview.cpp",
      (void *)SharepointUserAgent,
      HIDWORD(v8),
      v9,
      v10);
    return (void *)SharepointUserAgent;
  }
  CSharePointView::_SyncDocEvents((struct _GUID *)this, 0);
  LODWORD(v8) = 520;
  *((_DWORD *)this + 440) = 1;
  memset(psz, 0, v8);
  SharepointUserAgent = GetSharepointUserAgent((unsigned __int16 *)HIDWORD(v8), (unsigned int)v9);
  if ( SharepointUserAgent < 0 )
    goto LABEL_3;
  v5 = SysAllocString(psz);
  v16 = 0;
  pvarg.vt = 0;
  ATL::CComVariant::operator=(&pvarg, v5);
  v6 = *((_DWORD *)this + 441);
  v12 = *(int (__thiscall **)(_DWORD, int, BSTR, _DWORD, _DWORD, _DWORD, VARIANTARG *))(*(_DWORD *)v6 + 44);
  v13 = SysAllocString(a2);
  LOBYTE(v16) = 2;
  v7 = (void *)v12(v12, v6, v13, 0, 0, 0, &pvarg);
  SysFreeString(v13);
  if ( (int)v7 >= 0 )
  {
    SetTimer(*((HWND *)this + 433), 0x7D00000002AuLL, 0, (TIMERPROC)HIDWORD(v8));
    v7 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\shareptview.cpp",
      v7,
      HIDWORD(v8),
      v9,
      v10);
  }
  ATL::CComVariant::Clear(&pvarg);
  SysFreeString(v5);
  return v7;
}
