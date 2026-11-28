/*
 * XREFs of sub_1803B90A8 @ 0x1803B90A8
 * Callers:
 *     sub_1803B8DD4 @ 0x1803B8DD4 (sub_1803B8DD4.c)
 * Callees:
 *     sub_180020794 @ 0x180020794 (sub_180020794.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801FCE58 @ 0x1801FCE58 (sub_1801FCE58.c)
 *     sub_1801FD058 @ 0x1801FD058 (sub_1801FD058.c)
 *     sub_1803B1A50 @ 0x1803B1A50 (sub_1803B1A50.c)
 *     sub_1803B1B5C @ 0x1803B1B5C (sub_1803B1B5C.c)
 *     sub_1803B1BE8 @ 0x1803B1BE8 (sub_1803B1BE8.c)
 *     sub_1803B9564 @ 0x1803B9564 (sub_1803B9564.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1803B90A8(__int64 a1, __int64 a2)
{
  int v3; // eax
  int v4; // esi
  unsigned int i; // r14d
  __int64 v6; // rdx
  void *v7; // rdi
  unsigned __int64 v8; // r12
  _QWORD *v9; // rcx
  bool v11; // [rsp+30h] [rbp-40h] BYREF
  __int64 v12; // [rsp+38h] [rbp-38h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-30h] BYREF
  unsigned __int64 v14; // [rsp+48h] [rbp-28h] BYREF
  __int64 v15; // [rsp+50h] [rbp-20h] BYREF
  __int64 v16; // [rsp+58h] [rbp-18h] BYREF
  unsigned int v17; // [rsp+60h] [rbp-10h] BYREF

  v3 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a2 + 40LL))(a2, &v15);
  v4 = v3;
  if ( v3 < 0 )
  {
    if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 108) & 4) != 0 )
      sub_1801FCE58(*((_QWORD *)off_1806FE008 + 12), 0xCEu, (__int64)&unk_180661490, v3);
  }
  else
  {
    v4 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v15 + 24LL))(v15, &v17);
    if ( v4 >= 0 )
    {
      for ( i = 0; i < v17; ++i )
      {
        if ( (*(int (__fastcall **)(__int64, _QWORD, const IID *, __int64 *))(*(_QWORD *)v15 + 32LL))(
               v15,
               i,
               &stru_180620348,
               &v16) >= 0 )
        {
          v12 = v16;
          if ( v16 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 8LL))(v16);
          sub_1803B1B5C(&v12, (__int64)L"DomainJoined", &v11);
          if ( !v11 && (int)sub_1803B1BE8(&v12, (__int64)L"ComputerName", &pv) >= 0 )
          {
            v7 = pv;
            if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 108) & 1) != 0 )
              sub_1801FD058(*((_QWORD *)off_1806FE008 + 12), 0xCCu, (__int64)&unk_180661490, (const wchar_t *)pv);
            sub_1803B1A50((_QWORD *)(a1 + 32), v6, (LPCWCH *)&pv, &v14);
            v8 = v14;
            if ( (int)sub_1803B9564(a1 + 32, v14) < 0 )
            {
              CoTaskMemFree(v7);
              if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 108) & 4) != 0 )
                sub_1801FD058(*((_QWORD *)off_1806FE008 + 12), 0xCDu, (__int64)&unk_180661490, (const wchar_t *)v7);
            }
            else
            {
              v9 = (_QWORD *)(*(_QWORD *)(a1 + 32) + 8 * v8);
              if ( v9 )
                *v9 = v7;
            }
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
          sub_180020794(&v12);
        }
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
  }
  return (unsigned int)v4;
}
