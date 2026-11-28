/*
 * XREFs of sub_1803BB550 @ 0x1803BB550
 * Callers:
 *     <none>
 * Callees:
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     sub_1800B214C @ 0x1800B214C (sub_1800B214C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801FCE2C @ 0x1801FCE2C (sub_1801FCE2C.c)
 *     sub_1801FCE58 @ 0x1801FCE58 (sub_1801FCE58.c)
 *     sub_1803B2000 @ 0x1803B2000 (sub_1803B2000.c)
 *     sub_1803B61EC @ 0x1803B61EC (sub_1803B61EC.c)
 *     sub_1803B92E8 @ 0x1803B92E8 (sub_1803B92E8.c)
 */

__int64 __fastcall sub_1803BB550(_WORD **lpMem, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  HRESULT Instance; // eax
  int v7; // eax
  __int64 v9; // [rsp+30h] [rbp-28h] BYREF
  LPVOID ppv[2]; // [rsp+38h] [rbp-20h] BYREF

  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790((__int64)lpMem, &stru_18064A660, a3, 1u, (PEVENT_DATA_DESCRIPTOR)ppv);
  if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 108) & 1) != 0 )
    sub_1801FCE2C(*((_QWORD *)off_1806FE008 + 12), 0xA0u, (__int64)&unk_180661490);
  if ( CoInitializeEx(0LL, 6u) >= 0 )
  {
    if ( sub_1803B92E8() )
    {
      Instance = CoCreateInstance(&stru_180625D80, 0LL, 1u, &stru_180661470, ppv);
      if ( Instance < 0 )
      {
        if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 108) & 4) != 0 )
          sub_1801FCE58(*((_QWORD *)off_1806FE008 + 12), 0xA2u, (__int64)&unk_180661490, Instance);
      }
      else
      {
        if ( (**(int (__fastcall ***)(_WORD *, const IID *, __int64 *))lpMem[2])(lpMem[2], &stru_18061F018, &v9) >= 0 )
        {
          v7 = sub_1803B61EC((__int64)ppv[0], (__int64)lpMem, v9, lpMem[3]);
          if ( v7 < 0 )
          {
            if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 108) & 4) != 0 )
              sub_1801FCE58(*((_QWORD *)off_1806FE008 + 12), 0xA1u, (__int64)&unk_180661490, v7);
          }
          else
          {
            sub_1800B214C(&xmmword_1806376B8, 3);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
        }
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv[0] + 16LL))(ppv[0]);
      }
    }
    else if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 108) & 2) != 0 )
    {
      sub_1801FCE2C(*((_QWORD *)off_1806FE008 + 12), 0xA3u, (__int64)&unk_180661490);
    }
    CoUninitialize();
  }
  if ( lpMem )
    sub_1803B2000(lpMem);
  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790(v4, &stru_18064B6C0, v5, 1u, (PEVENT_DATA_DESCRIPTOR)ppv);
  return 0LL;
}
