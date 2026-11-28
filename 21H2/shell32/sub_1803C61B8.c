/*
 * XREFs of sub_1803C61B8 @ 0x1803C61B8
 * Callers:
 *     sub_1803C5800 @ 0x1803C5800 (sub_1803C5800.c)
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801FCE58 @ 0x1801FCE58 (sub_1801FCE58.c)
 *     sub_1801FD0C0 @ 0x1801FD0C0 (sub_1801FD0C0.c)
 */

__int64 __fastcall sub_1803C61B8(__int64 a1)
{
  _DWORD *v2; // rcx
  int v3; // eax
  unsigned int v4; // edi
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rax
  __int64 v8; // rsi
  unsigned int v9; // eax
  wchar_t v11[264]; // [rsp+30h] [rbp-228h] BYREF

  while ( 1 )
  {
    v2 = *(_DWORD **)(*(_QWORD *)(a1 + 16) + 64LL);
    v3 = v2 ? *v2 : 0;
    v4 = 1;
    if ( *(_DWORD *)(a1 + 28) >= v3 )
      break;
    sub_180034C40((__int64 *)(a1 + 32));
    v5 = *(_QWORD *)(a1 + 16);
    v6 = *(int *)(a1 + 28);
    *(_DWORD *)(a1 + 28) = v6 + 1;
    v7 = sub_180049680(*(int **)(v5 + 64), v6);
    v8 = v7;
    if ( v7 )
    {
      v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v7 + 120LL))(
             v7,
             *(unsigned int *)(a1 + 24),
             a1 + 32);
      v4 = v9;
      if ( !v9 )
        return v4;
      if ( v9 != 1 )
      {
        memset(v11, 0, 0x208uLL);
        (*(void (__fastcall **)(__int64, wchar_t *, __int64))(*(_QWORD *)v8 + 160LL))(v8, v11, 260LL);
        if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 28) & 4) != 0 )
          sub_1801FD0C0(*((_QWORD *)off_1806FE008 + 2), 0xAu, (__int64)&unk_180661B90, v11);
      }
    }
    else if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 28) & 4) != 0 )
    {
      sub_1801FCE58(*((_QWORD *)off_1806FE008 + 2), 0xBu, (__int64)&unk_180661B90, *(_DWORD *)(a1 + 28) - 1);
    }
  }
  return v4;
}
