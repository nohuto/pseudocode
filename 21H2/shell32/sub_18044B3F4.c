/*
 * XREFs of sub_18044B3F4 @ 0x18044B3F4
 * Callers:
 *     sub_18044B7B0 @ 0x18044B7B0 (sub_18044B7B0.c)
 * Callees:
 *     SHChangeNotifyRegister @ 0x18009A0F0 (SHChangeNotifyRegister.c)
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1801EF324 @ 0x1801EF324 (sub_1801EF324.c)
 *     sub_18044B8F0 @ 0x18044B8F0 (sub_18044B8F0.c)
 */

__int64 __fastcall sub_18044B3F4(__int64 a1, __int64 a2)
{
  ITEMIDLIST *v3; // rax
  ITEMIDLIST *v4; // rcx
  unsigned int v5; // edi
  HWND v6; // rax
  ULONG v7; // eax
  __int64 v8; // r9
  SHChangeNotifyEntry pshcne; // [rsp+30h] [rbp-28h] BYREF

  *(_QWORD *)(a1 + 32) = a2;
  v3 = (ITEMIDLIST *)sub_1800B8AC0(0x28uLL);
  pshcne.pidl = v3;
  v4 = v3;
  if ( v3 )
  {
    *(_DWORD *)&v3[4].mkid.cb = 0;
    *(_QWORD *)&v3->mkid.cb = &off_1805CCFE8;
    *(_DWORD *)v3[2].mkid.abID = 1;
    *(_DWORD *)v3[10].mkid.abID = 0;
    *(IID *)((char *)&v3[5].mkid.cb + 1) = stru_180625EE0;
  }
  else
  {
    v4 = 0LL;
  }
  *(_QWORD *)(a1 + 64) = v4;
  if ( v4 )
  {
    *(_DWORD *)&v4[4].mkid.cb = *(_DWORD *)a1;
    *(_OWORD *)((char *)&v4[5].mkid.cb + 1) = xmmword_180678090;
    sub_18044B8F0(v4);
  }
  v5 = -2147467259;
  v6 = (HWND)SHCORE_188(sub_18044B800, 0LL, 0LL, 0LL, 0LL, a1);
  *(_QWORD *)(a1 + 80) = v6;
  if ( v6 )
  {
    pshcne.pidl = *(LPCITEMIDLIST *)(a1 + 16);
    pshcne.fRecursive = 1;
    v7 = SHChangeNotifyRegister(v6, 32771, 32, 0x401u, 1, &pshcne);
    *(_DWORD *)(a1 + 72) = v7;
    if ( v7 )
    {
      v5 = 0;
      if ( *(_DWORD *)(a1 + 28) )
        sub_1801EF324(*(LPCWSTR *)(a1 + 32), 0, *(LPCITEMIDLIST *)(a1 + 16), v8, (__int64)"eject");
    }
  }
  return v5;
}
