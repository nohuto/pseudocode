/*
 * XREFs of sub_1800E5BCC @ 0x1800E5BCC
 * Callers:
 *     sub_1800E5B7C @ 0x1800E5B7C (sub_1800E5B7C.c)
 *     sub_1801E5B00 @ 0x1801E5B00 (sub_1801E5B00.c)
 *     sub_1801E6450 @ 0x1801E6450 (sub_1801E6450.c)
 *     sub_1801E70A0 @ 0x1801E70A0 (sub_1801E70A0.c)
 *     sub_1801E732C @ 0x1801E732C (sub_1801E732C.c)
 *     sub_1801FCCB4 @ 0x1801FCCB4 (sub_1801FCCB4.c)
 * Callees:
 *     sub_1800E5C7C @ 0x1800E5C7C (sub_1800E5C7C.c)
 *     sub_1800E5CBC @ 0x1800E5CBC (sub_1800E5CBC.c)
 *     sub_1800E5D30 @ 0x1800E5D30 (sub_1800E5D30.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1801E5248 @ 0x1801E5248 (sub_1801E5248.c)
 */

__int64 __fastcall sub_1800E5BCC(_OWORD *a1, __int64 a2, _OWORD *a3, unsigned int a4)
{
  unsigned int v4; // r10d
  _SYSTEMTIME UniversalTime; // [rsp+20h] [rbp-28h] BYREF

  v4 = 0;
  if ( (_DWORD)a2 == a4 )
  {
    switch ( (unsigned __int8)a2 )
    {
      case 1u:
        goto LABEL_10;
      case 2u:
        *a3 = *a1;
        return v4;
      case 3u:
LABEL_10:
        *(_QWORD *)a3 = *(_QWORD *)a1;
        return v4;
    }
    goto LABEL_6;
  }
  UniversalTime = 0LL;
  if ( (int)sub_1800E5D30(a1, a2, &UniversalTime) < 0
    || (int)sub_1800E5CBC(&UniversalTime) < 0
    || (v4 = sub_1800E5C7C(&UniversalTime, a3, a4), (v4 & 0x80000000) != 0) )
  {
LABEL_6:
    sub_1801E5248(a3, a4);
  }
  return v4;
}
