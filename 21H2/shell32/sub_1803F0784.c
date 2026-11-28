/*
 * XREFs of sub_1803F0784 @ 0x1803F0784
 * Callers:
 *     sub_1803EEEB0 @ 0x1803EEEB0 (sub_1803EEEB0.c)
 *     sub_1803EEFB0 @ 0x1803EEFB0 (sub_1803EEFB0.c)
 *     sub_1803EF310 @ 0x1803EF310 (sub_1803EF310.c)
 * Callees:
 *     sub_18002AC30 @ 0x18002AC30 (sub_18002AC30.c)
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_1800BA8F8 @ 0x1800BA8F8 (sub_1800BA8F8.c)
 *     sub_180234CBC @ 0x180234CBC (sub_180234CBC.c)
 *     sub_180234D5C @ 0x180234D5C (sub_180234D5C.c)
 *     sub_1803EE8FC @ 0x1803EE8FC (sub_1803EE8FC.c)
 *     sub_18057DAD8 @ 0x18057DAD8 (sub_18057DAD8.c)
 */

__int64 __fastcall sub_1803F0784(__int64 a1)
{
  int v2; // ebx
  int v3; // eax
  char *v4; // rdx
  HMODULE v5; // r14
  __int64 v6; // rax
  __int64 v7; // rbp

  v2 = -2147418113;
  if ( *(_DWORD *)(a1 + 236) <= 1u )
  {
    v3 = sub_1803EE8FC(a1);
    v4 = (char *)&unk_1806FE600;
    if ( !*(_DWORD *)(a1 + 244) )
      v4 = (char *)&unk_1806FE520;
    *(_QWORD *)(a1 + 144) = &v4[32 * v3];
    sub_18002AC30(*(_QWORD *)(a1 + 128));
    sub_180034C40((__int64 *)(a1 + 136));
    v5 = sub_1800BA8F8(0LL);
    if ( v5 )
    {
      *(_QWORD *)(a1 + 128) = sub_18057DAD8(
                                (_DWORD)v5,
                                *(unsigned __int16 *)(*(_QWORD *)(a1 + 144) + 16LL),
                                **(_DWORD **)(a1 + 144),
                                1,
                                -1,
                                0,
                                8224);
      v6 = sub_180234D5C(
             v5,
             (const WCHAR *)*(unsigned __int16 *)(*(_QWORD *)(a1 + 144) + 16LL),
             **(_DWORD **)(a1 + 144));
      v7 = v6;
      if ( v6 )
        v2 = sub_180234CBC(v6, (_QWORD *)(a1 + 136));
      sub_18002AC30(v7);
      FreeLibrary(v5);
      if ( v2 >= 0 )
      {
        if ( *(_QWORD *)(a1 + 128) && *(_QWORD *)(a1 + 136) )
          return 0;
        else
          return (unsigned int)-2147467259;
      }
    }
  }
  return (unsigned int)v2;
}
