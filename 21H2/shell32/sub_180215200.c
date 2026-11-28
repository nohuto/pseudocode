/*
 * XREFs of sub_180215200 @ 0x180215200
 * Callers:
 *     sub_1802194F0 @ 0x1802194F0 (sub_1802194F0.c)
 * Callees:
 *     sub_1800769C8 @ 0x1800769C8 (sub_1800769C8.c)
 *     sub_1800B2248 @ 0x1800B2248 (sub_1800B2248.c)
 *     sub_1800D6994 @ 0x1800D6994 (sub_1800D6994.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_180219A60 @ 0x180219A60 (sub_180219A60.c)
 *     sub_18021A820 @ 0x18021A820 (sub_18021A820.c)
 *     sub_18045C4EC @ 0x18045C4EC (sub_18045C4EC.c)
 *     sub_18045C538 @ 0x18045C538 (sub_18045C538.c)
 *     sub_1805390D8 @ 0x1805390D8 (sub_1805390D8.c)
 *     sub_180539268 @ 0x180539268 (sub_180539268.c)
 *     sub_1805392F4 @ 0x1805392F4 (sub_1805392F4.c)
 *     sub_18053937C @ 0x18053937C (sub_18053937C.c)
 */

__int64 __fastcall sub_180215200(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  int v5; // ebx
  int v6; // r14d
  int v7; // r12d
  int v8; // r15d
  int v9; // r14d
  int v10; // esi
  int v11; // edi
  int v12; // ebx
  int v14; // [rsp+20h] [rbp-59h]
  __int64 v15; // [rsp+20h] [rbp-59h]
  LPVOID pv; // [rsp+28h] [rbp-51h] BYREF
  _DWORD v17[24]; // [rsp+30h] [rbp-49h] BYREF

  v2 = a1 - 40;
  v14 = a1 - 40;
  v5 = -2147467259;
  if ( *(_QWORD *)(a1 + 504)
    || (sub_1800769C8(*(_QWORD *)(a1 + 1264)) & 0x40000000) != 0 && (*(_DWORD *)(a1 + 760) & 0x10000000) == 0 )
  {
    v6 = sub_1800B2248((__int64)&xmmword_180622258, a2);
    if ( v6 || (unsigned int)sub_1805390D8(a2) )
    {
      if ( (!(unsigned int)sub_1800D6994(v2) || (unsigned int)sub_1800B2248(a1 + 896, a2))
        && ((unsigned int)sub_1800D6994(v2) || v6) )
      {
        return 0;
      }
      else
      {
        if ( EtwEventEnabled(RegHandle, &stru_18064BEA0) )
        {
          v7 = sub_18053937C(a1 + 376);
          v8 = sub_1805392F4(*(_QWORD *)(a1 + 104));
          v9 = sub_180539268(*(_QWORD *)(a1 + 104));
          v10 = sub_18045C538(*(_QWORD *)(a1 + 104));
          v11 = sub_18045C4EC(a1 + 896);
          v12 = sub_18045C4EC(a2);
          memset(v17, 0, sizeof(v17));
          v17[2] = v7;
          v17[0] = 1;
          v17[6] = v8;
          v17[4] = 1;
          v17[10] = v9;
          v17[8] = 1;
          v17[14] = v10;
          v17[12] = 1;
          v17[18] = v11;
          v17[16] = 1;
          v17[22] = v12;
          v17[20] = 1;
          ((void (__fastcall *)(_QWORD, __int64, __int64, _DWORD *, int, LPVOID))WinSqmAddToStream)(
            0LL,
            5204LL,
            6LL,
            v17,
            v14,
            pv);
          v2 = v15;
        }
        v5 = sub_18021A820(v2, a2, &pv);
        if ( v5 >= 0 )
        {
          v5 = sub_180219A60(v2, pv, 8LL);
          CoTaskMemFree(pv);
        }
      }
    }
  }
  return (unsigned int)v5;
}
