/*
 * XREFs of ??$_QuerySourceAny@V_lambda_4423ceda96ae14e8b81d58756a84f2af_@@@CAssocElement@@IEAAJW4ASSOCQUERY@@0PEBGAEBV_lambda_4423ceda96ae14e8b81d58756a84f2af_@@@Z @ 0x1800045C4
 * Callers:
 *     ?QueryGuid@CAssocElement@@UEAAJW4ASSOCQUERY@@PEBGPEAU_GUID@@@Z @ 0x180004580 (-QueryGuid@CAssocElement@@UEAAJW4ASSOCQUERY@@PEBGPEAU_GUID@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180083430 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAssocElement::_QuerySourceAny<_lambda_4423ceda96ae14e8b81d58756a84f2af_>(
        __int64 a1,
        int a2,
        int a3,
        const WCHAR *a4,
        _QWORD *a5)
{
  unsigned int v7; // eax
  __int64 v8; // rcx
  int v9; // ebx
  _DWORD *v10; // rdx
  _DWORD *v11; // rax
  unsigned __int16 *v12; // rdx
  const WCHAR *v13; // rbp
  const WCHAR *v14; // r8
  _DWORD *v16; // [rsp+30h] [rbp-138h] BYREF
  unsigned __int16 v17[128]; // [rsp+40h] [rbp-128h] BYREF

  if ( a3 == 17760256 || a3 == 18284545 )
  {
    v9 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const WCHAR *, _QWORD))(**(_QWORD **)(*a5 + 24LL) + 48LL))(
           *(_QWORD *)(*a5 + 24LL),
           0LL,
           a4,
           a5[1]);
    if ( v9 < 0 && a3 == 17760256 && a4 && (!StrCmpICW(L"DocObject", a4) || !StrCmpICW(L"BrowseInPlace", a4)) )
    {
      v14 = 0LL;
      v12 = (unsigned __int16 *)a4;
      goto LABEL_15;
    }
  }
  else
  {
    if ( (a3 & a2) != a2 )
      return (unsigned int)-2147023741;
    v7 = (*(__int64 (__fastcall **)(__int64, _DWORD **))(*(_QWORD *)a1 + 48LL))(a1, &v16);
    v8 = 0LL;
    v9 = -2147024894;
    if ( v7 )
    {
      v10 = v16;
      while ( *v10 != a3 )
      {
        v8 = (unsigned int)(v8 + 1);
        v10 += 6;
        if ( (unsigned int)v8 >= v7 )
          goto LABEL_28;
      }
      v11 = &v16[6 * v8];
    }
    else
    {
LABEL_28:
      v11 = 0LL;
    }
    if ( v11 )
    {
      v12 = (unsigned __int16 *)*((_QWORD *)v11 + 1);
      v13 = (const WCHAR *)*((_QWORD *)v11 + 2);
      if ( (a3 & 0x1000000) == 0 )
      {
        if ( (a3 & 0x800000) != 0 )
          v13 = a4;
        goto LABEL_14;
      }
      if ( !v12 )
      {
LABEL_14:
        v14 = v13;
LABEL_15:
        v9 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int16 *, const WCHAR *, _QWORD))(**(_QWORD **)(*a5 + 24LL)
                                                                                          + 48LL))(
               *(_QWORD *)(*a5 + 24LL),
               v12,
               v14,
               a5[1]);
        goto LABEL_16;
      }
      v9 = StringCchPrintfW(v17, 0x80uLL, *((const unsigned __int16 **)v11 + 1), a4);
      if ( v9 >= 0 )
      {
        v12 = v17;
        goto LABEL_14;
      }
    }
  }
LABEL_16:
  if ( v9 == -2147024894 )
    return (unsigned int)-2147023741;
  return (unsigned int)v9;
}
