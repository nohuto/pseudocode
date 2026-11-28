/*
 * XREFs of sub_180365B3C @ 0x180365B3C
 * Callers:
 *     sub_1803644A0 @ 0x1803644A0 (sub_1803644A0.c)
 *     sub_180365AB0 @ 0x180365AB0 (sub_180365AB0.c)
 * Callees:
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180365B3C(__int64 a1, __int64 a2)
{
  signed int v2; // ebx
  unsigned int v4; // esi
  __int128 **v5; // rcx
  __int64 v6; // rax
  void *v7; // rdi
  DWORD cbSid; // [rsp+30h] [rbp-48h] BYREF
  __int64 v10; // [rsp+38h] [rbp-40h] BYREF
  _QWORD v11[2]; // [rsp+40h] [rbp-38h] BYREF

  v2 = 0;
  if ( a1 )
  {
    if ( (*(int (__fastcall **)(__int64, _QWORD, void *, const IID *, __int64 *))(*(_QWORD *)a2 + 24LL))(
           a2,
           0LL,
           &unk_18061F088,
           &stru_18061D480,
           &v10) >= 0 )
    {
      v2 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v10 + 56LL))(v10, v11);
      if ( v2 >= 0 )
      {
        v4 = 0;
        v5 = &off_1806FE268;
        while ( 1 )
        {
          v6 = v11[0] - *(_QWORD *)*v5;
          if ( v11[0] == *(_QWORD *)*v5 )
            v6 = v11[1] - *((_QWORD *)*v5 + 1);
          if ( !v6 )
            break;
          ++v4;
          v5 += 2;
          if ( v4 >= 4 )
            goto LABEL_17;
        }
        cbSid = 68;
        v7 = CoTaskMemAlloc(0x44uLL);
        if ( v7 )
        {
          if ( CreateWellKnownSid(*((WELL_KNOWN_SID_TYPE *)&unk_1806FE264 + 4 * (int)v4), 0LL, v7, &cbSid)
            || (v2 = sub_1800B4744(), v2 >= 0) )
          {
            v2 = (*(__int64 (__fastcall **)(__int64, void *))(*(_QWORD *)a1 + 24LL))(a1, v7);
          }
          CoTaskMemFree(v7);
        }
        else
        {
          v2 = -2147024882;
        }
      }
LABEL_17:
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
    else
    {
      return 1;
    }
  }
  return (unsigned int)v2;
}
