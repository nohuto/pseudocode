/*
 * XREFs of sub_1800902C0 @ 0x1800902C0
 * Callers:
 *     sub_18008D050 @ 0x18008D050 (sub_18008D050.c)
 *     sub_18008E000 @ 0x18008E000 (sub_18008E000.c)
 *     sub_18008FA70 @ 0x18008FA70 (sub_18008FA70.c)
 *     sub_1800904A0 @ 0x1800904A0 (sub_1800904A0.c)
 *     sub_180098298 @ 0x180098298 (sub_180098298.c)
 *     SHELL32_862 @ 0x1802972B0 (SHELL32_862.c)
 *     sub_1802AAEE0 @ 0x1802AAEE0 (sub_1802AAEE0.c)
 *     sub_18030F2F0 @ 0x18030F2F0 (sub_18030F2F0.c)
 *     sub_180370D60 @ 0x180370D60 (sub_180370D60.c)
 *     sub_1803C23F0 @ 0x1803C23F0 (sub_1803C23F0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memcmp @ 0x180153C7B (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800902C0(__int64 a1, __int64 a2, unsigned __int16 *a3, unsigned __int16 *a4, _DWORD *a5)
{
  unsigned int v5; // ebx
  unsigned __int16 *v10; // rdx
  int v11; // r9d
  size_t v12; // r8
  __int64 v13; // rax
  unsigned __int16 *v14; // rdx
  int v15; // r11d
  int v16; // r10d
  __int64 v17; // rcx
  __int64 result; // rax
  __int64 v19; // [rsp+30h] [rbp-48h] BYREF

  v5 = 0;
  if ( a3 == a4 )
    goto LABEL_16;
  v10 = a3;
  v11 = 0;
  v12 = 0LL;
  if ( v10 )
  {
    v12 = 2LL;
    do
    {
      v13 = *v10;
      if ( !(_WORD)v13 )
        break;
      v12 = (unsigned int)(v13 + v12);
      ++v11;
      v10 = (unsigned __int16 *)((char *)v10 + v13);
    }
    while ( v10 );
  }
  v14 = a4;
  v15 = 0;
  v16 = 0;
  if ( a4 )
  {
    v16 = 2;
    do
    {
      v17 = *v14;
      if ( !(_WORD)v17 )
        break;
      v16 += v17;
      ++v15;
      v14 = (unsigned __int16 *)((char *)v14 + v17);
    }
    while ( v14 );
  }
  if ( v11 == v15 && (_DWORD)v12 == v16 && !memcmp(a3, a4, v12) )
    goto LABEL_16;
  if ( (a2 & 0xFFFF0000) != 0 )
  {
    if ( (**(int (__fastcall ***)(__int64, const IID *, __int64 *))a1)(a1, &stru_18061F098, &v19) < 0 )
      a2 = (unsigned __int16)a2;
    else
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
  }
  result = (*(__int64 (__fastcall **)(__int64, __int64, unsigned __int16 *, unsigned __int16 *))(*(_QWORD *)a1 + 56LL))(
             a1,
             a2,
             a3,
             a4);
  v5 = result;
  if ( (int)result >= 0 )
  {
LABEL_16:
    result = v5;
    if ( a5 )
      *a5 = (__int16)v5;
  }
  else if ( a5 )
  {
    *a5 = -1;
  }
  return result;
}
