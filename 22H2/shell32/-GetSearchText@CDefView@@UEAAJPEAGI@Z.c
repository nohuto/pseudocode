/*
 * XREFs of ?GetSearchText@CDefView@@UEAAJPEAGI@Z @ 0x180048130
 * Callers:
 *     ?OnMenuCommand@CDefView@@UEAAJK@Z @ 0x18020FC10 (-OnMenuCommand@CDefView@@UEAAJK@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIAssocHandler@@@ATL@@QEAA@XZ @ 0x180008248 (--1-$CComPtr@UIAssocHandler@@@ATL@@QEAA@XZ.c)
 *     FindIDListbyFilterFlags @ 0x18004823C (FindIDListbyFilterFlags.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180082360 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CDefView::GetSearchText(CDefView *this, unsigned __int16 *a2, unsigned int a3)
{
  unsigned __int64 v3; // rbp
  const unsigned __int16 *v6; // r8
  unsigned __int64 v7; // rcx
  signed int v8; // ebx
  signed __int64 v9; // r8
  unsigned __int16 v10; // ax
  unsigned __int16 *v11; // rax
  __int64 (__fastcall *v13)(__int64, _QWORD, LPVOID *); // rdi
  LPVOID pv; // [rsp+20h] [rbp-48h] BYREF
  __int64 v15; // [rsp+28h] [rbp-40h] BYREF

  v3 = a3;
  v15 = 0LL;
  if ( (int)FindIDListbyFilterFlags(*((IUnknown **)this + 67)) >= 0 )
  {
    pv = 0LL;
    v13 = *(__int64 (__fastcall **)(__int64, _QWORD, LPVOID *))(*(_QWORD *)v15 + 64LL);
    CoTaskMemFree(0LL);
    v8 = v13(v15, 0LL, &pv);
    if ( v8 >= 0 )
      v8 = StringCchCopyW(a2, v3, (const unsigned __int16 *)pv);
    CoTaskMemFree(pv);
  }
  else if ( !*((_QWORD *)this + 44) && (v6 = (const unsigned __int16 *)*((_QWORD *)this + 111)) != 0LL )
  {
    v8 = StringCchCopyW(a2, v3, v6);
  }
  else
  {
    v7 = v3;
    v8 = 0;
    if ( v3 - 1 > 0x7FFFFFFE )
      v8 = -2147024809;
    if ( v8 < 0 )
    {
      if ( (_DWORD)v3 )
        *a2 = 0;
    }
    else
    {
      if ( (_DWORD)v3 )
      {
        v9 = (char *)&pszStart - (char *)a2;
        do
        {
          if ( !(2147483646 - v3 + v7) )
            break;
          v10 = *(unsigned __int16 *)((char *)a2 + v9);
          if ( !v10 )
            break;
          *a2++ = v10;
          --v7;
        }
        while ( v7 );
      }
      v11 = a2 - 1;
      if ( v7 )
        v11 = a2;
      *v11 = 0;
      v8 = v7 == 0 ? 0x8007007A : 0;
    }
  }
  ATL::CComPtr<IAssocHandler>::~CComPtr<IAssocHandler>(&v15);
  return (unsigned int)v8;
}
