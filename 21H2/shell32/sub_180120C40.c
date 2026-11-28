/*
 * XREFs of sub_180120C40 @ 0x180120C40
 * Callers:
 *     sub_1800C8710 @ 0x1800C8710 (sub_1800C8710.c)
 *     sub_1800C8AB0 @ 0x1800C8AB0 (sub_1800C8AB0.c)
 * Callees:
 *     sub_1800CA3AC @ 0x1800CA3AC (sub_1800CA3AC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 (*__fastcall sub_180120C40(__int64 a1, __int64 a2))(void)
{
  unsigned __int32 v3; // ecx
  unsigned int v4; // edx
  unsigned __int32 v5; // edx
  int v6; // edx
  unsigned __int32 v7; // ecx
  unsigned int v8; // ebx
  _QWORD *v9; // rdi
  __int64 (*result)(void); // rax
  _DWORD v11[9]; // [rsp+20h] [rbp-50h] BYREF
  int v12; // [rsp+44h] [rbp-2Ch]
  int v13; // [rsp+48h] [rbp-28h]
  int v14; // [rsp+4Ch] [rbp-24h]
  int v15; // [rsp+50h] [rbp-20h]
  int v16; // [rsp+54h] [rbp-1Ch]
  int v17; // [rsp+58h] [rbp-18h]
  int v18; // [rsp+5Ch] [rbp-14h]

  _m_prefetchw((const void *)a2);
  v3 = _InterlockedAnd((volatile signed __int32 *)a2, 0xFFC0401E);
  v4 = (v3 >> 1) & 0xF;
  if ( v4 )
  {
    _m_prefetchw((const void *)(a2 + 4));
    v4 &= ~_InterlockedOr((volatile signed __int32 *)(a2 + 4), v4);
  }
  v11[0] = 2;
  v11[1] = v4 & 1;
  v11[2] = 6;
  v11[3] = ((unsigned __int8)v4 >> 1) & 1;
  v11[4] = 3;
  v11[5] = ((unsigned __int8)v4 >> 2) & 1;
  v11[6] = 7;
  v11[8] = 0;
  v11[7] = v4 >= 8;
  if ( (v3 & 0x4000) != 0 )
  {
    v12 = 0;
    v5 = v3 >> 5;
  }
  else
  {
    v5 = v3 >> 5;
    v12 = (v3 >> 5) & 0x1FF;
  }
  v13 = 4;
  if ( (v3 & 0x4000) != 0 )
    v14 = v5 & 0x1FF;
  else
    v14 = 0;
  v15 = 1;
  v6 = v3 & 0x400000;
  if ( (v3 & 0x400000) != 0 )
  {
    v16 = 0;
    v7 = v3 >> 15;
  }
  else
  {
    v7 = v3 >> 15;
    v16 = v7 & 0x7F;
  }
  v17 = 5;
  if ( v6 )
    v18 = v7 & 0x7F;
  else
    v18 = 0;
  v8 = 0;
  v9 = v11;
  do
  {
    result = (__int64 (*)(void))HIDWORD(*v9);
    if ( (_DWORD)result )
      result = sub_1800CA3AC();
    ++v8;
    ++v9;
  }
  while ( v8 < 8 );
  return result;
}
