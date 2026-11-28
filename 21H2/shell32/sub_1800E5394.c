/*
 * XREFs of sub_1800E5394 @ 0x1800E5394
 * Callers:
 *     sub_1800E5320 @ 0x1800E5320 (sub_1800E5320.c)
 * Callees:
 *     sub_18006B868 @ 0x18006B868 (sub_18006B868.c)
 *     sub_18008B750 @ 0x18008B750 (sub_18008B750.c)
 */

__int64 __fastcall sub_1800E5394(__int64 a1)
{
  __int64 result; // rax

  sub_18006B868((_QWORD *)(a1 + 40));
  *(_DWORD *)(a1 + 64) = 1;
  *(_BYTE *)(a1 + 1393) = 0;
  *(_QWORD *)a1 = &off_1805ADDB0;
  *(_QWORD *)(a1 + 8) = off_1805ADD88;
  *(_QWORD *)(a1 + 16) = off_1805ADD60;
  *(_QWORD *)(a1 + 24) = off_1805ADD28;
  *(_QWORD *)(a1 + 32) = off_1805ADD08;
  *(_QWORD *)(a1 + 40) = off_1805ADC20;
  *(_QWORD *)(a1 + 56) = off_1805ADBF8;
  *(_QWORD *)(a1 + 1376) = 0LL;
  *(_QWORD *)(a1 + 1384) = 0LL;
  *(_QWORD *)(a1 + 1416) = 0LL;
  *(_QWORD *)(a1 + 1424) = 0LL;
  *(_QWORD *)(a1 + 1432) = 0LL;
  *(_QWORD *)(a1 + 1440) = 0LL;
  *(_QWORD *)(a1 + 1448) = 0LL;
  *(_QWORD *)(a1 + 1456) = 0LL;
  *(_QWORD *)(a1 + 1464) = 0LL;
  *(_DWORD *)(a1 + 1372) = sub_18008B750();
  result = a1;
  *(_QWORD *)(a1 + 1152) = 0LL;
  *(_QWORD *)(a1 + 1192) = 0LL;
  *(_QWORD *)(a1 + 1232) = 0LL;
  *(_QWORD *)(a1 + 1328) = 0LL;
  *(_QWORD *)(a1 + 1336) = 0LL;
  *(_QWORD *)(a1 + 1144) = 0LL;
  *(_DWORD *)(a1 + 1256) = 0x80000000;
  return result;
}
