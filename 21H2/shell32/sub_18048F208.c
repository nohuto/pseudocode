/*
 * XREFs of sub_18048F208 @ 0x18048F208
 * Callers:
 *     sub_18048F078 @ 0x18048F078 (sub_18048F078.c)
 * Callees:
 *     sub_180038654 @ 0x180038654 (sub_180038654.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801FCE2C @ 0x1801FCE2C (sub_1801FCE2C.c)
 *     sub_1801FCE58 @ 0x1801FCE58 (sub_1801FCE58.c)
 *     sub_18048C3F4 @ 0x18048C3F4 (sub_18048C3F4.c)
 *     sub_18049167C @ 0x18049167C (sub_18049167C.c)
 */

void __fastcall sub_18048F208(__int64 a1)
{
  _UNKNOWN **v2; // rcx
  char v3; // al
  __int64 v4; // rbx

  v2 = (_UNKNOWN **)off_1806FE008;
  if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 28) & 8) != 0 )
  {
    sub_1801FCE2C(*((_QWORD *)off_1806FE008 + 2), 0x54u, (__int64)&unk_18066E498);
    v2 = (_UNKNOWN **)off_1806FE008;
  }
  v3 = *(_BYTE *)(a1 + 45);
  if ( !v3 )
  {
LABEL_19:
    sub_180038654(a1 + 88);
    v2 = (_UNKNOWN **)off_1806FE008;
    goto LABEL_20;
  }
  while ( *(_QWORD *)(a1 + 96) )
  {
    v4 = **(_QWORD **)(a1 + 88);
    sub_18048C3F4((_QWORD *)(a1 + 88), 0LL);
    if ( (_DWORD)v4 )
    {
      if ( (_DWORD)v4 == 1 )
      {
        v2 = (_UNKNOWN **)off_1806FE008;
        if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 28) & 8) != 0 )
        {
          sub_1801FCE58(*((_QWORD *)off_1806FE008 + 2), 0x59u, (__int64)&unk_18066E498, SHIDWORD(v4));
          v2 = (_UNKNOWN **)off_1806FE008;
        }
        if ( !*(_BYTE *)(a1 + 44) )
          goto LABEL_17;
        (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 72) + 80LL))(*(_QWORD *)(a1 + 72), HIDWORD(v4));
      }
      else if ( (_DWORD)v4 == 2 )
      {
        *(_BYTE *)(a1 + 45) = 0;
      }
    }
    else
    {
      sub_18049167C(a1, HIDWORD(v4));
    }
    v2 = (_UNKNOWN **)off_1806FE008;
LABEL_17:
    v3 = *(_BYTE *)(a1 + 45);
    if ( !v3 )
      break;
  }
  if ( !v3 )
    goto LABEL_19;
LABEL_20:
  if ( v2 != &off_1806FE008 && (*((_BYTE *)v2 + 28) & 8) != 0 )
    sub_1801FCE2C((__int64)v2[2], 0x55u, (__int64)&unk_18066E498);
}
