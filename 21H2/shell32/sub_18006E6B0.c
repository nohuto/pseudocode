/*
 * XREFs of sub_18006E6B0 @ 0x18006E6B0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

void *__fastcall sub_18006E6B0(__int64 (__fastcall ***a1)(_QWORD, void *, __int64 *), __int64 a2)
{
  void *result; // rax
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int16 v6; // [rsp+20h] [rbp-40h] BYREF
  __int128 v7; // [rsp+22h] [rbp-3Eh]
  _BYTE v8[34]; // [rsp+32h] [rbp-2Eh]
  __int16 v9; // [rsp+54h] [rbp-Ch]
  __int16 v10; // [rsp+56h] [rbp-Ah]
  __int64 v11; // [rsp+70h] [rbp+10h] BYREF

  result = (void *)(**a1)(a1, &unk_18061D608, &v11);
  if ( (int)result >= 0 )
  {
    v4 = *((_QWORD *)off_1806FE008 + 7);
    if ( v4 )
    {
      v6 = 56;
      *(_OWORD *)&v8[16] = 0LL;
      v7 = 0LL;
      v9 = 0;
      *(_QWORD *)v8 = 0LL;
      v10 = 0;
      *(_QWORD *)&v8[26] = 0x500020000LL;
      BYTE2(v7) = 1;
      *(_OWORD *)&v8[6] = xmmword_18062F300;
      WORD2(v7) = 5;
      EtwLogTraceEvent(v4, &v6);
    }
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v11 + 32LL))(v11, a2);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    result = off_1806FE008;
    v5 = *((_QWORD *)off_1806FE008 + 7);
    if ( v5 )
    {
      v6 = 56;
      *(_OWORD *)&v8[16] = 0LL;
      v7 = 0LL;
      v9 = 0;
      *(_QWORD *)v8 = 0LL;
      v10 = 0;
      *(_QWORD *)&v8[26] = 0x500020000LL;
      BYTE2(v7) = 2;
      *(_OWORD *)&v8[6] = xmmword_18062F300;
      WORD2(v7) = 5;
      return (void *)EtwLogTraceEvent(v5, &v6);
    }
  }
  return result;
}
