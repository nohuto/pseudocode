/*
 * XREFs of sub_1803BA900 @ 0x1803BA900
 * Callers:
 *     <none>
 * Callees:
 *     sub_18004C924 @ 0x18004C924 (sub_18004C924.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801FD0C0 @ 0x1801FD0C0 (sub_1801FD0C0.c)
 *     sub_1803B4260 @ 0x1803B4260 (sub_1803B4260.c)
 *     sub_1803B61EC @ 0x1803B61EC (sub_1803B61EC.c)
 */

void __fastcall sub_1803BA900(__int64 *a1, HKEY a2, const wchar_t *a3, __int64 a4)
{
  wchar_t *v8; // rdi
  LPVOID pv; // [rsp+30h] [rbp-58h] BYREF
  __int64 v10; // [rsp+38h] [rbp-50h] BYREF

  if ( a3 )
  {
    if ( *a3 )
    {
      v8 = wcschr(a3, 0x5Fu);
      if ( v8 )
      {
        if ( (int)sub_18004C924(a2, 0LL, a3, 2u, &pv) < 0 )
        {
          if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 108) & 2) != 0 )
            sub_1801FD0C0(*((_QWORD *)off_1806FE008 + 12), 0x77u, (__int64)&unk_180661490, v8);
        }
        else
        {
          if ( (int)sub_1803B4260(a1, 0LL, (__int16 *)pv, &v10) < 0 )
          {
            if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 108) & 2) != 0 )
              sub_1801FD0C0(*((_QWORD *)off_1806FE008 + 12), 0x76u, (__int64)&unk_180661490, v8);
          }
          else
          {
            sub_1803B61EC(a4, (__int64)a1, v10, v8);
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
          }
          CoTaskMemFree(pv);
        }
      }
    }
  }
}
