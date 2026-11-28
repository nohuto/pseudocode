/*
 * XREFs of sub_18040191C @ 0x18040191C
 * Callers:
 *     sub_180400350 @ 0x180400350 (sub_180400350.c)
 * Callees:
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1801FCE58 @ 0x1801FCE58 (sub_1801FCE58.c)
 *     sub_1803FE0E8 @ 0x1803FE0E8 (sub_1803FE0E8.c)
 */

__int64 __fastcall sub_18040191C(RTL_SRWLOCK *a1, unsigned int a2, __int64 a3, unsigned int *a4)
{
  RTL_SRWLOCK *v4; // rsi
  PVOID Ptr; // r12
  unsigned __int64 v9; // rbp
  __int64 v10; // r14
  char v11; // di
  int v12; // edi
  char v14[4]; // [rsp+20h] [rbp-68h] BYREF
  int v15; // [rsp+24h] [rbp-64h]
  unsigned int v16; // [rsp+28h] [rbp-60h]
  int v17; // [rsp+2Ch] [rbp-5Ch]
  __int64 v18; // [rsp+30h] [rbp-58h] BYREF
  __int64 v19; // [rsp+38h] [rbp-50h] BYREF

  v4 = a1 + 12;
  AcquireSRWLockShared(a1 + 12);
  if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 28) & 8) != 0 )
    sub_1801FCE58(*((_QWORD *)off_1806FE008 + 2), 0xAu, (__int64)&unk_1806636E8, a2);
  Ptr = a1[9].Ptr;
  v9 = 0LL;
  v10 = 0LL;
  v11 = 1;
  while ( v9 < (unsigned __int64)Ptr )
  {
    sub_1803FE0E8((__int64)v14, (__int64)a1[8].Ptr + v10);
    if ( v15 != 1 )
    {
      if ( v15 == 2 )
      {
        if ( v16 <= a2 )
          a2 += v17;
        goto LABEL_16;
      }
      if ( v15 == 3 )
      {
        if ( v16 > a2 )
          goto LABEL_16;
        if ( v17 + v16 - 1 < a2 )
        {
          a2 -= v17;
          goto LABEL_16;
        }
LABEL_10:
        v11 = 0;
        goto LABEL_16;
      }
      if ( v15 != 4 )
        goto LABEL_10;
    }
LABEL_16:
    sub_180018090(&v19);
    sub_180018090(&v18);
    ++v9;
    v10 += 32LL;
    if ( !v11 )
      break;
  }
  v12 = -(v11 != 0);
  if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 28) & 8) != 0 )
    sub_1801FCE58(*((_QWORD *)off_1806FE008 + 2), 0xBu, (__int64)&unk_1806636E8, a2);
  *a4 = a2;
  if ( v4 )
    ReleaseSRWLockShared(v4);
  return (unsigned int)(v12 + 2);
}
