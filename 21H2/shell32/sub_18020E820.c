/*
 * XREFs of sub_18020E820 @ 0x18020E820
 * Callers:
 *     <none>
 * Callees:
 *     sub_180035558 @ 0x180035558 (sub_180035558.c)
 *     sub_1800D0154 @ 0x1800D0154 (sub_1800D0154.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18020BB50 @ 0x18020BB50 (sub_18020BB50.c)
 *     sub_18021D304 @ 0x18021D304 (sub_18021D304.c)
 *     sub_18021DAB4 @ 0x18021DAB4 (sub_18021DAB4.c)
 *     sub_180220840 @ 0x180220840 (sub_180220840.c)
 */

_BOOL8 __fastcall sub_18020E820(__int64 a1)
{
  BOOL v1; // ebx
  int v4; // [rsp+30h] [rbp-38h] BYREF
  __int64 v5[2]; // [rsp+38h] [rbp-30h] BYREF
  _BYTE v6[8]; // [rsp+48h] [rbp-20h] BYREF

  v1 = 1;
  if ( (*(char *)(a1 + 776) >= 0 || (unsigned int)sub_1800D0154(*(_QWORD *)(a1 + 1192), 1LL))
    && !(unsigned int)sub_18021DAB4(a1 - 24, v6)
    && (int)sub_18020BB50(a1 + 8, &v4) < 0
    && (unsigned int)sub_180220840(a1 - 24) )
  {
    if ( *(_QWORD *)(a1 + 1192) )
    {
      if ( (unsigned int)sub_18021D304(a1 - 24) )
      {
        (*(void (__fastcall **)(_QWORD, __int64, _BYTE *, __int64, _BYTE *))(**(_QWORD **)(a1 + 1192) + 112LL))(
          *(_QWORD *)(a1 + 1192),
          2LL,
          v6,
          1LL,
          v6);
        v1 = 0;
        if ( (*(int (__fastcall **)(_QWORD, _BYTE *, _QWORD, __int64 *))(**(_QWORD **)(a1 + 1192) + 120LL))(
               *(_QWORD *)(a1 + 1192),
               v6,
               0LL,
               v5) >= 0 )
        {
          if ( v5[0] )
            v1 = *(_DWORD *)(a1 + 460) == 0;
          sub_180035558(v5);
        }
      }
    }
  }
  else
  {
    return 0;
  }
  return v1;
}
