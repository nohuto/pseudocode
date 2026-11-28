/*
 * XREFs of sub_1803B51F4 @ 0x1803B51F4
 * Callers:
 *     sub_1803B9B00 @ 0x1803B9B00 (sub_1803B9B00.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801FCE58 @ 0x1801FCE58 (sub_1801FCE58.c)
 *     sub_1801FD058 @ 0x1801FD058 (sub_1801FD058.c)
 *     sub_1803B2BCC @ 0x1803B2BCC (sub_1803B2BCC.c)
 *     sub_180586AE4 @ 0x180586AE4 (sub_180586AE4.c)
 *     sub_180586BD8 @ 0x180586BD8 (sub_180586BD8.c)
 */

bool __fastcall sub_1803B51F4(__int64 a1, __int64 a2)
{
  bool v4; // bl
  unsigned __int64 v5; // rsi
  int v6; // eax
  int v7; // edi
  LPVOID v8; // r14
  unsigned int v9; // ebp
  int v10; // eax
  __int64 v11; // rdi
  bool v12; // al
  _UNKNOWN **v13; // rcx
  __int64 v14; // rcx
  const wchar_t *v15; // r9
  LPVOID pv; // [rsp+28h] [rbp-40h] BYREF
  unsigned int v18; // [rsp+30h] [rbp-38h] BYREF

  v4 = 0;
  if ( (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a2 + 56LL))(a2, &v18) < 0 )
    goto LABEL_28;
  v5 = *(_QWORD *)(*(_QWORD *)(a1 + 24) + 32LL);
  if ( v5 > 0xFFFFFFFF || v18 != (_DWORD)v5 )
  {
    v4 = 1;
    goto LABEL_28;
  }
  if ( !(_DWORD)v5 )
  {
LABEL_28:
    v13 = (_UNKNOWN **)off_1806FE008;
    goto LABEL_29;
  }
  v6 = sub_180586BD8(1LL, &pv);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v8 = pv;
    v9 = 0;
    do
    {
      if ( v4 || v9 >= v18 )
        break;
      v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, LPVOID *))(*(_QWORD *)a2 + 64LL))(a2, v9, &pv);
      if ( v7 >= 0 )
      {
        if ( sub_1803B2BCC(*(_QWORD *)(a1 + 24), (const WCHAR *)pv) )
        {
          v4 = 0;
          v10 = sub_180586AE4(v8, pv);
          v7 = v10;
          if ( v10 < 0 && off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 108) & 2) != 0 )
            sub_1801FCE58(*((_QWORD *)off_1806FE008 + 12), 0x18u, (__int64)&unk_180661490, v10);
        }
        else
        {
          v4 = 1;
        }
        CoTaskMemFree(pv);
      }
      ++v9;
    }
    while ( v7 >= 0 );
    if ( v7 >= 0 && !v4 )
    {
      v11 = 0LL;
      do
      {
        if ( (unsigned int)v11 >= (unsigned int)v5 )
          break;
        v12 = sub_1803B2BCC((__int64)v8, *(const WCHAR **)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 24LL) + 8 * v11));
        v4 = !v12;
        v11 = (unsigned int)(v11 + 1);
      }
      while ( v12 );
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v8 + 16LL))(v8);
    goto LABEL_28;
  }
  v13 = (_UNKNOWN **)off_1806FE008;
  if ( off_1806FE008 == (_UNKNOWN *)&off_1806FE008 )
    return v4;
  if ( (*((_BYTE *)off_1806FE008 + 108) & 2) != 0 )
  {
    sub_1801FCE58(*((_QWORD *)off_1806FE008 + 12), 0x19u, (__int64)&unk_180661490, v6);
    goto LABEL_28;
  }
LABEL_29:
  if ( v13 != &off_1806FE008 && (*((_BYTE *)v13 + 108) & 1) != 0 )
  {
    v14 = (__int64)v13[12];
    v15 = L"Different";
    if ( !v4 )
      v15 = L"Same";
    sub_1801FD058(v14, 0x1Au, (__int64)&unk_180661490, v15);
  }
  return v4;
}
