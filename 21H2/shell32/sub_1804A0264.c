/*
 * XREFs of sub_1804A0264 @ 0x1804A0264
 * Callers:
 *     sub_1804A1130 @ 0x1804A1130 (sub_1804A1130.c)
 * Callees:
 *     sub_180043CB0 @ 0x180043CB0 (sub_180043CB0.c)
 *     sub_180055CD8 @ 0x180055CD8 (sub_180055CD8.c)
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18049EC98 @ 0x18049EC98 (sub_18049EC98.c)
 */

__int64 __fastcall sub_1804A0264(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 *v4; // rcx
  int v5; // ebx
  __int64 v6; // rcx
  int v7; // eax
  unsigned int v8; // ecx
  __int64 v10; // [rsp+30h] [rbp-50h] BYREF
  LPVOID v11; // [rsp+38h] [rbp-48h] BYREF
  _BYTE v12[8]; // [rsp+40h] [rbp-40h] BYREF
  LPVOID pv[3]; // [rsp+48h] [rbp-38h] BYREF
  __int128 v14; // [rsp+60h] [rbp-20h] BYREF

  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790(a1, &stru_18064AA40, a3, 1u, (PEVENT_DATA_DESCRIPTOR)&v14);
  v11 = 0LL;
  v4 = (__int64 *)(a1 + 56);
  if ( *(_QWORD *)(a1 + 56) )
  {
    v5 = sub_180055CD8(v4, &stru_18061F450, &v11, 1);
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, void *, __int64 *))(*(_QWORD *)v11 + 24LL))(
             v11,
             0LL,
             &unk_180635BA0,
             &v10);
      if ( v5 >= 0 )
      {
        v5 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v10 + 40LL))(v10);
        if ( v5 >= 0 )
        {
LABEL_8:
          v5 = 0;
          while ( (unsigned int)sub_18049EC98(a1) && !v5 )
          {
            v5 = (*(__int64 (__fastcall **)(__int64, __int64, __int128 *, _BYTE *))(*(_QWORD *)v10 + 24LL))(
                   v10,
                   1LL,
                   &v14,
                   v12);
            if ( !v5 )
            {
              v6 = *(_QWORD *)(a1 + 64);
              ++dword_1807026C0;
              *(_OWORD *)pv = v14;
              if ( (unsigned int)sub_180043CB0(v6, 0x7FFFFFFF, pv) != -1 )
                goto LABEL_8;
              v5 = -2147024882;
              CoTaskMemFree(pv[0]);
              --dword_1807026C0;
            }
          }
        }
        SHCORE_141(v10);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
      }
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v11 + 16LL))(v11);
    }
  }
  else
  {
    v5 = -2147467259;
  }
  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790((__int64)v4, &stru_18064AC00, a3, 1u, (PEVENT_DATA_DESCRIPTOR)&v14);
  v7 = sub_18049EC98(a1);
  v8 = -2147467260;
  if ( v7 )
    return (unsigned int)v5;
  return v8;
}
