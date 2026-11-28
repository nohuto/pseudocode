/*
 * XREFs of sub_18021DD6C @ 0x18021DD6C
 * Callers:
 *     sub_180455AF0 @ 0x180455AF0 (sub_180455AF0.c)
 * Callees:
 *     sub_1800112EC @ 0x1800112EC (sub_1800112EC.c)
 *     sub_1800166E4 @ 0x1800166E4 (sub_1800166E4.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18021CA28 @ 0x18021CA28 (sub_18021CA28.c)
 *     sub_1802F36C0 @ 0x1802F36C0 (sub_1802F36C0.c)
 *     sub_1805384E8 @ 0x1805384E8 (sub_1805384E8.c)
 */

int __fastcall sub_18021DD6C(__int64 a1, const WCHAR *a2, WCHAR *pwszDst, unsigned int cwchBuf)
{
  __int64 v4; // rbx
  __int64 v5; // r14
  WCHAR *v6; // rsi
  unsigned int v8; // edx
  int v10; // ecx
  WCHAR *v11; // rax
  __int64 v12; // r8
  __int64 v13; // r9
  HINSTANCE v14; // rbp
  __int64 v15; // rax
  UINT v16; // edx
  __int64 v17; // rcx
  char *v18; // r8
  WCHAR v19; // ax
  int v21; // [rsp+20h] [rbp-68h]
  _BYTE v22[24]; // [rsp+40h] [rbp-48h] BYREF

  v4 = 0LL;
  v5 = cwchBuf;
  *pwszDst = 0;
  v6 = pwszDst;
  v8 = (_DWORD)a2 - 30464;
  if ( v8 <= 0x200 && *(_QWORD *)(a1 + 568)
    || (unsigned int)((_DWORD)a2 - 30977) <= 0x1FE && *(_QWORD *)(a1 + 576)
    || (unsigned int)((_DWORD)a2 - 31744) <= 0x2F && *(_QWORD *)(a1 + 1384) )
  {
    v10 = 30464;
    if ( v8 > 0x200 )
    {
      if ( (unsigned int)((_DWORD)a2 - 30977) > 0x1FE )
      {
        if ( (unsigned int)((_DWORD)a2 - 31744) <= 0x2F )
        {
          v4 = *(_QWORD *)(a1 + 1384);
          v10 = 31744;
        }
      }
      else
      {
        v4 = *(_QWORD *)(a1 + 576);
        v10 = 30977;
      }
    }
    else
    {
      v4 = *(_QWORD *)(a1 + 568);
    }
    LODWORD(v11) = sub_1805384E8(v4, (unsigned int)((_DWORD)a2 - v10), pwszDst, cwchBuf);
    return (int)v11;
  }
  if ( (unsigned int)((_DWORD)a2 - 29184) <= 0xFF && *(_QWORD *)(a1 + 840) )
  {
    LODWORD(v11) = sub_18021CA28(a1, (__int16)a2, 510LL, 512LL, v21, pwszDst, cwchBuf);
    return (int)v11;
  }
  v12 = (unsigned int)((_DWORD)a2 - 31492);
  if ( (unsigned int)v12 <= 0xFB || (v12 = (unsigned int)((_DWORD)a2 - 30211), (unsigned int)v12 <= 0x7C) )
  {
    LODWORD(v11) = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, _BYTE *))(**(_QWORD **)(a1 + 1304) + 208LL))(
                     *(_QWORD *)(a1 + 1304),
                     1LL,
                     v12,
                     v22);
    if ( (int)v11 >= 0 )
      LODWORD(v11) = (*(__int64 (__fastcall **)(_QWORD, _BYTE *, WCHAR *, _QWORD))(**(_QWORD **)(a1 + 1304) + 136LL))(
                       *(_QWORD *)(a1 + 1304),
                       v22,
                       v6,
                       (unsigned int)v5);
    return (int)v11;
  }
  LODWORD(v11) = (_DWORD)a2 - 28672;
  if ( (unsigned int)((_DWORD)a2 - 28672) > 0xFFF )
    return (int)v11;
  if ( a2 == (const WCHAR *)28699 )
  {
    if ( (unsigned int)sub_1800112EC(1) )
    {
      v13 = 1LL;
LABEL_28:
      LODWORD(v11) = sub_1802F36C0(v6, (unsigned int)v5, 2LL, v13);
      return (int)v11;
    }
  }
  else if ( a2 == (const WCHAR *)28704 && (unsigned int)sub_1800112EC(0) )
  {
    v13 = 0LL;
    goto LABEL_28;
  }
  v14 = hInstance;
  v15 = sub_1800166E4(a2, 4, (__int64)&off_1805F6AA0);
  if ( !v15 || (v16 = *(_DWORD *)(v15 + 20)) == 0 || (LODWORD(v11) = LoadStringW(v14, v16, v6, v5), !(_DWORD)v11) )
  {
    LODWORD(v11) = v5 - 1;
    v17 = v5;
    if ( (unsigned __int64)(v5 - 1) > 0x7FFFFFFE )
    {
      if ( (_DWORD)v5 )
        *v6 = 0;
    }
    else
    {
      v18 = (char *)((char *)&pszStart - (char *)v6);
      do
      {
        if ( !(2147483646 - v5 + v17) )
          break;
        v19 = *(WCHAR *)((char *)v6 + (_QWORD)v18);
        if ( !v19 )
          break;
        *v6++ = v19;
        --v17;
      }
      while ( v17 );
      v11 = v6 - 1;
      if ( v17 )
        v11 = v6;
      *v11 = 0;
    }
  }
  return (int)v11;
}
