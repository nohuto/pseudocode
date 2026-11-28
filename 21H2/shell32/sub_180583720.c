/*
 * XREFs of sub_180583720 @ 0x180583720
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

void *__fastcall sub_180583720(__int64 (__fastcall ***a1)(_QWORD, void *, __int64 *))
{
  void *result; // rax
  __int64 v2; // rcx
  __int64 v3; // rcx
  __int16 v4; // [rsp+20h] [rbp-40h] BYREF
  __int128 v5; // [rsp+22h] [rbp-3Eh]
  _BYTE v6[34]; // [rsp+32h] [rbp-2Eh]
  __int16 v7; // [rsp+54h] [rbp-Ch]
  __int16 v8; // [rsp+56h] [rbp-Ah]
  __int64 v9; // [rsp+70h] [rbp+10h] BYREF

  result = (void *)(**a1)(a1, &unk_180623758, &v9);
  if ( (int)result >= 0 )
  {
    v2 = *((_QWORD *)off_1806FE008 + 7);
    if ( v2 )
    {
      v4 = 56;
      *(_OWORD *)&v6[16] = 0LL;
      v5 = 0LL;
      v7 = 0;
      *(_QWORD *)v6 = 0LL;
      v8 = 0;
      *(_QWORD *)&v6[26] = 0x100020000LL;
      BYTE2(v5) = 1;
      *(_OWORD *)&v6[6] = xmmword_18062F300;
      WORD2(v5) = 1;
      EtwLogTraceEvent(v2, &v4);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 24LL))(v9);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    result = off_1806FE008;
    v3 = *((_QWORD *)off_1806FE008 + 7);
    if ( v3 )
    {
      v4 = 56;
      *(_OWORD *)&v6[16] = 0LL;
      v5 = 0LL;
      v7 = 0;
      *(_QWORD *)v6 = 0LL;
      v8 = 0;
      *(_QWORD *)&v6[26] = 0x100020000LL;
      BYTE2(v5) = 2;
      *(_OWORD *)&v6[6] = xmmword_18062F300;
      WORD2(v5) = 1;
      return (void *)EtwLogTraceEvent(v3, &v4);
    }
  }
  return result;
}
